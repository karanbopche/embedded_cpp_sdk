#pragma once

#include "arch/avr/Common/CRegister.hpp"

template <Port port_reg, uint8_t pin>
class CPin
{
public:
    constexpr CPin() = default;
    static void setDirectionOutput()
    {
        CRegister<port_reg.DATA_DIRECTION_REG>::setBits(1 << pin);
    }

    static void setDirectionInput()
    {
        CRegister<port_reg.DATA_DIRECTION_REG>::clearBits(1 << pin);
    }

    static void setStateLow()
    {
        CRegister<port_reg.OUTPUT_REG>::clearBits(1 << pin);
    }
    static void setStateHigh()
    {
        CRegister<port_reg.OUTPUT_REG>::setBits(1 << pin);
    }

    static bool readState()
    {
        return isHigh();
    }
    static void toggle()
    {
        CRegister<port_reg.OUTPUT_REG>::toggleBits(1 << pin);
    }
    static bool isHigh()
    {
        return (CRegister<port_reg.INPUT_REG>::read() & (1 << pin)) != 0;
    }
    static bool isLow()
    {
        return !isHigh();
    }
};
