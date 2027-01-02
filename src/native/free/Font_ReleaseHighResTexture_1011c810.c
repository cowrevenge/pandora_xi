/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c810 */
#define XI_TYPED
#include "Font_ReleaseHighResTexture_1011c810.h"
#include "operator_delete_10311bf0.h"

void Font_ReleaseHighResTexture(struct o_1011c810_0 *param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_1->f_78 == 0)
    {
        ecx = param_1->f_78;
        edx = in_edx;
    }
    else
    {
        ecx = param_1->f_78;
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_1011bae0_v19 *)ecx)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
        param_1->f_78 = 0u;
    }
    if (param_1->f_7c != 0)
    {
        eax = param_1->f_7c;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (*out_edx);
        edx = t3;
        param_1->f_7c = 0u;
    }
    param_1->f_80 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_ReleaseHighResTexture(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) Font_ReleaseHighResTexture((struct o_1011c810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
