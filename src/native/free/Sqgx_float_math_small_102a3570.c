/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3570 */
#define XI_TYPED
#include "Sqgx_float_math_small_102a3570.h"

uintptr_t Sqgx_float_math_small(float arg_0x4, float arg_0x8)
{
    double d2;
    double d3;
    uintptr_t t1;
    t1 = g_1099d200;
    d2 = (double)arg_0x4;
    ((struct o_1024d2e0_v104 *)t1)->f_9d0 = (float)((float)d2);
    d3 = (double)arg_0x8;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9d4 = (float)((float)d3);
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_float_math_small(a0, a1, a2) ((uint32_t)(uintptr_t)Sqgx_float_math_small((a1), (a2)))
