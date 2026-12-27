/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102935e0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_bit_math_routine_a_102935e0.h"

uint32_t SqmoPlaybackChannel_bit_math_routine_a(uint32_t arg2, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    struct o_102935e0_2 *t2;
    uint32_t t3;
    t1 = ((((struct o_102935e0_2 *)arg_0x4)->f_4->a_0[(int32_t)arg2].f_0 & 0x7fu) * 0x100u) + ((struct o_102935e0_2 *)arg_0x4)->f_4->a_0[(int32_t)arg2].f_1;
    t2 = ((struct o_102935e0_2 *)arg_0x4);
    t3 = ((struct o_102935e0_2 *)arg_0x4)->f_4->a_0[(int32_t)arg2].f_0;
    arg_0x4 = t1;
    if (((int8_t)t3) >= 0)
    {
        eax = t1;
        edx = t1;
        edi = (uintptr_t)t2;
    }
    else
    {
        eax = t1;
        edx = t1;
        edi = (uintptr_t)t2;
        arg_0x4 = (uint32_t)(-eax);
        eax = -eax;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)((struct o_102935e0_v18 *)edi)->f_10)));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_bit_math_routine_a(a0, a1, a2, a3, a4, a5, a6) SqmoPlaybackChannel_bit_math_routine_a((a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
