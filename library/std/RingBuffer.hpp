#pragma once

#include <stdint.h>
#include "std/Array.hpp"
#include "std/Optional.hpp"
#include "std/Utils.hpp"


template <typename T, size_t Capacity>
class RingBuffer
{
    Array<T, Capacity> buffer;
    using IndexType = MinSizeType<Capacity>;
    IndexType head;
    IndexType tail;
    
    IndexType nextIndex(IndexType index) const
    {
        return (index + 1) % Capacity;
    }
    
    public:

    // class Iterator
    // {
    // private:
    //     const RingBuffer<T, Capacity>& ringBuffer;
    //     IndexType currentIndex;
    // public:
    //     Iterator(const RingBuffer<T, Capacity>& rb, IndexType startIndex)
    //         : ringBuffer(rb), currentIndex(startIndex) {}
    //     bool hasNext() const
    //     {
    //         return currentIndex != ringBuffer.tail;
    //     }
    //     T& next()
    //     {
    //         T& item = ringBuffer.buffer[currentIndex];
    //         currentIndex = ringBuffer.nextIndex(currentIndex);
    //         return item;
    //     }
    //     T& operator*() const
    //     {
    //         return ringBuffer.buffer[currentIndex];
    //     }
    //     void operator++()
    //     {
    //         currentIndex = ringBuffer.nextIndex(currentIndex);
    //     }
    // };

    constexpr RingBuffer(): head(0), tail(0) {}
    bool push(const T& item)
    {
        const IndexType nextTail = nextIndex(tail);
        if (nextTail == head)
        {
            return false;
        }
        buffer[tail] = item;
        tail = nextTail;
        return true;
    }
    Optional<T> pop()
    {
        if (isEmpty())
        {
            return {};
        }
        const T item = buffer[head];
        head = nextIndex(head);
        return item;
    }
    bool isEmpty() const
    {
        return head == tail;
    }
};