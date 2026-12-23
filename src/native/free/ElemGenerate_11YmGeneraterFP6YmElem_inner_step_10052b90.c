/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemGenerate_11YmGeneraterFP6YmElem_inner_step_10052b90.h"

void ElemGenerate_11YmGeneraterFP6YmElem_inner_step(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d1;
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(float, 0x1032b174u)));
    xi_stf32(self + (8), (float)((float)d1));
    return;
}
