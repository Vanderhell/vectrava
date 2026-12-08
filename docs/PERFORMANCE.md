# Performance

## ESP32-S3 validation run (2026-12-08)

The ESP32-S3 test firmware executed all 37 enabled Vectrava test programs successfully at 240 MHz using ESP-IDF 5.5.1, Xtensa GCC 14.2.0, and `-O3`.

The harness does not implement cycle benchmarks or isolated library footprint measurements. Per-API cycles, library-only flash and static RAM, and stack usage are **not measured**. The complete validation firmware binary was 244,304 bytes and includes ESP-IDF runtime and the test harness.
