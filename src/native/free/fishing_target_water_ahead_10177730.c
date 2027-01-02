/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177730 */
#define XI_TYPED
#include "fishing_target_water_ahead_10177730.h"
#include "ZoneMap_IsTargetAheadKind9_101815d0.h"

uintptr_t fishing_target_water_ahead(uintptr_t eax, uintptr_t ecx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t obj = g_10631f24;
    if (obj == 0)
    {
        return (uint32_t)in_eax & 0xFFFFFF00u;
    }
    return (XI_AT(-4) ZoneMap_IsTargetAheadKind9((struct o_10181210_0 *)obj, 0u, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fishing_target_water_ahead(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) fishing_target_water_ahead((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
