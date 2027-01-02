/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055570 */
#define XI_TYPED
#include "YmElem_fn_10055570_10055570.h"
#include "CMoTask_Constructor_10074740.h"
#include "LinkNode_Init_10055240.h"

void YmElem_fn_10055570(struct o_10055570_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (XI_AT(-8) CMoTask_Constructor((struct o_10074740_0 *)param_1, in_eax, in_edx, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (LinkNode_Init((struct o_10055240_0 *)(&param_1->a_4[12]), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    param_1->f_0 = (uintptr_t)c_1032aeb0;
    param_1->f_3c = (uintptr_t)c_100555a0;
    param_1->f_40 = (uintptr_t)param_1;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_fn_10055570(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YmElem_fn_10055570((struct o_10055570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
