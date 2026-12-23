/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de36e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_X8R8G8B8_102de36e.h"

void CD3DXBlt_BltBox2D_X8R8G8B8(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4176));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4176));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4188));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (24));
    *out_edx = xi_ld32(self + (4));
    t7 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103ccb4cu))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
}
