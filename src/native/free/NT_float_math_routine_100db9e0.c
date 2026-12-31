/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db9e0 */
#define XI_TYPED
#include "NT_float_math_routine_100db9e0.h"

uintptr_t NT_float_math_routine(uintptr_t arg1, uint32_t arg2, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, uintptr_t *out_edx)
{
    double d1;
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100db9ec;
    }
    eax = g_104dfd98;
    return eax;
L_100db9ec:;
    d1 = (double)arg_0xc;
    ((struct o_10014220_v6 *)eax)->f_3c338 = arg1;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c33c = arg2;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c340 = (float)((float)d1);
    t2 = g_104dfd98;
    d3 = (double)arg_0x10;
    ((struct o_10014220_v6 *)t2)->f_3c344 = (float)((float)d3);
    d4 = (double)arg_0x14;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c348 = (float)((float)d4);
    d5 = (double)arg_0x18;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c34c = (float)((float)d5);
    *out_edx = t2;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)NT_float_math_routine((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
