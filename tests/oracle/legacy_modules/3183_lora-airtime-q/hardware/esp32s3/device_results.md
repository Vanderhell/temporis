# ESP32-S3 device validation

## Setup

ESP32-S3 dongle, chip revision v0.2, 240 MHz, USB-Serial/JTAG, Arduino-ESP32 core 3.3.10. Test firmware image: 279,023 B program storage and 21,436 B global RAM. The test compiles the candidate airtime implementation with its isolated #3182 payload-symbol dependency.

## Results

Three independent runs of 460,090 calls each (1,380,270 total) matched the exact Python `Fraction` nearest-even oracle with zero mismatches. Each run includes the complete 430,080-case reduced Cartesian domain (all 256 payload lengths, selected SF/CR boundaries, both flag values, ten supported bandwidths, and preamble 0/8/65,535), ten directed cases, 10,000 valid seeded tuples, and 20,000 arbitrary-width seeded inputs. Invalid parameters, null output, maximum register-width preamble, and boolean normalization were included.

| Run seed | Calls | Mismatches | Mean call time | Maximum call cycles |
| --- | ---: | ---: | ---: | ---: |
| 202801 | 460,090 | 0 | 3.00494 us | 7,584 |
| 202802 | 460,090 | 0 | 3.04855 us | 7,784 |
| 202803 | 460,090 | 0 | 3.07243 us | 8,023 |

Time comes from target cycle counts at 240 MHz. Serial transport is batched and excluded from per-call measurement. The observed approximately 3 us/call cost includes 64-bit division and final nearest-even rounding. This validates the arithmetic on this firmware/device; it does not validate RF airtime or regulatory compliance.
