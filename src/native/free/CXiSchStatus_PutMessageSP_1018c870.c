/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c870 */
#define XI_TYPED
#include "CXiSchStatus_PutMessageSP_1018c870.h"
#include "CXiSchStatus_CXiSchStatus_build_message_1009e090.h"

void CXiSchStatus_PutMessageSP(struct o_1018c870_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    t1 = param_1->f_a_2;
    (XI_AT(-16) CXiSchStatus_CXiSchStatus_build_message((struct o_10057fb0_v25925 *)param_1, param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, t1, &pnx_callee_eax, &reg_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_PutMessageSP(a0, a1, a2, a3, a4) (XI_SP(a2) CXiSchStatus_PutMessageSP((struct o_1018c870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
