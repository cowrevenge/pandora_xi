/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159e50 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_j_stub_10159e50.h"
#include "TargetMenu_Init_wrapper_10159e60.h"
#include "call_atexit_stub_j_10159e80.h"

void forward_to_call_atexit_stub_j_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = ((XI_AT(-4) TargetMenu_Init_wrapper((uint32_t)(*out_eax), out_edx, &pnx_callee_esi)), 0u);
    (XI_AT(0) call_atexit_stub_j((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_j_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_j_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
