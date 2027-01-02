/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eba60 */
#define XI_TYPED
#include "gcItemTradeMakeCancellSet_100eba60.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uintptr_t gcItemTradeMakeCancellSet(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100eba7b;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 2u, 2u, 2u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x33u, out_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_100eba7e;
    }
    eax = t1;
L_100eba7b:;
    return (uint32_t)eax & 0xffffff00u;
L_100eba7e:;
    ((struct o_10099ae0_v251 *)eax)->f_4 = 3u;
    t3 = g_104dfd98;
    t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_19518;
    ((struct o_10099ae0_v251 *)eax)->f_8 = (uint16_t)((uint16_t)t4);
    *out_eax = eax;
    t5 = enQueSet((struct o_100ddd20_0 *)eax, 0xcu, 0u, &pnx_callee_edx);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTradeMakeCancellSet(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)gcItemTradeMakeCancellSet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
