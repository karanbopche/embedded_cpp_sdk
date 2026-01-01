#pragma once

#include <stdint.h>

template <uintptr_t address>
class CRegister
{
public:
    constexpr static volatile uint8_t &reg()
    {
        return *reinterpret_cast<volatile uint8_t *>(address);
    }
    static void write(uint8_t value)
    {
        reg() = value;
    }
    static uint8_t read()
    {
        return reg();
    }
    static void setBits(uint8_t mask)
    {
        reg() |= mask;
    }
    static void clearBits(uint8_t mask)
    {
        reg() &= ~mask;
    }
    static void toggleBits(uint8_t mask)
    {
        reg() ^= mask;
    }
};
