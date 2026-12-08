# Vectrava

![CI](https://github.com/Vanderhell/vectrava/actions/workflows/ci.yml/badge.svg) ![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg) ![Language](https://img.shields.io/badge/language-C99-informational.svg)

![Vectrava banner](docs/banner.svg)

Vectrava is a C99 library for fixed-point geometry and bounded spatial calculations. Its 52 public operations cover vectors, ranges, transforms, quaternions, bounding volumes and coordinate calculations. Two additional public headers define reusable matrix types.

## Engineering properties

- Deterministic fixed-point/integer implementations with caller-owned inputs, outputs and state.
- No mandatory heap allocation, operating-system service, thread or third-party library.
- Separate implementation units for selective linking.
- Strict compiler warnings and test/example targets are opt-in per library-specific CMake options.

## Quick start

```c
#include <vectrava/geometry/checked_add_i64.h>
#include <stdint.h>

int main(void)
{
    int64_t sum = 0;
    if (!vectrava_checked_add_i64(20, 22, &sum)) {
        return 1;
    }
    return sum == 42 ? 0 : 1;
}
```

## Build and test

```sh
cmake -S . -B build -DVECTRAVA_BUILD_TESTS=ON -DVECTRAVA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
ctest --test-dir build --output-on-failure -C Release
```

Tests and examples are disabled by default when consumed as a dependency. To build the example, enable `VECTRAVA_BUILD_EXAMPLES`.

## Integrate

With an installed CMake package:

```cmake
find_package(Vectrava CONFIG REQUIRED)
target_link_libraries(your_firmware PRIVATE Vectrava::Vectrava)
```

`add_subdirectory()` is also supported. For direct source integration, include `<vectrava/geometry/<operation>.h>` and compile the matching `src/vectrava_<operation>.c` unit plus any private dependency listed in the API reference.

## Documentation

## Validation status

## License

Apache License 2.0, copyright Vanderhell. See [LICENSE](LICENSE) and [NOTICE](NOTICE).
