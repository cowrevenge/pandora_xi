/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270800 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_float_math_routine_10270800.h"

uint32_t Mdl_float_math_routine(uint32_t arg1, uint32_t arg2, float arg_0xc, float arg_0x10, float arg_0x14, uintptr_t *out_edx)
{
    double d2;
    double d4;
    double d5;
    uintptr_t t1;
    struct o_10270790_v5 *t3;
    t1 = g_1099aed0;
    d2 = (double)arg_0xc;
    *(float *)((unsigned char *)(*(struct o_10270790_v5 **)((unsigned char *)t1 + XI_BY(0xa4, 0xc4) + ((int32_t)arg1) * XI_BY(172, 212))) + 4 + ((int32_t)arg2) * 20) = (float)((float)d2);
    t3 = *(struct o_10270790_v5 **)((unsigned char *)t1 + XI_BY(0xa4, 0xc4) + ((int32_t)arg1) * XI_BY(172, 212));
    d4 = (double)arg_0x10;
    *(float *)((unsigned char *)t3 + 8 + ((int32_t)arg2) * 20) = (float)((float)d4);
    d5 = (double)arg_0x14;
    *(float *)((unsigned char *)(*(struct o_10270790_v5 **)((unsigned char *)t1 + XI_BY(0xa4, 0xc4) + ((int32_t)arg1) * XI_BY(172, 212))) + 12 + ((int32_t)arg2) * 20) = (float)((float)d5);
    *out_edx = (uintptr_t)t3;
    return arg2 * 0x14u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_float_math_routine(a0, a1, a2, a3, a4, a5, a6) Mdl_float_math_routine((a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
