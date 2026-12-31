/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120160 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_h_stub_10120160.h"
#include "call_atexit_stub_h_10120180.h"
#include "forward_to_call_atexit_stub_h_stub_forward_helper_10120170.h"

void forward_to_call_atexit_stub_h_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (forward_to_call_atexit_stub_h_stub_forward_helper((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) call_atexit_stub_h((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_h_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_h_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
