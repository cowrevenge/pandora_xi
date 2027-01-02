/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216a30 */
#define XI_TYPED
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"
#include "CTkTitle_ClearTitleString_10150d40.h"

uintptr_t CTkTitle_ClearTitleString_wrapper(struct o_102169e0_0 *self, uintptr_t *out_ecx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    self->f_30 = (uint16_t)0xffffu;
    if (g_1057847c == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = g_1057847c;
        reg_eax = in_eax;
        t1 = ((XI_AT(-8) CTkTitle_ClearTitleString((struct o_10150cd0_0 *)ecx, 2u, &pnx_callee_eax, out_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_ClearTitleString_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkTitle_ClearTitleString_wrapper((struct o_102169e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
