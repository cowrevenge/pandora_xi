/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025df90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_action_table_press_1025df90.h"

void input_action_table_press(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;

    if ((int16_t)arg1 < 0)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
    }
    else
    {
        if ((int16_t)arg1 >= 256)
        {
            eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        }
        else
        {
            xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg1 * 4u), (uint8_t)(1u));
            xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg1 * 4u + 2u), (uint16_t)((uint16_t)arg2));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg1 * 4u);
        }
    }
    return;
}
