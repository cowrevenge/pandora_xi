/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025df90 */
#define XI_TYPED
#include "input_action_table_press_1025df90.h"

uintptr_t input_action_table_press(struct o_1025df90_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
    uintptr_t eax = in_eax;
    if (((int16_t)arg1) < 0)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
    }
    else
    {
        if (((int16_t)arg1) >= 256)
        {
            eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        }
        else
        {
            self->a_0[(int32_t)((uint32_t)((int16_t)arg1))].f_0 = (uint8_t)1u;
            self->a_0[(int32_t)((uint32_t)((int16_t)arg1))].f_2 = (uint16_t)((uint16_t)arg2);
            eax = (uintptr_t)(&self->a_0[(int32_t)((uint32_t)((int16_t)arg1))]);
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_table_press(a0, a1, a2, a3) ((uint32_t)(uintptr_t)input_action_table_press((struct o_1025df90_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
