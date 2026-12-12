/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101898b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "color_logic_small_101898b0.h"

void color_logic_small(uint32_t arg1, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    uint32_t t1;
    uint32_t t3;
    t1 = (uint32_t)(int16_t)arg_0x8 - (uint32_t)(int16_t)arg3;
    arg_0x8 = (uint32_t)(t1);
    d2 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(arg3 + t3)));
    *out_edx = arg1;
    return;
}
