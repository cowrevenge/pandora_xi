/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a9d0 */
#define XI_TYPED
#include "Gfx_forward_indirect_shared_step_1006a9d0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "operator_delete_10311bf0.h"

void Gfx_forward_indirect_shared_step(struct o_1006a9d0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    void *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_1006a9d0_v16 *t6;
    uintptr_t t7;
    if (self->f_18 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        if (self->f_1c == 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = self->f_1c;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t1 = ((void *)(*out_ecx));
            t2 = (uint32_t)(*out_edx);
            self->f_1c = 0u;
            ecx = (uintptr_t)t1;
            edx = t2;
        }
        t3 = self->f_18;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        (YmFreeMem_prefixed(((void *)(*out_ecx)), t3, t3), 0u);
        t4 = (uintptr_t)((void *)(*out_ecx));
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    if (self->f_4 != 0)
    {
        eax = (uintptr_t)self->f_4;
        t6 = *((struct o_1006a9d0_v16 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t6->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)((struct o_1006a9d0_v16 **)eax));
        t7 = (*out_ecx);
        self->f_4 = 0;
        ecx = t7;
    }
    if (self->f_8 != 0)
    {
        eax = (uintptr_t)self->f_8;
        XI_CALL_AT(-4, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        self->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_forward_indirect_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) Gfx_forward_indirect_shared_step((struct o_1006a9d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
