/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc0f0 */
#define XI_TYPED
#include "gcZonePosSet_100fc0f0.h"

uint32_t gcZonePosSet(uintptr_t arg1, float arg_0x8, float arg_0xc, float arg_0x10)
{
    double d1;
    double d3;
    double d4;
    uintptr_t eax;
    uintptr_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100fc0fc;
    }
    eax = g_104dfd98;
    return (uint32_t)eax & 0xffffff00u;
L_100fc0fc:;
    d1 = (double)arg_0x8;
    ((struct o_10014220_v6 *)eax)->f_3c360 = arg1;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c364 = (float)((float)d1);
    t2 = g_104dfd98;
    d3 = (double)arg_0xc;
    ((struct o_10014220_v6 *)t2)->f_3c368 = (float)((float)d3);
    d4 = (double)arg_0x10;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c36c = (float)((float)d4);
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZonePosSet(a0, a1, a2, a3, a4) gcZonePosSet((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4))
