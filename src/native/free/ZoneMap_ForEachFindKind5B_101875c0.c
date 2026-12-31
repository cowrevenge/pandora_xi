/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101875c0 */
#define XI_TYPED
#include "ZoneMap_ForEachFindKind5B_101875c0.h"
#include "YmCombineWeather_FindKind5B_1018ab40.h"

void ZoneMap_ForEachFindKind5B(struct o_101875c0_0 *self, struct o_100030c0_v5 *in_esi, uintptr_t node, uintptr_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = self->f_10;
    while (*out_esi != 0)
    {
        pnx_callee_ecx = *out_esi;
        ((XI_AT(-8) YmCombineWeather_FindKind5B(0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
        *out_esi = ((struct o_100030c0_v5 *)(uintptr_t)*out_esi)->f_8;
    }
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_ForEachFindKind5B(a0, a1, a2, a3, a4, a5) (XI_SP(a4) ZoneMap_ForEachFindKind5B((struct o_101875c0_0 *)(uintptr_t)(a0), (struct o_100030c0_v5 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
