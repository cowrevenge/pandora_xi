/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_Reply_10265e10.h"

void CAMThread_Reply(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg_0x4;
    t2 = xi_ld32(self + (4));
    xi_st32(self + (16), (uint32_t)(t1));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291fcu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t2));
    t4 = (*out_ecx);
    t5 = xi_ld32(self + (8));
    arg_0x4 = (uint32_t)(t5);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t5;
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t5))); return;
}
