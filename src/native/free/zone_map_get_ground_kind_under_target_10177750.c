/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177750 */
#define XI_TYPED
#include "zone_map_get_ground_kind_under_target_10177750.h"
#include "ZoneMap_GetTargetGroundKindByte_10181930.h"

uintptr_t zone_map_get_ground_kind_under_target(uintptr_t eax, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx = g_10631f24;
    *out_ecx = ecx;
    if (ecx == 0)
    {
        return (uint32_t)in_eax & 0xFFFFFF00u;
    }
    return (XI_AT(-4) ZoneMap_GetTargetGroundKindByte(0u, (struct o_10181930_1 *)ecx, in_esi, (struct o_10181930_1 *)in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_map_get_ground_kind_under_target(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) zone_map_get_ground_kind_under_target((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
