/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102117e0 */
#define XI_TYPED
#include "YkZip_ctor_inner_step_102117e0.h"
#include "YkZip_ctor_alt_shared_step_102117b0.h"
#include "YkZip_ctor_inner_step_step_clamp_length_10211690.h"

void YkZip_ctor_inner_step(struct o_102117b0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_8 = param_4;
    param_1->f_c = param_3;
    param_1->f_4 = param_2;
    param_1->f_15_1 = (uint8_t)((uint8_t)param_5);
    *out_eax = param_4;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) YkZip_ctor_inner_step_step_clamp_length((struct o_10211690_0 *)param_1, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)eax) <= 0)
    {
        goto L_10211819;
    }
    param_1->f_10 = eax;
    param_1->f_14_1 = (uint8_t)1u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return;
L_10211819:;
    YkZip_ctor_alt_shared_step(param_1, param_2, param_3, param_5);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkZip_ctor_inner_step((struct o_102117b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
