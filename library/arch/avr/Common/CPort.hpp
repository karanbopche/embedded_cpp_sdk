#pragma once

#include "arch/avr/Common/CRegister.hpp"

template <Port port_reg>
class CPort
{
public:
    using PIN = port_reg::PIN;
    static void setDirectionOutput(uint8_t mask)
    {
        CRegister<port_reg.DATA_DIRECTION_REG>::setBits(mask);
    }
    static void setDirectionInput(uint8_t mask)
    {
        CRegister<port_reg.DATA_DIRECTION_REG>::clearBits(mask);
    }
    static void setHigh(uint8_t mask)
    {
        CRegister<port_reg.OUTPUT_REG>::setBits(mask);
    }
    static void setLow(uint8_t mask)
    {
        CRegister<port_reg.OUTPUT_REG>::clearBits(mask);
    }
    static void toggle(uint8_t mask)
    {
        CRegister<port_reg.OUTPUT_REG>::toggleBits(mask);
    }
    static uint8_t read()
    {
        return CRegister<port_reg.INPUT_REG>::read();
    }
};
