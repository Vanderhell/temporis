# ESP32-S3 device validation: `rm_calendar_nth_weekday_u32`

## Device and build

- ESP32-S3 v0.2 over USB Serial/JTAG, 240 MHz, Arduino ESP32 core 3.3.10.
- Built the isolated sketch together with the production implementation and its `rm_rtc_days_in_month_u32` dependency, using the project `include/` directory.
- Firmware image: 278,655 bytes; global RAM: 21,436 bytes.

## Tests and measurements

Three runs each tested 268,000 tuples (804,000 total): the complete 400-year Gregorian cycle across all 12 months, seven weekdays and five occurrence numbers (168,000 cases), plus 100,000 seeded uint32-year/uint8-selector tuples per run. Python `datetime.date.weekday` and independent month-length calculation formed the oracle; full-width years were mapped by the 400-year Gregorian cycle. Invalid selectors and absent fifth occurrences were included. All outputs matched.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 268,000 | 0 | 127.16 | 5,327 |
| 2 | 268,000 | 0 | 127.21 | 5,328 |
| 3 | 268,000 | 0 | 129.63 | 5,536 |

Mean call cost was 0.53–0.54 microseconds at 240 MHz. Maximums are observed samples, not WCET bounds.

## Use and category

Category: Gregorian calendar scheduling. Finds, for example, the fourth Monday or fifth Friday of a month; returns zero when the requested occurrence does not exist or an input selector is invalid. The ACCEPTED production primitive depends on the existing month-length helper.
