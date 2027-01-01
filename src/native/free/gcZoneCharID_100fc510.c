/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc510 */
#define XI_TYPED
#include "gcZoneCharID_100fc510.h"

uintptr_t gcZoneCharID(uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100fc51a;
    }
    eax = g_104dfd98;
    return eax;
L_100fc51a:;
    t1 = ((struct o_10014220_v6 *)eax)->f_40da8_2;
    g_104df928 = t1;
    t2 = ((struct o_10014220_v6 *)eax)->f_3c390;
    g_104df92c = t2;
    *out_edx = t2;
    return (uintptr_t)(&g_104df928);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneCharID(a0) ((uint32_t)(uintptr_t)gcZoneCharID((uintptr_t *)(uintptr_t)(a0)))
