/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5680 */
#define XI_TYPED
#include "YkMyroom_fn_101d5680_101d5680.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"

/* not converted yet: YkMyroom_YkMyroom_DrawCursor */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_DrawCursor_101d3fc0.h"
#define YkMyroom_YkMyroom_DrawCursor(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, ...) (YkMyroom_YkMyroom_DrawCursor)((a0), (struct YkMyroom *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
extern void YkMyroom_YkMyroom_DrawCursor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void YkMyroom_fn_101d5680(struct o_101d5680_0 *param_1, uint32_t in_eax, uintptr_t in_edi, void *in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t uVar1;
    if (param_1->f_1c == 1)
    {
        uVar1 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)param_1, &pnx_callee_eax), 0u);
        (YkMyroom_YkMyroom_DrawCursor(0x0u, 0u, (*out_ecx), uVar1, in_edi, (uintptr_t)in_esi, in_fswx, (uintptr_t)in_esi, uVar1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, uVar1), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d5680(a0, a1, a2, a3, a4, a5, a6, a7) YkMyroom_fn_101d5680((struct o_101d5680_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
