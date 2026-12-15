# C++ Electronic Trading Simulator

An electronic trading simulator built using modern C++20.

The project explores the design and implementation of electronic
trading systems, including exchange connectivity, order management,
pre-trade risk controls, binary protocols and order matching.

## Project Status

Version 0.1.0 - Project infrastructure

## Planned Features

- Trading message model
- Order management and order lifecycle processing
- Limit order book
- Order matching engine
- Binary protocol encoding and decoding
- TCP/IP exchange connectivity
- Pre-trade risk controls
- Market access gateway
- Automated unit and integration testing
- Performance benchmarking

## Development Environment

- C++20
- GCC
- CMake
- Ninja
- Linux
- GDB
- AddressSanitizer
- UndefinedBehaviorSanitizer
- Valgrind
- clang-format
- Git

## Building

### Debug

```bash
cmake --preset debug
cmake --build --preset debug
./build/debug/exchange_simulator
```

### Release

```bash
cmake --preset release
cmake --build --preset release
```

### Sanitizers

```bash
cmake --preset sanitize
cmake --build --preset sanitize
UBSAN_OPTIONS=halt_on_error=1 ./build/sanitize/exchange_simulator
```

## License

MIT