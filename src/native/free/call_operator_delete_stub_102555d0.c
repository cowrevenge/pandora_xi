/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102555d0 */
#define XI_TYPED
#include "call_operator_delete_stub_102555d0.h"
#include "operator_delete_10311bf0.h"

void call_operator_delete_stub(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    (XI_AT(-8) operator_delete((*out_eax), out_eax, &pnx_callee_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_operator_delete_stub(a0, a1, a2, a3, a4) (XI_SP(a2) call_operator_delete_stub((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
