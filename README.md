# HP ProCurve 2510G Y.11.52

Репозиторий для восстановления кода прошивки HP ProCurve 2510G. Исходный образ и файлы локального анализа в `build/` хранятся отдельно от Git.

## Воспроизведение проверки

```powershell
$image = 'C:\Users\Bufka\Downloads\swi\Y_11_52.swi'
py .\inspect_swi.py $image
py .\extract_payload.py $image .\build\Y_11_52.bin
py .\extract_payload.py $image .\build\Y_11_52.analysis.elf --elf
```

`inspect_swi.py` читает заголовок. `extract_payload.py` сверяет SHA-256 исходного файла, размер распакованного кода, его CRC и SHA-256. ELF для анализа оборачивает плоский образ в один сегмент загрузки.

## Структура образа

| Смещение в `.swi` | Содержимое |
| --- | --- |
| `0x000000` | Текстовый заголовок для J9279A и J9280A, Y.11.52, сборка 133 |
| `0x000100` | Маркер `_OSw` |
| `0x000124` | Начало полей загрузки, оба адреса `0x80001000` |
| `0x00012c` | Распакованный размер `0x0091c370` |
| `0x000130` | Размер потока DEFLATE `0x0033bb91` |
| `0x000134` | Инвертированный CRC-32 распакованных байтов `0x31b4df4b` |
| `0x000140`–`0x33bcd0` | Поток raw DEFLATE |
| `0x33bcf1` и далее | Метаданные моделей и SNMP OID |
| `0x33be0a` | Трейлер HP Signed File Fingerprint с ключом `label_ProCurve-PROD-1` |

- SHA-256 исходного образа — `ea701f0be3f63db0131f634a38acad1b6a00721417b899c1d41d6d1f07a27fa5`.
- SHA-256 распакованных 9 552 752 байтов — `0a1c2b6ad6618557f896604214be6e1bb73f2c6aa051c2068173f37459c80699`.
- REA измерила энтропию исходного образа и распознала ELF для анализа как ELF32 MIPS big-endian. Результаты REA — `ev_05f58b042b0b3b552c648b4b92ef71b1c92b2b389f026885bb2edd4b754cf09f` и `ev_8afc3e657add59df08d246bcf0efdfb21fbe16241edc4971aabc9de1db677d10`.
- Наличие трейлера установлено по байтам образа. Криптографическая проверка подписи и её применение загрузчиком остаются неподтверждёнными.

## Восстановленный код

[`recovered/decompiled/functions.tsv`](recovered/decompiled/functions.tsv) указывает адрес, имя, результат декомпиляции и файл для каждой из 20 460 записей Ghidra. Экспорт содержит 20 459 функций в 101 редактируемом файле `.c`, сгруппированном по диапазону в 64 КиБ. В индексе сохранена одна запись с ошибкой. [`prologues.tsv`](recovered/decompiled/prologues.tsv) показывает решения для кандидатов, включая 35 добавленных точек входа. Результаты ручной проверки приведены в [`recovered/NOTES.md`](recovered/NOTES.md).

Плоский образ содержит инструкции MIPS big-endian и строки VxWorks. Первые 25 слов восстановлены в [`recovered/bootstrap.S`](recovered/bootstrap.S) и сверены побайтно. Точка входа настраивает `$gp`, `$sp` и регистры CP0, затем вызывает `0x800024b4`. Эта функция передаёт `0x80002584` в качестве первого аргумента `0x8060f560`. Форма вызова соответствует передаче корневой процедуры в `kernelInit` VxWorks.

Для воспроизведения обхода прямых переходов и вызовов используется Capstone. Обход с двух точек входа нашёл 21 541 слово инструкций и 464 кандидата на точки входа функций. Непрямые переходы и вызовы остаются в отчёте без угаданных адресов назначения.

```powershell
py -m pip install --target .\build\analysis-deps --only-binary=:all: --no-deps capstone==5.0.9
$env:PYTHONPATH = (Resolve-Path .\build\analysis-deps).Path
py .\map_code.py .\build\Y_11_52.bin .\build\boot-and-root-map --entry 0x80001000 --entry 0x80002584
```

Для анализа всего образа используется Ghidra 12.2. После автоматического анализа [`RecoverMipsEntries.java`](ghidra_scripts/RecoverMipsEntries.java) проверяет кандидатов по выделению стека и сохранению `$ra`. [`ExportRecovered.java`](ghidra_scripts/ExportRecovered.java) экспортирует найденные функции и их C-псевдокод. Имена, типы и границы функций требуют проверки по инструкциям. Для сборки прошивки понадобится отдельное восстановление исходников и процесса сборки.

```powershell
$ghidra = 'C:\Users\Bufka\Downloads\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat'
$project = Join-Path $env:TEMP 'procurve-y1152-reproduce'
$build = (Resolve-Path .\build).Path
$scripts = (Resolve-Path .\ghidra_scripts).Path
New-Item -ItemType Directory -Force $project | Out-Null
& $ghidra $project Y1152 -import (Join-Path $build 'Y_11_52.analysis.elf') -analysisTimeoutPerFile 900 -max-cpu 4
& $ghidra $project Y1152 -process 'Y_11_52.analysis.elf' -noanalysis -scriptPath $scripts `
  -postScript RecoverMipsEntries.java (Join-Path $build 'prologues.tsv') `
  -postScript ExportRecovered.java (Join-Path $build 'ghidra-recovered') 0x80002584 -max-cpu 4
```

Для нового экспорта указывайте новые имена файлов и каталога. Ghidra требует путь к каталогу проекта без компонентов, начинающихся с точки, поэтому команды создают проект в `%TEMP%`.

## Просмотр журнала с краткой сводкой по вентиляторам

Скопируйте вывод `show logging -r` и выполните в PowerShell из каталога репозитория.

```powershell
Get-Clipboard | py .\view_switch_log.py
```

Для сохранённого вывода используйте `Get-Content .\switch.log | py .\view_switch_log.py`. Скрипт сводит предупреждения `chassis: Fan failure` для вентиляторов 1 и 2 в счётчик. Строки `Fan OK` и другие события остаются видны. Счётчик включает любые совпавшие предупреждения, в том числе при фактической остановке вентилятора.
