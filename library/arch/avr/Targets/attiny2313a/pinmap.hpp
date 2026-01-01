#pragma once

#include "arch/avr/Targets/attiny2313a/port.hpp"

#include "arch/avr/Common/CPin.hpp"

template <uint8_t pin_id>
constexpr auto Get_Pin()
{
    if constexpr (pin_id == 0)
        return CPin<PORTA, 0>{};
    if constexpr (pin_id == 1)
        return CPin<PORTA, 1>{};
    if constexpr (pin_id == 2)
        return CPin<PORTA, 2>{};
    if constexpr (pin_id == 3)
        return CPin<PORTB, 0>{};
    if constexpr (pin_id == 4)
        return CPin<PORTB, 1>{};
    if constexpr (pin_id == 5)
        return CPin<PORTB, 2>{};
    if constexpr (pin_id == 6)
        return CPin<PORTB, 3>{};
    if constexpr (pin_id == 7)
        return CPin<PORTB, 4>{};
    if constexpr (pin_id == 8)
        return CPin<PORTB, 5>{};
    if constexpr (pin_id == 9)
        return CPin<PORTB, 6>{};
    if constexpr (pin_id == 10)
        return CPin<PORTB, 7>{};
    if constexpr (pin_id == 11)
        return CPin<PORTD, 0>{};
    if constexpr (pin_id == 12)
        return CPin<PORTD, 1>{};
    if constexpr (pin_id == 13)
        return CPin<PORTD, 2>{};
    if constexpr (pin_id == 14)
        return CPin<PORTD, 3>{};
    if constexpr (pin_id == 15)
        return CPin<PORTD, 4>{};
    if constexpr (pin_id == 16)
        return CPin<PORTD, 5>{};
    if constexpr (pin_id == 17)
        return CPin<PORTD, 6>{};

    static_assert(pin_id < 18, "Invalid pin ID for ATtiny2313A");
}
