/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233120 */
#define XI_TYPED
#include "forward_to_XiString_dtor_stub_10233120.h"
#include "XiString_dtor_1018d250.h"

void forward_to_XiString_dtor_stub(struct o_10233120_0 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XI_AT(0) XiString_dtor((uintptr_t)(&self->p_1c), in_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_dtor_stub(a0, a1, a2, a3) (XI_SP(a3) forward_to_XiString_dtor_stub((struct o_10233120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
