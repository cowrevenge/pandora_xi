/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_virtual_call_small_10009680.h"

uint32_t CDx_virtual_call_small(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    t1 = xi_ld32(self + (368));
    t2 = xi_ld32(self + (364));
    t3 = xi_ld32(self + (360));
    t4 = xi_ld32(self + (356));
    t5 = xi_ld32(self + (12));
    *out_eax = t5;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (144))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t5), 0u, 0u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}
