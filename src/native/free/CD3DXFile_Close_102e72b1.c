/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e72b1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFile_Close_102e72b1.h"

uint32_t CD3DXFile_Close(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (8)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329250u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* kernel32.dll!UnmapViewOfFile */
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(self + (8), (uint32_t)(0u));
        xi_st32(self + (12), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(self + (4)) == 0xffffffffu)
    {
        edi = (XI_GLOBAL(uint32_t, 0x10329104u));
    }
    else
    {
        eax = xi_ld32(self + (4));
        edi = (XI_GLOBAL(uint32_t, 0x10329104u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(0xffffffffu));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(self + (0)) != 0xffffffffu)
    {
        eax = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (0), (uint32_t)(0xffffffffu));
    }
    return 0u;
    return eax;
}
