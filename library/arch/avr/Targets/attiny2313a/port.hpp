#pragma once

#include <stdint.h>

enum class PORTA_PINS : uint8_t{
    PIN0,
    PIN1,
    PIN2,
};
enum class PORTB_PINS : uint8_t{
    PIN0,
    PIN1,
    PIN2,
    PIN3,
    PIN4,
    PIN5,
    PIN6,
    PIN7,
};
enum class PORTD_PINS : uint8_t{
    PIN0,
    PIN1,
    PIN2,
    PIN3,
    PIN4,
    PIN5,
    PIN6,
};

constexpr uintptr_t SFR_OFFSET = 0x20;

struct Port
{
    uintptr_t INPUT_REG;
    uintptr_t DATA_DIRECTION_REG;
    uintptr_t OUTPUT_REG;
};

constexpr Port PORTA = {0x019 + SFR_OFFSET, 0x1A + SFR_OFFSET, 0x1B + SFR_OFFSET};
constexpr Port PORTB = { 0x016 + SFR_OFFSET, 0x17 + SFR_OFFSET, 0x18 + SFR_OFFSET};
constexpr Port PORTD = { 0x010 + SFR_OFFSET, 0x011 + SFR_OFFSET, 0x12 + SFR_OFFSET};
