/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f49b8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_End_102f49b8.h"

uint32_t CD3DXText_End(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (96)) != 0u) goto L_102f49c8;
    return 0x8876086cu;
L_102f49c8: ;
    t1 = xi_ld32(self + (100));
    t2 = xi_ld32(self + (4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (12));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0)))), (uint32_t)(uintptr_t)(t4));
    xi_st32(self + (96), (uint32_t)(0u));
    return 0u;
    return 0u;
}
