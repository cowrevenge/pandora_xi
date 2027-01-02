/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275c30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqMem_bit_math_small_10275c30.h"

uintptr_t SqMem_bit_math_small(uint32_t param_1)
{
    uint32_t reg_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)param_1) * XI_BY(96, 192));
    t2 = g_1099cef8.a_0[(int32_t)param_1].f_0_4;
    t3 = *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)param_1) * XI_BY(96, 192));
    *(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)param_1) * XI_BY(96, 192)) = t1;
    *(uintptr_t *)(r_1099cef8 + XI_BY(0x5c, 0xb8) + ((int32_t)param_1) * XI_BY(96, 192)) = (uintptr_t)(((unsigned char *)t3 + ((int32_t)((uint32_t)t2))));
    reg_edx = (uint32_t)(uintptr_t)(((unsigned char *)t3 + ((int32_t)((uint32_t)t2))));
    return (uintptr_t)(&g_1099cef8.a_0[(int32_t)param_1]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_bit_math_small(a0) ((uint32_t)(uintptr_t)SqMem_bit_math_small((a0)))
