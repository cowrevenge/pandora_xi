/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d960 */
#define XI_TYPED
#include "CXiMovie_UpdateIfPresent_inner_step_1021d960.h"

uint32_t CXiMovie_UpdateIfPresent_inner_step(struct o_1021d960_0 *self, uint32_t eax, uintptr_t ecx, uint32_t r, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t v_eax;
    uintptr_t t1;
    if (self->f_14 == 0)
    {
        v_eax = self->f_14;
        goto L_1021d974;
    }
    v_eax = self->f_14;
    *out_eax = v_eax;
    t1 = XI_CALL((uintptr_t)((struct o_1021d960_v0 *)v_eax)->f_0->a_0[0].f_1c_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021d960_v0 *)v_eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)v_eax);
    v_eax = t1;
    if (((int32_t)v_eax) >= 0)
    {
        goto L_1021d974;
    }
    return (uint32_t)v_eax & 0xffffff00u;
L_1021d974:;
    return ((uint32_t)v_eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_UpdateIfPresent_inner_step(a0, a1, a2, a3, a4, a5) CXiMovie_UpdateIfPresent_inner_step((struct o_1021d960_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
