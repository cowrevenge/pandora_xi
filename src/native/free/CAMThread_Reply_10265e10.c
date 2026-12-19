/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_Reply_10265e10.h"

void CAMThread_Reply(unsigned char *self, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg_0x4;
    t2 = xi_ld32(self + (4));
    xi_st32(self + (16), (uint32_t)(t1));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291fcu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t2));
    t4 = (*out_ecx);
    t5 = xi_ld32(self + (8));
    arg_0x4 = (uint32_t)(t5);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t5;
    ((void)pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t5))); return;
}
