/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mem_AllocDefault_1002c890.h"

uint32_t Mem_AllocDefault(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x10028fd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 4u);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
