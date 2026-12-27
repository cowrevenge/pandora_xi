/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb0d0 */
#define XI_TYPED
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_101cb0d0.h"

/* not converted yet: YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2 */
#ifdef XI_JUDGE32
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2_101cb110.h"
#define YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) (YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void YkWindows_DrawLabelIfStateGroup06Or38_inner_step(struct x_menu_conf1 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_4;
    *out_ecx = param_3;
    *out_edx = param_2;
    (YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2((uintptr_t)param_1, param_2, param_3, param_4, 0x40000000, 0x3f800000, 0x3f800000, 0x3f800000, (*out_edx), &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_DrawLabelIfStateGroup06Or38_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) YkWindows_DrawLabelIfStateGroup06Or38_inner_step((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
