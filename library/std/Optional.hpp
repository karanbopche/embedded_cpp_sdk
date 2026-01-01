#pragma once

template <typename T>
class Optional
{
private:
    bool has_value;
    T value;
public:
    Optional() : has_value(false) {}
    Optional(const T &value) : has_value(true), value(value) {}

    bool isPresent() const
    {
        return has_value;
    }

    T& get()
    {
        return value;
    }
    operator bool() const
    {
        return has_value;
    }
};