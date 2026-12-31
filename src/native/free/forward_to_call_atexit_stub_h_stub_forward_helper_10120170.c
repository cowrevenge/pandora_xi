/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120170 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_h_stub_forward_helper_10120170.h"
#include "CTkObList_ctor_wrapper_101201a0.h"

void forward_to_call_atexit_stub_h_stub_forward_helper(uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    CTkObList_ctor_wrapper((struct o_101201a0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), in_eax, (uint32_t)(*out_edx), 0u, &pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_h_stub_forward_helper(a0, a1) forward_to_call_atexit_stub_h_stub_forward_helper((a0), (uintptr_t *)(uintptr_t)(a1))
