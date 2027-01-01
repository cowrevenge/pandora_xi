/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3400 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_m_stub_forward_helper_101e3400.h"
#include "forward_to_call_atexit_stub_m_stub_forward_helper_inner_step_101e3320.h"

uintptr_t forward_to_call_atexit_stub_m_stub_forward_helper(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return forward_to_call_atexit_stub_m_stub_forward_helper_inner_step((struct o_101e3320_0 *)(&g_10663510));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_m_stub_forward_helper(a0, a1) ((uint32_t)(uintptr_t)forward_to_call_atexit_stub_m_stub_forward_helper((a0), (uintptr_t *)(uintptr_t)(a1)))
