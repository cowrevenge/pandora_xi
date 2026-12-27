/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211e80 */
#define XI_TYPED
#include "YkBuffer_dtor_10211e80.h"
#include "operator_delete_10311bf0.h"

void YkBuffer_dtor(struct o_10211e80_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_1033bcb8;
    if (param_1->f_4 != 0)
    {
        (XI_AT(-8) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
    }
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBuffer_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkBuffer_dtor((struct o_10211e80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
