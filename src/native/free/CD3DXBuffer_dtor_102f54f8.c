/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f54f8 */
#define XI_TYPED
#include "CD3DXBuffer_dtor_102f54f8.h"
#include "operator_delete_10311bf0.h"

void CD3DXBuffer_dtor(struct o_102f54f8_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (struct o_10028cd0_v255 *)c_103485e0;
    if (param_1->f_c != 0)
    {
        (XI_AT(-8) operator_delete(param_1->f_c, &pnx_callee_eax, &pnx_callee_ecx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXBuffer_dtor((struct o_102f54f8_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
