/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259820 */
#define XI_TYPED
#include "DmsgText_AppendString_wrapper_10259820.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_AppendString_wrapper_inner_step_10259020.h"

uintptr_t DmsgText_AppendString_wrapper(struct o_10259820_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg3 != 0xffffffffu)
    {
        goto L_10259832;
    }
    return 0u;
L_10259832:;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = (DmsgText_AppendString_wrapper_inner_step(arg1, arg2, arg3, out_eax), (*out_eax));
    t2 = (*out_edx);
    t3 = (XI_AT(-12) DmsgText_AppendString((struct o_10259340_1 *)self, (struct o_10154bf0_v69 *)t1, 0u, 0u, (*out_edx), 0u, &pnx_callee_ecx, out_edx));
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendString_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) DmsgText_AppendString_wrapper((struct o_10259820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
