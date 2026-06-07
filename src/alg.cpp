// Copyright 2026 NNTU-CS
#include <cstdint>
#include <stdexcept>

uint64_t factorial(uint8_t n) {
    uint64_t result = 1;
    for (uint8_t i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}
