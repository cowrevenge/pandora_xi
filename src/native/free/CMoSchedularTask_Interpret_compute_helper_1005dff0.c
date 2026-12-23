/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005dff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_compute_helper_1005dff0.h"

uint32_t CMoSchedularTask_Interpret_compute_helper(uint32_t in_eax, uint32_t pnx_sp0_src, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, atan2((double)arg_0x4, (double)arg_0x8)));
    return in_eax;
    return 0u;
}
