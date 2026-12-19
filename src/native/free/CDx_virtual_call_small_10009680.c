/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_virtual_call_small_10009680.h"

uint32_t CDx_virtual_call_small(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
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
    t1 = xi_ld32(self + (368));
    t2 = xi_ld32(self + (364));
    t3 = xi_ld32(self + (360));
    t4 = xi_ld32(self + (356));
    t5 = xi_ld32(self + (12));
    *out_eax = t5;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (144))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t5), 0u, 0u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}
