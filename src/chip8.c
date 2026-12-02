#include "chip8.h"

/*
    Function initializes all of the fields of the chip8 struct
    Input: The chip8 object to initialize
    Output: No return values
*/

void initChip8(Chip8* emu)
{
    emu->delayTimer = 0;
    emu->soundTimer = 0;
    
    emu->pc = 0x200;
    emu->I = 0;

    for(int i = 0; i < KB; i++)
    {
        if(i < STACK_ENTRIES)
        {
            emu->registers[i] = 0;
            emu->stack[i] = 0;
        }
        if(i < HEIGHT * WIDTH)
        {
            emu->display[i] = 0;
        }
        emu->memory[i] = 0;
    }
}