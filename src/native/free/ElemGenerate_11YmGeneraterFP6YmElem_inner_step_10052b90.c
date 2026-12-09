/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemGenerate_11YmGeneraterFP6YmElem_inner_step_10052b90.h"

void ElemGenerate_11YmGeneraterFP6YmElem_inner_step(unsigned char *self, uint32_t in_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032b174u)));
    xi_stf32(self + (8), (float)((float)d1));
    return;
}
