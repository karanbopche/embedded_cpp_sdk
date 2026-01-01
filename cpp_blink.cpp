#include <util/delay.h>
#include "arch/avr/io.hpp"
#include "arch/avr/Common/CPin.hpp"
#include "std/Array.hpp"
#include "std/RingBuffer.hpp"
#include "CGpio.hpp"


constexpr GpioConfig<2> DefaultGpioConfig = {
    {
        {.pin_id = 4, .is_output = true, .initial_state = false},
        {.pin_id = 5, .is_output = true, .initial_state = false},
    }
};


int main()
{
    CGpio<DefaultGpioConfig>::init();
    constexpr auto ledPin = Get_Pin<5>();
    constexpr auto ledPin2 = Get_Pin<4>();
    while (1)
    {
        ledPin.toggle();
        ledPin2.toggle();
        _delay_ms(500);
    }
}
