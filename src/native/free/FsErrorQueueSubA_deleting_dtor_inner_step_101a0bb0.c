/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0bb0 */
#define XI_TYPED
#include "FsErrorQueueSubA_deleting_dtor_inner_step_101a0bb0.h"

void FsErrorQueueSubA_deleting_dtor_inner_step(struct o_101a0bb0_0 *self, uint32_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    struct o_101a07e0_v61 *ecx;
    struct o_101a07e0_v61 *t1;
    uint32_t *t2;
    uintptr_t t3;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_10337208;
    if (t1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = t1;
        *out_eax = (uintptr_t)ecx->a_0[0].f_0;
        t2 = ecx->a_0[0].f_0;
        t3 = XI_CALL_AT(0, (uintptr_t)(*t2), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)3u);
        eax = t3;
    }
    if (self->f_1c != 0)
    {
        ecx = self->f_1c;
        XI_CALL_AT(-4, (uintptr_t)(*ecx->a_0[0].f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsErrorQueueSubA_deleting_dtor_inner_step(a0, a1, a2, a3) (XI_SP(a2) FsErrorQueueSubA_deleting_dtor_inner_step((struct o_101a0bb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
