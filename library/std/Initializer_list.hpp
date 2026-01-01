#pragma once

template<typename T>
class Initializer_list
{
    const T* m_data;
    size_t m_size;
public:
    Initializer_list(const T* data, size_t size) : m_data(data), m_size(size) {}
    Initializer_list() : m_data(nullptr), m_size(0) {}
    constexpr size_t size() const
    {
        return m_size;
    }
    const T* begin() const
    {
        return m_data;
    }
    const T* end() const
    {
        return m_data + m_size;
    }
};