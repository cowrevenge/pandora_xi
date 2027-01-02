/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258910 */
#define XI_TYPED
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "XiString_c_str_1018d470.h"

uintptr_t forward_to_XiString_c_str_stub_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10258910_1 *in0_ecx = ((struct o_10258910_1 *)(*out_ecx));
    struct o_10258910_1 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        return (XiString_c_str((struct o_1018d470_0 *)(&self->a_0[2]), &pnx_callee_eax), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_c_str_stub_a(a0, a1, a2) ((uint32_t)(uintptr_t)forward_to_XiString_c_str_stub_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
