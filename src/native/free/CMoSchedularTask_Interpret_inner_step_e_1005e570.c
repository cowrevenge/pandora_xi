/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_e_1005e570.h"

uint32_t CMoSchedularTask_Interpret_inner_step_e(unsigned char *self, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (4));
    arg_0x4 = (uint32_t)(t1);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(self + (156))));
    return 0u;
    return 0u;
}
