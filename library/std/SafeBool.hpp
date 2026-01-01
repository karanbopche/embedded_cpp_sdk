#pragma once

#include <stdint.h>


template<typename T=uint8_t, T TrueValue = 0x55, T FalseValue = ~TrueValue>
class SafeBool
{

    public:
    using TrueValue = TrueValue;
    using FalseValue = FalseValue;
    void setTrue()
    {
        value = TrueValue;
    }
    void setFalse()
    {
        value = FalseValue;
    }
    bool isTrue() const
    {
        return value == TrueValue;
    }
    bool operator bool() const
    {
        return isTrue();
    }
};