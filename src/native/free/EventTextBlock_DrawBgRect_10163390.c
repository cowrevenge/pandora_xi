/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163390 */
#define XI_TYPED
#include "EventTextBlock_DrawBgRect_10163390.h"
#include "Gfx_DrawSolidRect2D_10163400.h"

void EventTextBlock_DrawBgRect(struct o_1000f790_v123 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_8 != 0)
    {
        ((XI_AT(-12) Gfx_DrawSolidRect2D(in_eax, (uintptr_t)param_1, (uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTextBlock_DrawBgRect(a0, a1, a2, a3) (XI_SP(a2) EventTextBlock_DrawBgRect((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
