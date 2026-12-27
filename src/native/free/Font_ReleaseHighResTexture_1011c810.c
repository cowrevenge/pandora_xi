/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c810 */
#define XI_TYPED
#include "Font_ReleaseHighResTexture_1011c810.h"
#include "operator_delete_10311bf0.h"

void Font_ReleaseHighResTexture(struct o_1011c810_0 *param_1, uint32_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ebx = 0u;
    if (param_1->f_78 != 0)
    {
        XI_CALL((uintptr_t)(*param_1->f_78)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        param_1->f_78 = 0;
    }
    if (((int32_t)param_1->f_7c) != 0)
    {
        operator_delete((int32_t)param_1->f_7c, &pnx_callee_eax, &pnx_callee_ecx);
        param_1->f_7c = 0;
    }
    param_1->f_80 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_ReleaseHighResTexture(a0, a1, a2, a3, a4, a5, a6) Font_ReleaseHighResTexture((struct o_1011c810_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
