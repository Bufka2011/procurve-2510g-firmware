"""Summarize repeated fan warnings in a copied 2510G console transcript."""

import re
import sys
from collections import Counter


FAN_WARNING = re.compile(
    r"^\s*W\s+\d{2}/\d{2}/\d{2,4}\s+\d{2}:\d{2}:\d{2}\s+"
    r"chassis:\s+Fan failure:\s+Fan:\s+([12])(?=\s|$)",
    re.IGNORECASE,
)
WRAPPED_COUNTER = re.compile(r"(?:Failures:|Failu8)\s*$", re.IGNORECASE)


def main() -> None:
    counts = Counter()
    wrapped_counter = False
    for line in sys.stdin:
        line = line.rstrip("\r\n")
        if wrapped_counter and line.strip().isdigit():
            wrapped_counter = False
            continue

        warning = FAN_WARNING.match(line)
        wrapped_counter = warning is not None and WRAPPED_COUNTER.search(line) is not None
        if warning:
            counts[warning[1]] += 1
        else:
            print(line)

    if counts:
        print(f"Fan warning entries summarized from this copy. Fan 1: {counts['1']}, Fan 2: {counts['2']}.")


if __name__ == "__main__":
    main()
