#ifndef CHIP8
#define CHIP8

#include <stdint.h>
#include <string.h>

// UI related
#define HEIGHT 32
#define WIDTH (HEIGHT * 2)
#define SCALE 16
#define DELAY 16

// Chip8 Field related
#define REG_COUNT 16
#define STACK_ENTRIES 16
#define FOUR_KB 4096
#define START_ADDRESS 0x200
#define FONTSET_SIZE 80
#define FONTSET_START_ADDRESS 0x50
#define KEYS 16

typedef struct Chip8  
{
    uint8_t display[HEIGHT * WIDTH];
    uint8_t memory[FOUR_KB];

    // General purpose registers
    uint8_t registers[REG_COUNT];

    // Special purpose registers
    uint16_t pc;
    uint16_t I;   // Index register
    uint8_t sp;  // Stack Pointer

    // Timers
    uint8_t delayTimer;
    uint8_t soundTimer;

    uint16_t stack[STACK_ENTRIES]; 
    uint8_t keypad[KEYS];
} Chip8;

void initChip8(Chip8* emu);

#endif