/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102597e0 */
#define XI_TYPED
#include "DmsgText_AppendString_wrapper_a_102597e0.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_AppendString_wrapper_a_inner_step_10258fc0.h"

uintptr_t DmsgText_AppendString_wrapper_a(struct o_10259340_1 *self, uintptr_t arg0, uintptr_t arg1, uintptr_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (arg2 == 0xFFFFFFFFu)
    {
        return 0u;
    }
    uintptr_t r = (DmsgText_AppendString_wrapper_a_inner_step(arg0, arg1, arg2, &pnx_callee_eax), pnx_callee_eax);
    r = (XI_AT(-12) DmsgText_AppendString(self, (struct o_10154bf0_v69 *)r, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx));
    return r;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendString_wrapper_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_AppendString_wrapper_a((struct o_10259340_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
