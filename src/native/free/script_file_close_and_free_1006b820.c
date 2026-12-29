/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b820 */
#define XI_TYPED
#include "script_file_close_and_free_1006b820.h"
#include "fn_10311f70_10311f70.h"
#include "operator_delete_10311bf0.h"

void script_file_close_and_free(struct o_1006b820_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_esi = (*out_ecx);
    if (((int32_t)param_1->f_0) != 0)
    {
        *out_eax = (uintptr_t)param_1->f_0;
        *out_eax = (XI_AT(-8) fn_10311f70((void *)param_1, (struct o_10311f70_1 *)(*out_eax), 0u, (*out_edx), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
        *out_eax = (XI_AT(-8) operator_delete(param_1->f_4, out_eax, &pnx_callee_ecx));
        param_1->f_0 = 0;
        param_1->f_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_file_close_and_free(a0, a1, a2, a3, a4, a5) (XI_SP(a1) script_file_close_and_free((struct o_1006b820_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
