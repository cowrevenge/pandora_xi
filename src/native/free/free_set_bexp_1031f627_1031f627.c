/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f627.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_set_bexp_1031f627_1031f627.h"

uint32_t free_set_bexp_1031f627(unsigned char *self, uint32_t arg3, uint32_t in_ebp, double arg_0x4, uint32_t arg_0xa, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
double d1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    d1 = arg_0x4;
    xi_stf64(pnx_sp0 + (-12), (double)(d1));
    t2 = arg_0xa;
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)(arg3 << 4u | (t2 & 0x800fu))));
    xi_fpush(pnx_st, pnx_top, xi_ldf64(pnx_sp0 + (-12)));
    return arg3 << 4u | (t2 & 0xffff0000u) | (t2 & 0x800fu);
    return 0u;
}
