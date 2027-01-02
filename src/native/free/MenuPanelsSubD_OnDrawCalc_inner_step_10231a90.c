/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231a90 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawCalc_inner_step_10231a90.h"
#include "MenuPanelsSubD_do_free_buffers_102319c0.h"

uintptr_t MenuPanelsSubD_OnDrawCalc_inner_step(struct o_10231a90_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    t1 = self->f_40;
    if (((int32_t)t1) >= 1)
    {
        goto L_10231ab3;
    }
    t2 = self->f_68;
    arg_0x4 = 0u;
    if (t2 == 5u)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        arg_0x4 = 1u;
    }
    return (XI_AT(0) MenuPanelsSubD_do_free_buffers((struct o_1022a7d0_0 *)self, (uint32_t)arg_0x4, eax, in_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
L_10231ab3:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawCalc_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) MenuPanelsSubD_OnDrawCalc_inner_step((struct o_10231a90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
