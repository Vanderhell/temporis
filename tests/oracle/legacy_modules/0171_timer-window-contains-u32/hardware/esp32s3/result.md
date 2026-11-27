# ESP32-S3 device result: `rm_timer_window_contains_u32`

## Device and build

- ESP32-S3 revision v0.2, CPU 240 MHz; USB serial/JTAG on COM36.
- Arduino-ESP32 3.3.10 / Xtensa GCC 14.2.0; FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`.
- Flash upload completed and esptool verified the image hash.
- Arduino reported sketch usage: 310,652 bytes; flashed `.bin` file: 310,800 bytes (both 23% of 1,310,720-byte app partition); global data 22,192 bytes (6% of 327,680-byte SRAM). This includes test harness/runtime, not isolated primitive footprint.

## On-device validation

Serial result: `RMDEVICE|rm_timer_window_contains_u32|PASS|known=9|exhaustive=8388608|random=1000000|invalid=499747|checksum=473856063|api_cycles_x100=3920|api_min_x100=3919|api_max_x100=3920|compose_cycles_x100=1205|compose_min_x100=1205|compose_max_x100=1205|cpu_mhz=240|sink=0`.

- Exhaustive 8,388,608 combinations: 256 start offsets around wrap, durations 0–127, and elapsed values 0–255. All matched half-open `elapsed < duration` semantics.
- One million deterministic full-width tuples matched a widened uint64 modular-difference oracle. 499,747 durations at or beyond half-range were rejected; the output sentinel remained unchanged.
- Fixed vectors include empty window, included start, included final tick, excluded end, wrap crossing, maximum valid duration, invalid half-range duration, and null output.

## Timing and embedded assessment

At 240 MHz the checked function measured 39.20 cycles/call (39.19–39.20), about 163 ns. Direct local subtraction/comparison measured 12.05 cycles/call. The checked wrapper therefore costs about 3.25x this inlined composition in this test. It may be worth using when the short-horizon and half-open policy should be centralized; hot loops can use the two-operation composition with the same explicit validation.

## Harness

`esp32s3.ino` contains the exact widened modular oracle, deterministic seed `0x524D0171`, exhaustive wrap-focused grid, randomized invalid behavior, and API/composition timing loops.