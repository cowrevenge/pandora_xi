/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_SkinVerticesCpu_inner_step_10030fb0.h"

void Model_SkinVerticesCpu_inner_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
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

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) <= 0)
    {
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        edx = in_edx;
        ebx = 0u;
        ebp = (XI_GLOBAL(uint32_t, 0x103291c4u));
        edi = 0u;
L_10030fc7: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 8u));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x10u), ebp, 0x12u, 0u, t1, 0u, 1u, t1);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)))
        {
            edx = t3;
            ebx = ebx + 0x20u;
            edi = edi + 1u;
            goto L_10030fc7;
        }
        ecx = t2;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x103291c0u)), 0x12u, 0u, ecx, 0u, 4u, t5, t4, 1u, 0xffffffffu);
    return;
}
