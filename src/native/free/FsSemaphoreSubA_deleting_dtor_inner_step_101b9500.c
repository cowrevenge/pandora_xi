/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9500 */
#define XI_TYPED
#include "FsSemaphoreSubA_deleting_dtor_inner_step_101b9500.h"

void FsSemaphoreSubA_deleting_dtor_inner_step(struct o_1001b4e0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (uint32_t)self->f_4;
    self->f_0 = (uintptr_t)c_10337b14;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0u);
    t3 = (uint32_t)(*out_edx);
    t4 = (uint32_t)self->f_4;
    XI_CALL_AT(0, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSemaphoreSubA_deleting_dtor_inner_step(a0, a1, a2, a3, a4) (XI_SP(a2) FsSemaphoreSubA_deleting_dtor_inner_step((struct o_1001b4e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
