/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034080 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_b_stub_10034080.h"
#include "Quat_SetIdentityChained_wrapper_a_10034090.h"
#include "call_atexit_stub_b_100340b0.h"

void forward_to_call_atexit_stub_b_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (Quat_SetIdentityChained_wrapper_a(0u, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    (XI_AT(0) call_atexit_stub_b((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_b_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_b_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
