/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f492b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_Begin_102f492b.h"

uint32_t CD3DXText_Begin(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t ecx;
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
    if (xi_ld32(self + (96)) == 0u) goto L_102f493b;
    return 0x8876086cu;
L_102f493b: ;
    if (xi_ld32(self + (100)) == 0u) goto L_102f494a;
    if (xi_ld32(self + (104)) != 0u)
    {
        edx = in_edx;
        goto L_102f4986;
    }
L_102f494a: ;
    edx = in_edx;
    ebx = 0u;
L_102f494d: ;
    t1 = xi_ld32(self + (4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (208))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t1));
    t2 = (*out_edx);
    t3 = xi_ld32(self + (4));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t3), 7u, 0u);
    if (ebx == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u);
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u);
    }
    t4 = xi_ld32(self + (4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (212))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(ecx));
    t6 = (*out_edx);
    if (ebx + 1u < 2u)
    {
        edx = t6;
        ebx = ebx + 1u;
        goto L_102f494d;
    }
    edx = t6;
L_102f4986: ;
    t7 = xi_ld32(self + (12));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0)))), (uint32_t)(uintptr_t)(t7));
    t8 = (*out_edx);
    t9 = xi_ld32(self + (100));
    t10 = xi_ld32(self + (4));
    *out_edx = t8;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (220))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9));
    t11 = (*out_edx);
    t12 = xi_ld32(self + (104));
    t13 = xi_ld32(self + (4));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12));
    xi_st32(self + (96), (uint32_t)(1u));
    return 0u;
    return 0u;
}
