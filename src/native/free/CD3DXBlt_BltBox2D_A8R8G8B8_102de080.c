/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_A8R8G8B8_102de080.h"

void CD3DXBlt_BltBox2D_A8R8G8B8(unsigned char *self, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103ccb48u))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
}
