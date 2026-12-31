/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177730 */
#define XI_TYPED
#include "fishing_target_water_ahead_10177730.h"

/* not converted yet: ZoneMap_IsTargetAheadKind9 */
#ifdef XI_JUDGE32
#include "ZoneMap_IsTargetAheadKind9_101815d0.h"
#ifdef XI_STACK
#define ZoneMap_IsTargetAheadKind9(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ZoneMap_IsTargetAheadKind9)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define ZoneMap_IsTargetAheadKind9(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ZoneMap_IsTargetAheadKind9)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t ZoneMap_IsTargetAheadKind9(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ZoneMap_IsTargetAheadKind9(sp, ...) (ZoneMap_IsTargetAheadKind9)(__VA_ARGS__)
#endif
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
    return ZoneMap_IsTargetAheadKind9(-4, obj, 0u, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}

#undef ZoneMap_IsTargetAheadKind9

/* the judge's shim includes this file and calls it with 32-bit words */
#define fishing_target_water_ahead(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) fishing_target_water_ahead((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
