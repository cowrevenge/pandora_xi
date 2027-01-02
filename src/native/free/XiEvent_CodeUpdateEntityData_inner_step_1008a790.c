/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a790 */
#define XI_TYPED
#include "XiEvent_CodeUpdateEntityData_inner_step_1008a790.h"

void XiEvent_CodeUpdateEntityData_inner_step(struct o_1008a790_0 *self, uintptr_t ecx, uintptr_t arg_0x4, uintptr_t in_edx)
{
    uintptr_t reg_eax = 0u;
    struct o_1008a790_v0 *v_ecx;
    if (self->f_a0 == 0)
    {
        goto L_1008a7a2;
    }
    v_ecx = self->f_a0;
    reg_eax = XI_CALL((uintptr_t)v_ecx->f_0->a_0[4].f_4c, 0x17u, (uintptr_t)v_ecx->f_0, (uintptr_t)v_ecx, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
    return;
L_1008a7a2:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeUpdateEntityData_inner_step(a0, a1, a2, a3) XiEvent_CodeUpdateEntityData_inner_step((struct o_1008a790_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
