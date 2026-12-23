/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8984.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_Begin_102e8984.h"

uint32_t CD3DXRenderToEnvMap_Begin(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (1136)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (208))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t1));
        t2 = xi_ld32(self + (8));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x474u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (160))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x474u)));
        t3 = (*out_edx);
        t4 = xi_ld32(self + (20));
        t5 = xi_ld32(self + (8));
        *out_edx = t3;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t5), 7u, (uint32_t)(uintptr_t)(t4));
        t6 = (*out_edx);
        t7 = xi_ld32(self + (8));
        *out_edx = t6;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (212))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x470u)));
        t8 = (*out_edx);
        edx = t8;
    }
    t9 = xi_ld32(self + (1136));
    t10 = xi_ld32(self + (8));
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (220))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9));
    t11 = xi_ld32(self + (8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (128))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x28u)));
    t12 = (*out_edx);
    t13 = xi_ld32(self + (8));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (132))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x2cu)));
    return 0u;
    return 0u;
}
