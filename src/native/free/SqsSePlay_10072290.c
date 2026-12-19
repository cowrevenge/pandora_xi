/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsSePlay_10072290.h"

uint32_t SqsSePlay(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    t1 = (XI_GLOBAL(uint32_t, 0x1047d130u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t1);
;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x100722c0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t1));
    t2 = in_edx;
    *out_edx = t2;
    return arg1;
    return 0u;
}
