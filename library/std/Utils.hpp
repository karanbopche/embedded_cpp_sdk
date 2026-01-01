#pragma once

#include <stdint.h>
#include <stddef.h>


template<size_t maxSize>
constexpr auto _minSizeTypeImpl()
{
    if constexpr (maxSize <= UINT8_MAX)
    {
        return uint8_t{};
    }
    else if constexpr (maxSize <= UINT16_MAX)
    {
        return uint16_t{};
    }
    else
    {
        return uint32_t{};
    }
}

template<size_t maxSize>
using MinSizeType = decltype(_minSizeTypeImpl<maxSize>());
