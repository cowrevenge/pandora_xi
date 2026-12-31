/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258c50 */
#define XI_TYPED
#include "forward_to_XiString_c_str_stub_c_10258c50.h"
#include "XiString_c_str_1018d470.h"

void forward_to_XiString_c_str_stub_c(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_1018d470_10258c50(uintptr_t, uintptr_t);
    uintptr_t pnx_callee_eax = 0u;
    pnx_tail_1018d470_10258c50((uintptr_t)((struct o_1018d470_0 *)((struct o_1007b1c0_v283 *)(*out_ecx))), (uintptr_t)(&pnx_callee_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_c_str_stub_c(a0, a1, a2) forward_to_XiString_c_str_stub_c((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
