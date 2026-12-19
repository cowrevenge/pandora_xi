/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_forward_indirect_shared_step_10018e90.h"

void Shader_forward_indirect_shared_step(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (8));
    t2 = (XI_GLOBAL(uint32_t, 0x10329024u));
    xi_st32(self + (0), (uint32_t)(0x1032a064u));
    if ((int32_t)t1 <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = t2;
    }
    else
    {
        eax = t1;
        edi = t2;
        if ((int32_t)eax > 2)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            if (xi_ld32(self + (4)) == 0u)
            {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
            }
            else
            {
                eax = xi_ld32(self + (4));
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax));
                t3 = (*out_ecx);
                t4 = (*out_edx);
                xi_st32(self + (4), (uint32_t)(0u));
                ecx = t3;
                edx = t4;
            }
        }
    }
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (4), (uint32_t)(0u));
    }
    return;
}
