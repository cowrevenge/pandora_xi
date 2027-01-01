/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177770 */
#define XI_TYPED
#include "ZoneMap_QueryBoxHeightGlobal_10177770.h"
#include "ZoneMap_IsBoxHeightHitByRadius_101819b0.h"

uint32_t ZoneMap_QueryBoxHeightGlobal(struct o_10004eb0_0 *arg4, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx;
    uint32_t t1;
    if (g_10631f24 == 0)
    {
        goto L_10177794;
    }
    ecx = g_10631f24;
    t1 = (XI_AT(-20) ZoneMap_IsBoxHeightHitByRadius((struct o_10181300_0 *)ecx, arg4, arg1, arg3, xi_as_f32((uint32_t)arg2), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax));
    return t1;
L_10177794:;
    return in_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_QueryBoxHeightGlobal(a0, a1, a2, a3, a4, a5) (XI_SP(a5) ZoneMap_QueryBoxHeightGlobal((struct o_10004eb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4)))
