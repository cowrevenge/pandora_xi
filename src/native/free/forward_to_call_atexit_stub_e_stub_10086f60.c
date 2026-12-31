/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086f60 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_e_stub_10086f60.h"
#include "XiAtelBuff_return_this_wrapper_10086f70.h"
#include "call_atexit_stub_e_10086f90.h"

void forward_to_call_atexit_stub_e_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (XiAtelBuff_return_this_wrapper(0u, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    (XI_AT(0) call_atexit_stub_e((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_e_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_e_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
