/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102645a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_BlockOutputPin_102645a0.h"

void CDynamicOutputPin_BlockOutputPin(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    t1 = xi_ld32(self + (188));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291fcu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1)));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (192));
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4));
    t6 = (*out_ecx);
    t7 = xi_ld32(self + (192));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329104u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t7));
    xi_st32(self + (196), (uint32_t)(2u));
    xi_st32(self + (192), (uint32_t)(0u));
    return;
}
