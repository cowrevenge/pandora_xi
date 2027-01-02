/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102589a0 */
#define XI_TYPED
#include "forward_to_XiString_c_str_stub_b_102589a0.h"
#include "XiString_c_str_1018d470.h"

void forward_to_XiString_c_str_stub_b(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    XiString_c_str((struct o_1018d470_0 *)((struct o_10018370_0 *)(*out_ecx)), &pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_c_str_stub_b(a0, a1, a2) forward_to_XiString_c_str_stub_b((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
