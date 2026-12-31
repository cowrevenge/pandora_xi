/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177750 */
#define XI_TYPED
#include "zone_map_get_ground_kind_under_target_10177750.h"

/* not converted yet: ZoneMap_GetTargetGroundKindByte */
#ifdef XI_JUDGE32
#include "ZoneMap_GetTargetGroundKindByte_10181930.h"
#ifdef XI_STACK
#define ZoneMap_GetTargetGroundKindByte(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(ZoneMap_GetTargetGroundKindByte)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define ZoneMap_GetTargetGroundKindByte(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(ZoneMap_GetTargetGroundKindByte)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t ZoneMap_GetTargetGroundKindByte(uint32_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ZoneMap_GetTargetGroundKindByte(sp, ...) (ZoneMap_GetTargetGroundKindByte)(__VA_ARGS__)
#endif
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
    return ZoneMap_GetTargetGroundKindByte(-4, 0x0u, ecx, in_esi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}

#undef ZoneMap_GetTargetGroundKindByte

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_map_get_ground_kind_under_target(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) zone_map_get_ground_kind_under_target((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
