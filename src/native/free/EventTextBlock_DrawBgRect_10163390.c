/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163390 */
#define XI_TYPED
#include "EventTextBlock_DrawBgRect_10163390.h"

/* not converted yet: Gfx_DrawSolidRect2D */
#ifdef XI_JUDGE32
#include "Gfx_DrawSolidRect2D_10163400.h"
#ifdef XI_STACK
#define Gfx_DrawSolidRect2D(sp, a0, a1, a3, a4, a5, a6) (Gfx_DrawSolidRect2D)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define Gfx_DrawSolidRect2D(sp, a0, a1, a3, a4, a5, a6) (Gfx_DrawSolidRect2D)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void Gfx_DrawSolidRect2D(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Gfx_DrawSolidRect2D(sp, ...) (Gfx_DrawSolidRect2D)(__VA_ARGS__)
#endif
void EventTextBlock_DrawBgRect(struct o_100030c0_v14 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_8 != 0)
    {
        (Gfx_DrawSolidRect2D(-12, in_eax, (uintptr_t)param_1, (uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef Gfx_DrawSolidRect2D

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTextBlock_DrawBgRect(a0, a1, a2, a3) (XI_SP(a2) EventTextBlock_DrawBgRect((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
