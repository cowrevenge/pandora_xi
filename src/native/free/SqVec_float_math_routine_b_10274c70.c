/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274c70 */
#define XI_TYPED
#include "SqVec_float_math_routine_b_10274c70.h"

uint32_t SqVec_float_math_routine_b(struct o_10003890_v392 *arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d5;
    double d7;
    double d9;
    uint32_t t1;
    struct o_100e0800_v40 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    t1 = ((uint32_t)((int16_t)((struct o_100e0800_v40 *)arg_0x8)->f_0)) + ((uint32_t)((int16_t)(((((int16_t)((struct o_100e0800_v40 *)arg_0x8)->f_0) <= 0) * 2u) - 1u)));
    t2 = ((struct o_100e0800_v40 *)arg_0x8);
    t3 = ((struct o_100e0800_v40 *)arg_0x8)->f_4;
    t4 = ((struct o_100e0800_v40 *)arg_0x8)->f_2;
    arg_0x8 = t1;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_103b27b0));
    arg1->f_0 = (float)((float)d5);
    t6 = ((uint32_t)((int16_t)t2->f_2)) + ((uint32_t)((int16_t)(((((int16_t)t4) <= 0) * 2u) - 1u)));
    arg_0x8 = t6;
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_103b27b0));
    arg1->f_4 = (float)((float)d7);
    t8 = ((uint32_t)((int16_t)t2->f_4)) + ((uint32_t)((int16_t)(((((int16_t)t3) <= 0) * 2u) - 1u)));
    arg_0x8 = t8;
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_103b27b0));
    arg1->f_8 = (float)((float)d9);
    *out_edx = (uint32_t)((int16_t)(((((int16_t)t3) <= 0) * 2u) - 1u));
    return t8;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_routine_b(a0, a1, a2, a3, a4, a5, a6) SqVec_float_math_routine_b((struct o_10003890_v392 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
