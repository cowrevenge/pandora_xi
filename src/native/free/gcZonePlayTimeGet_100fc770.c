/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc770 */
#define XI_TYPED
#include "gcZonePlayTimeGet_100fc770.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t gcZonePlayTimeGet(uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (g_104dfd98 != 0)
    {
        goto L_100fc77c;
    }
    eax = g_104dfd98;
    return (uint32_t)eax & 0xffffff00u;
L_100fc77c:;
    (XI_AT(-8) ntGameTimeGet(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t1 = (uint32_t)pnx_callee_eax;
    t2 = (t1 + ((struct o_10014220_v6 *)g_104dfd98)->f_2d67c) - ((struct o_10014220_v6 *)g_104dfd98)->f_2d680;
    ((struct o_10004ed0_0 *)arg1)->f_0 = t2;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZonePlayTimeGet(a0, a1) (XI_SP(a1) gcZonePlayTimeGet((uintptr_t)(uintptr_t)(a0)))
