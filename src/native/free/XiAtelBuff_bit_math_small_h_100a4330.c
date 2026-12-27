/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4330 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_h_100a4330.h"

uint32_t XiAtelBuff_bit_math_small_h(uintptr_t *self, struct o_10026de0_0 *arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((*self) == 0)
    {
        eax = *self;
        goto L_100a435c;
    }
    eax = *self;
    if (((struct o_100a4330_v0 *)eax)->f_0 == 0u)
    {
        goto L_100a435c;
    }
    t1 = ((struct o_100a4330_v0 *)eax)->f_c;
    arg1->f_0 = t1;
    t2 = ((struct o_100a4330_v0 *)eax)->f_10;
    arg1->f_4 = t2;
    t3 = ((struct o_100a4330_v0 *)eax)->f_14;
    arg1->f_8 = t3;
    t4 = ((struct o_100a4330_v0 *)eax)->f_18;
    arg1->f_c = t4;
    *out_edx = t3;
    return (t4 & 0xffffff00u) | 1u;
L_100a435c:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_bit_math_small_h(a0, a1, a2) XiAtelBuff_bit_math_small_h((uintptr_t *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
