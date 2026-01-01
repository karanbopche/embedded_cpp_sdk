#pragma once

#include "std/Optional.hpp"
#include "std/Utils.hpp"


template <typename T, size_t Capacity>
class Stack
{
private:
    T data[Capacity];
    using IndexType = MinSizeType<Capacity>;
    size_t top;
public:
    constexpr Stack() : top(0) {}
    bool push(const T& item)
    {
        if (top >= Capacity)
        {
            return false;
        }
        data[top++] = item;
        return true;
    }
    Optional<T> pop()
    {
        if (isEmpty())
        {
            return {};
        }
        return data[--top];
    }
    bool isEmpty() const
    {
        return top == 0;
    }

};