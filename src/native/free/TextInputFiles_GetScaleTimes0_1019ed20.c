/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ed20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetScaleTimes0_1019ed20.h"
#include "free_ftol_10311c6c_10311c6c.h"

void TextInputFiles_GetScaleTimes0(unsigned char *self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) * (double)(XI_GLOBAL(float, 0x103295d8u))));
    free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx); return;
    return;
}
