/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100036a0 */
#define XI_TYPED
#include "DebugSubA_deleting_dtor_shared_step_100036a0.h"
#include "operator_delete_10311bf0.h"

void DebugSubA_deleting_dtor_shared_step(struct o_10003660_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_edi = 0u;
    param_1->f_0 = (uintptr_t)c_10329660;
    if (param_1->f_c != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((*out_eax), out_eax, &pnx_callee_ecx));
        param_1->f_c = 0;
    }
    if (param_1->f_10 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(param_1->f_10, out_eax, &pnx_callee_ecx));
        param_1->f_10 = 0;
    }
    if (param_1->f_14 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(param_1->f_14, out_eax, &pnx_callee_ecx));
        param_1->f_14 = 0;
    }
    if (param_1->f_18 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(param_1->f_18, out_eax, &pnx_callee_ecx));
        param_1->f_18 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DebugSubA_deleting_dtor_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) DebugSubA_deleting_dtor_shared_step((struct o_10003660_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
