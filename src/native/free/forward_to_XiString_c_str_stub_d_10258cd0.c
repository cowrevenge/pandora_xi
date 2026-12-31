/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258cd0 */
#define XI_TYPED
#include "forward_to_XiString_c_str_stub_d_10258cd0.h"

/* not converted yet: XiString_c_str */
#ifdef XI_JUDGE32
#include "XiString_c_str_1018d470.h"
#define XiString_c_str(a0, a1) (XiString_c_str)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiString_c_str(uintptr_t, uintptr_t *);
#endif
uintptr_t forward_to_XiString_c_str_stub_d(struct o_10258820_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t adjusted_self = 0u;
    adjusted_self = (uintptr_t)(&self->a_4[0]);
    *out_ecx = (uintptr_t)((struct o_100964a0_v10 *)adjusted_self);
    uintptr_t result = (XiString_c_str((uintptr_t)((struct o_100964a0_v10 *)adjusted_self), &pnx_callee_eax), pnx_callee_eax);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

#undef XiString_c_str

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_c_str_stub_d(a0, a1, a2) ((uint32_t)(uintptr_t)forward_to_XiString_c_str_stub_d((struct o_10258820_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
