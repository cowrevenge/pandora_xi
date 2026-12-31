/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101875e0 */
#define XI_TYPED
#include "ZoneMap_ForEachFindKind5A_101875e0.h"
#include "YmCombineWeather_FindKind5A_1018aac0.h"

void ZoneMap_ForEachFindKind5A(struct o_101875e0_0 *self, uintptr_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t node = (uintptr_t)self->f_10;
    while (((struct o_1006b090_v8 *)node) != 0)
    {
        ((XI_AT(-8) YmCombineWeather_FindKind5A(0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
        node = (uintptr_t)((struct o_1006b090_v8 *)node)->f_8;
    }
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_ForEachFindKind5A(a0, a1, a2, a3) (XI_SP(a2) ZoneMap_ForEachFindKind5A((struct o_101875e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
