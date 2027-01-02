/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030ef0 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step_10030ef0.h"

void CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(struct o_10030ef0_0 *self)
{
    XI_ENTER
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t t1;
    uint32_t t2;
    if (((int32_t)self->f_10) > 0)
    {
        ebx = g_103291c4;
        ebp = 0u;
        edi = 0u;
    L_10030f07:;
        t1 = self->f_4;
        *(uint8_t *)(edi + t1 + 20) = (uint8_t)1u;
        t2 = *(uint32_t *)(edi + self->f_4 + 8);
        XI_CALL_AT(-16, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_4, (uintptr_t)0u, 1u, (uintptr_t)t2);
        if (((int32_t)(ebp + 1u)) < ((int32_t)self->f_10))
        {
            ebp = ebp + 1u;
            edi = (uint32_t)edi + 0x20u;
            goto L_10030f07;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step(a0, a1) (XI_SP(a1) CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_inner_step((struct o_10030ef0_0 *)(uintptr_t)(a0)))
