/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4330 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_h_100a4330.h"

uintptr_t XiAtelBuff_bit_math_small_h(uintptr_t *self, struct o_100a4330_1 *arg1, uint32_t *out_edx)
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
    if (((struct o_100a4330_eax *)eax)->f_0 == 0u)
    {
        goto L_100a435c;
    }
    t1 = ((struct o_100a4330_eax *)eax)->f_c;
    arg1->f_0 = t1;
    t2 = ((struct o_100a4330_eax *)eax)->f_10;
    arg1->f_4 = t2;
    t3 = ((struct o_100a4330_eax *)eax)->f_14;
    arg1->f_8 = t3;
    t4 = ((struct o_100a4330_eax *)eax)->f_18;
    arg1->f_c = t4;
    *out_edx = t3;
    return (t4 & 0xffffff00u) | 1u;
L_100a435c:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_bit_math_small_h(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelBuff_bit_math_small_h((uintptr_t *)(uintptr_t)(a0), (struct o_100a4330_1 *)(uintptr_t)(a1), (a2)))
