/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ed20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetScaleTimes0_1019ed20.h"

void TextInputFiles_GetScaleTimes0(unsigned char *self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) * (double)(XI_GLOBAL(uint32_t, 0x103295d8u))));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311c6cu)(in_eax, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
}
