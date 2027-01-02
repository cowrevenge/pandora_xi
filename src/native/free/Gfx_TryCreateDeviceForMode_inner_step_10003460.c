/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003460 */
#define XI_TYPED
#include "Gfx_TryCreateDeviceForMode_inner_step_10003460.h"

uint32_t Gfx_TryCreateDeviceForMode_inner_step(struct o_10003460_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10003460_t3 *t3;
    uintptr_t t4;
    t1 = (uintptr_t)self->f_4;
    *out_eax = t1;
    t2 = XI_CALL_AT(-12, (uintptr_t)self->f_4->f_0->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_4->f_0, (uintptr_t)0u, 7u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)arg1, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)arg3);
    if (((int32_t)t2) >= 0)
    {
        goto L_1000348c;
    }
    eax = t2;
    return (uint32_t)eax & 0xffffff00u;
L_1000348c:;
    t3 = self->f_4;
    *out_eax = (uintptr_t)t3;
    t4 = XI_CALL_AT(-12, (uintptr_t)self->f_4->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 6u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    return ((uint32_t)t4 & 0xffffff00u) | (((int32_t)t4) >= 0);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_TryCreateDeviceForMode_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a4) Gfx_TryCreateDeviceForMode_inner_step((struct o_10003460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
