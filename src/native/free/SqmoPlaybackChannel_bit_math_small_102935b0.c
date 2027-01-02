/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102935b0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_bit_math_small_102935b0.h"

uint32_t SqmoPlaybackChannel_bit_math_small(uintptr_t arg2, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_102935b0_2 *t4;
    t1 = (*(uint8_t *)(arg2 + ((struct o_102935b0_2 *)arg_0x4)->f_4)) & 0x7fu;
    t2 = ((struct o_102935b0_2 *)arg_0x4)->f_4;
    t3 = *(uint8_t *)(arg2 + ((struct o_102935b0_2 *)arg_0x4)->f_4);
    t4 = ((struct o_102935b0_2 *)arg_0x4);
    arg_0x4 = t1;
    if (((int8_t)t3) >= 0)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | t3;
        edx = (uintptr_t)t4;
    }
    else
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | t3;
        ecx = t1;
        edx = (uintptr_t)t4;
        arg_0x4 = -ecx;
    }
    *out_edx = (uintptr_t)((struct o_102935b0_v13 *)edx);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)((struct o_102935b0_v13 *)edx)->f_10)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_bit_math_small(a0, a1, a2, a3, a4, a5, a6) SqmoPlaybackChannel_bit_math_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
