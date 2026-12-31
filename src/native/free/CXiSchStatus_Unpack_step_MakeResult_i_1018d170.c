/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d170 */
#define XI_TYPED
#include "CXiSchStatus_Unpack_step_MakeResult_i_1018d170.h"
#include "CXiMainToCalc_MakeResult_i_1018d130.h"

void CXiSchStatus_Unpack_step_MakeResult_i(struct o_1018d170_0 *param_1, struct o_1018d170_1 *param_2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_1018c6b0_9 *)(*out_ecx));
    uintptr_t iVar1;
    iVar1 = param_2->f_18_4;
    if (iVar1 == 1)
    {
        iVar1 = param_2->f_24;
    }
    ((XI_AT(-20) CXiMainToCalc_MakeResult_i(0u, (struct o_1018d130_1 *)((struct o_1018c6b0_9 *)(*out_ecx)), iVar1, in_eax, in_edi, (*out_edx), in_esi, (struct o_1018d130_1 *)in_esi, &pnx_callee_edi, &pnx_callee_esi)), 0u);
    param_1->f_4 = param_2->f_0;
    param_1->f_8 = param_2->f_4;
    param_1->f_c = param_2->f_8;
    param_1->f_18 = param_2->f_14;
    param_1->f_1c = (uint16_t)((short)iVar1);
    param_1->f_1e = (uint16_t)((uintptr_t)param_2->f_18_2);
    param_1->f_10 = param_2->f_c;
    param_1->f_14 = param_2->f_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_Unpack_step_MakeResult_i(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CXiSchStatus_Unpack_step_MakeResult_i((struct o_1018d170_0 *)(uintptr_t)(a0), (struct o_1018d170_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
