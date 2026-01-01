#pragma once

#include "std/Array.hpp"
#include "std/Initializer_list.hpp"
#include "arch/avr/Targets/attiny2313a/pinmap.hpp"

template<size_t size>
struct GpioConfig
{
    struct {
        uint8_t pin_id;
        bool is_output;
        bool initial_state;
    } config[size];
    constexpr size_t getSize() const { return size; }
};

template<GpioConfig config>
class CGpio
{
private:
    template<size_t I>
    static void process_pin()
    {
        auto pin = Get_Pin<config.config[I].pin_id>();
        if constexpr (config.config[I].is_output)
        {
            pin.setDirectionOutput();
            if constexpr (config.config[I].initial_state)
                pin.setStateHigh();
            else
                pin.setStateLow();
        }
        else
        {
            pin.setDirectionInput();
        }
    }

    template<size_t I = 0>
    static void init_impl()
    {
        if constexpr (I < config.getSize())
        {
            process_pin<I>();
            init_impl<I + 1>();
        }
    }

public:
    static void init()
    {
        init_impl<>();
    }
};