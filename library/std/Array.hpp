#pragma once

#include <stdint.h>
#include <stddef.h>
#include "std/Initializer_list.hpp"


template <typename T, size_t N>
struct Array
{
    T m_data[N];
public:
    using ValueType = T;
    constexpr Array() = default;
    constexpr Array(Initializer_list<T> initList)
    {
        for (size_t i = 0; i < N && i < initList.size(); ++i)
        {
            m_data[i] = initList.begin()[i];
        }
    }
    
    constexpr size_t size() const
    {
        return N;
    }
    T& operator[](size_t index)
    {
        return m_data[index];
    }
    const T& operator[](size_t index) const
    {
        return m_data[index];
    }
    T* begin()
    {
        return &m_data[0];
    }
    T* end()
    {
        return &m_data[N];
    }
};