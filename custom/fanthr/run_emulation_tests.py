"""Run TestFanThreshold.java in Ghidra headless on the patched payload.

  py custom/fanthr/run_emulation_tests.py <Y_11_52.swi> <ghidra analyzeHeadless> <project dir>

The Ghidra project must contain Y_11_52.analysis.elf (see the root README).
"""

import subprocess
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

import build_swi  # noqa: E402
import fanthr_patch  # noqa: E402

LABELS = ("fan_check", "measure_rpm", "load_config", "save_hook", "gen_system", "cfg_handler",
          "show_handler", "cfg_entry", "g_threshold", "g_saved", "g_loaded", "g_tries",
          "g_state", "g_count", "g_rpm", "g_seen", "g_probes")


def main() -> None:
    if len(sys.argv) != 4:
        sys.exit(__doc__)
    image, headless, project = (Path(a) for a in sys.argv[1:])
    info = build_swi.parse(image.read_bytes())
    patched, _, labels = fanthr_patch.apply(info["payload"])
    with tempfile.TemporaryDirectory() as work:
        payload = Path(work) / "fanthr_payload.bin"
        payload.write_bytes(patched)
        args = [str(payload)] + [f"{name}:0x{labels[name]:08x}" for name in LABELS]
        command = [str(headless), str(project.parent), project.name, "-process", "Y_11_52.analysis.elf",
                   "-readOnly", "-noanalysis", "-scriptPath", str(HERE.parent / "ghidra_scripts"),
                   "-postScript", "TestFanThreshold.java", *args]
        result = subprocess.run(command, capture_output=True, text=True, shell=sys.platform == "win32")
    lines = [line for line in result.stdout.splitlines()
             if "TestFanThreshold.java>" in line or "ERROR" in line or "Exception" in line or line.startswith(" ")]
    print("\n".join(lines))
    if "RESULT:" not in result.stdout or " 0 failed" not in result.stdout:
        sys.exit(1)


if __name__ == "__main__":
    main()
