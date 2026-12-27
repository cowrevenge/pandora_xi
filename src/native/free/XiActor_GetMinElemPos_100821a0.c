/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100821a0 */
#define XI_TYPED
#include "XiActor_GetMinElemPos_100821a0.h"

uint32_t XiActor_GetMinElemPos(uintptr_t arg2, uintptr_t *out_edx)
{
    double d1;
    uint32_t t2;
    d1 = (double)g_1035824c;
    ((struct o_10082120_0 *)arg2)->f_0 = (float)((float)d1);
    ((struct o_10082120_0 *)arg2)->f_4 = g_10358250;
    t2 = g_10358254;
    ((struct o_10082120_0 *)arg2)->f_8 = t2;
    ((struct o_10082120_0 *)arg2)->f_c = g_10358258;
    *out_edx = t2;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetMinElemPos(a0, a1) XiActor_GetMinElemPos((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
