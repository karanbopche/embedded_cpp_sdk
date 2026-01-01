#pragma once

#include <stdint.h>

using AssertHandler = void(*)();

template <typename T, AssertHandler assertHandler = []()->void{while(1);}>
class SafeType
{
private:
    T value;
    T inv_value;

public:
    void set(T value)
    {
        this->value = value;
        this->inv_value = ~value;
    }
    void get(T &out_value) const
    {
        if ((value ^ inv_value))
        {
            assertHandler();
        }
        out_value = value;
    }
};