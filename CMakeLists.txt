cmake_minimum_required(VERSION 3.20)

project(
    cpp_trading_simulator
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(exchange_simulator
    apps/exchange_simulator/main.cpp
)

target_compile_features(exchange_simulator PRIVATE cxx_std_20)

set_target_properties(exchange_simulator PROPERTIES
    CXX_EXTENSIONS OFF
)

target_compile_options(exchange_simulator PRIVATE
    -Wall
    -Wextra
    -Wpedantic
    -Wshadow
    -Wconversion
)

option(ENABLE_SANITIZERS "Enable ASan and UBSan" OFF)

if(ENABLE_SANITIZERS)
    target_compile_options(exchange_simulator PRIVATE
        -fsanitize=address,undefined
        -fno-omit-frame-pointer
    )

    target_link_options(exchange_simulator PRIVATE
        -fsanitize=address,undefined
    )
endif()