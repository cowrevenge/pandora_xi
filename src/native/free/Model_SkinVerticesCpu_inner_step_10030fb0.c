/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_SkinVerticesCpu_inner_step_10030fb0.h"

void Model_SkinVerticesCpu_inner_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int32_t)xi_ld32(self + (16)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        edx = in_edx;
        ebx = 0u;
        ebp = (XI_GLOBAL(uint32_t, 0x103291c4u));
        edi = 0u;
L_10030fc7: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(self + (4)) + 8u));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (16)))
        {
            edx = t3;
            ebx = ebx + 0x20u;
            edi = edi + 1u;
            goto L_10030fc7;
        }
        ecx = t2;
    }
    t4 = xi_ld32(self + (12));
    t5 = xi_ld32(self + (16));
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c0u))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), 1u, 0xffffffffu);
    return;
}
