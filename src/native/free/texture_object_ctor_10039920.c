/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039920 */
#define XI_TYPED
#include "texture_object_ctor_10039920.h"
#include "parse_uniq_argument_10039830.h"

void texture_object_ctor(struct o_10039920_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t edx;
    uintptr_t t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = reg_ebx;
        ((XI_AT(-8) parse_uniq_argument((struct o_10039830_0 *)param_1, reg_ebp, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    edx = t1;
    param_1->f_0 = (uintptr_t)c_1032aa68;
    param_1->f_38 = 0u;
    param_1->f_3c = 0u;
    param_1->f_40 = 0;
    param_1->f_44 = 0;
    param_1->f_34 = g_1047b968;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define texture_object_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) texture_object_ctor((struct o_10039920_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
