/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f2d0 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_o_stub_1022f2d0.h"
#include "call_atexit_stub_o_1022f300.h"
#include "forward_to_call_atexit_stub_o_stub_inner_step_1022f2e0.h"

void forward_to_call_atexit_stub_o_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = ((XI_AT(-4) forward_to_call_atexit_stub_o_stub_inner_step((uint32_t)(*out_eax), out_edx, &pnx_callee_esi)), 0u);
    (XI_AT(0) call_atexit_stub_o((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_o_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_o_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
