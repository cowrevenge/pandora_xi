/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c810 */
#define XI_TYPED
#include "Font_ReleaseHighResTexture_1011c810.h"
#include "operator_delete_10311bf0.h"

void Font_ReleaseHighResTexture(struct o_1011c810_0 *param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    *out_ebx = 0u;
    if (param_1->f_78 != 0)
    {
        XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)((struct o_1011bae0_v17 *)param_1->f_78)->f_0)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        param_1->f_78 = 0;
    }
    if (((int32_t)param_1->f_7c) != 0)
    {
        (XI_AT(-16) operator_delete((int32_t)param_1->f_7c, &pnx_callee_eax, &pnx_callee_ecx));
        param_1->f_7c = 0;
    }
    param_1->f_80 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_ReleaseHighResTexture(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) Font_ReleaseHighResTexture((struct o_1011c810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
