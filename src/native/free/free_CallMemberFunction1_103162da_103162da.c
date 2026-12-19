/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103162da.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CallMemberFunction1_103162da_103162da.h"

void free_CallMemberFunction1_103162da(uint32_t arg1, uint32_t in_edx, uint32_t arg_0x0, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    ;

    t1 = arg_0x8;
    t2 = arg_0x0;
    arg_0x8 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (8)));
    pnx_gcall((uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
}
