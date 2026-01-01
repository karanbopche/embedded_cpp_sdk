#pragma once

template <Uart_Config regs >
class CUart
{
public:
    CUart(){

    }
    void Send(uint8_t data)
    {
        regs.DATA_REG = data;
    }
    Optional<uint8_t> Receive()
    {
        if (regs.STATUS_REG & (1 << 7)) // Check if data is available
        {
            return regs.DATA_REG;
        }
        return {};
    }
};