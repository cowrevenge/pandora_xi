/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d98f0 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_g_stub_100d98f0.h"
#include "call_atexit_stub_g_100d9910.h"

/* not converted yet: forward_to_call_atexit_stub_g_stub_forward_helper */
#ifdef XI_JUDGE32
#include "forward_to_call_atexit_stub_g_stub_forward_helper_100d9900.h"
#define forward_to_call_atexit_stub_g_stub_forward_helper(a0, a1) (forward_to_call_atexit_stub_g_stub_forward_helper)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void forward_to_call_atexit_stub_g_stub_forward_helper(uintptr_t, uintptr_t *);
#endif
void forward_to_call_atexit_stub_g_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (forward_to_call_atexit_stub_g_stub_forward_helper((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) call_atexit_stub_g((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

#undef forward_to_call_atexit_stub_g_stub_forward_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_g_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_g_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
