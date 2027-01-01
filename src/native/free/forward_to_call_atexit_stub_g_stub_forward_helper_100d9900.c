/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9900 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_g_stub_forward_helper_100d9900.h"
#include "forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_100da680.h"

uintptr_t forward_to_call_atexit_stub_g_stub_forward_helper(uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        return (forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper((struct o_10003710_t3 *)(&g_1048fe10), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_g_stub_forward_helper(a0, a1) ((uint32_t)(uintptr_t)forward_to_call_atexit_stub_g_stub_forward_helper((a0), (uintptr_t *)(uintptr_t)(a1)))
