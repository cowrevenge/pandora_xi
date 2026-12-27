/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205260 */
#define XI_TYPED
#include "call_gcGroupLeaveSet_stub_a_10205260.h"
#include "gcGroupLeaveSet_100e9050.h"

void call_gcGroupLeaveSet_stub_a(void *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (XI_AT(-8) gcGroupLeaveSet(param_1, 5u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *out_eax = pnx_callee_eax;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_gcGroupLeaveSet_stub_a(a0, a1, a2, a3) (XI_SP(a1) call_gcGroupLeaveSet_stub_a((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
