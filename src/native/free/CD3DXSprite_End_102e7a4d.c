/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7a4d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_End_102e7a4d.h"

uint32_t CD3DXSprite_End(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        eax = 0u;
        edx = t3;
    }
    else
    {
        eax = 0x80004005u;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
