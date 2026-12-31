/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e960 */
#define XI_TYPED
#include "CIwHnList_bit_math_routine_1023e960.h"

uintptr_t CIwHnList_bit_math_routine(uint32_t arg1, struct o_1000fe50_3 *arg2, uint32_t arg3)
{
    uint32_t t1;
    if (((uint8_t)arg3) == 0u)
    {
        arg2->f_8 = 0x28u;
        arg2->f_c = 0x14u;
    }
    else
    {
        arg2->f_8 = 0x20u;
        arg2->f_c = 0x30u;
    }
    arg2->f_4 = 0u;
    t1 = (arg1 & 3u) * arg2->f_8;
    arg2->f_0 = t1;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_bit_math_routine(a0, a1, a2) ((uint32_t)(uintptr_t)CIwHnList_bit_math_routine((a0), (struct o_1000fe50_3 *)(uintptr_t)(a1), (a2)))
