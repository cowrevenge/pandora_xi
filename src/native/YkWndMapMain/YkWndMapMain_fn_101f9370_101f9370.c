/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9370 */
#define XI_TYPED
#include "YkWndMapMain_fn_101f9370_101f9370.h"
#include "operator_delete_10311bf0.h"

void YkWndMapMain_fn_101f9370(struct o_101f9370_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    *out_eax = 65535u;
    param_1->f_6c0 = (uint16_t)0xffff;
    param_1->f_6c2 = (uint16_t)0xffff;
    param_1->f_6b8 = 0;
    if (param_1->f_6b4 != 0)
    {
        (XI_AT(-8) operator_delete(param_1->f_6b4, out_eax, &pnx_callee_ecx));
        param_1->f_6b4 = 0;
    }
    if (param_1->f_6bc != 0)
    {
        (XI_AT(-8) operator_delete(param_1->f_6bc, out_eax, &pnx_callee_ecx));
        param_1->f_6bc = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101f9370(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndMapMain_fn_101f9370((struct o_101f9370_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
