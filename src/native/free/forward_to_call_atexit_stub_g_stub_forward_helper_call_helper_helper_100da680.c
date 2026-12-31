/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da680 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_100da680.h"

/* not converted yet: forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_inner_step */
#ifdef XI_JUDGE32
#include "forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_inner_step_100d9930.h"
#define forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_inner_step(a0) (forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_inner_step)((uint32_t *)(uintptr_t)(a0))
#else
extern void forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_inner_step(uintptr_t);
#endif
void forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper(struct o_100da680_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_inner_step((uintptr_t)param_1), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper(a0, a1, a2) forward_to_call_atexit_stub_g_stub_forward_helper_call_helper_helper((struct o_100da680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
