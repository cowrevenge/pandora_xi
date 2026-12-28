/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018e90 */
#define XI_TYPED
#include "Shader_forward_indirect_shared_step_10018e90.h"

uintptr_t Shader_forward_indirect_shared_step(struct o_10018e90_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = self->f_8;
    t2 = g_10329024;
    self->f_0 = (uintptr_t)c_1032a064;
    if (((int32_t)t1) <= 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = t2;
    }
    else
    {
        eax = t1;
        edi = t2;
        if (((int32_t)eax) > 2)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            if (self->f_4 == 0)
            {
                ecx = (uintptr_t)self;
                edx = in_edx;
            }
            else
            {
                eax = self->f_4;
                *out_edx = in_edx;
                XI_CALL_AT(0, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)eax);
                t3 = (uint32_t)(*out_ecx);
                t4 = (*out_edx);
                self->f_4 = 0u;
                ecx = t3;
                edx = t4;
            }
        }
    }
    if (self->f_4 != 0)
    {
        eax = self->f_4;
        XI_CALL_AT(-8, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        self->f_4 = 0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_forward_indirect_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) Shader_forward_indirect_shared_step((struct o_10018e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
