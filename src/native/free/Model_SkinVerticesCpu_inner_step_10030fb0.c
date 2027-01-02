/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030fb0 */
#define XI_TYPED
#include "Model_SkinVerticesCpu_inner_step_10030fb0.h"

void Model_SkinVerticesCpu_inner_step(struct o_10030fb0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((int32_t)self->f_10) <= 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        edx = in_edx;
        ebx = 0u;
        ebp = g_103291c4;
        edi = 0u;
    L_10030fc7:;
        t1 = *(uint32_t *)(ebx + self->f_4 + 8);
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)t1);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (((int32_t)(edi + 1u)) < ((int32_t)self->f_10))
        {
            edx = t3;
            ebx = (uint32_t)ebx + 0x20u;
            edi = edi + 1u;
            goto L_10030fc7;
        }
        ecx = t2;
    }
    t4 = self->f_c;
    t5 = self->f_10;
    XI_CALL_AT(-8, (uintptr_t)g_103291c0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)1u, (uintptr_t)0xffffffffu);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_SkinVerticesCpu_inner_step(a0, a1, a2, a3, a4) (XI_SP(a2) Model_SkinVerticesCpu_inner_step((struct o_10030fb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
