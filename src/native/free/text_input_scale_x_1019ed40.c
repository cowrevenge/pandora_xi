/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ed40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_input_scale_x_1019ed40.h"
#include "free_ftol_10311c6c_10311c6c.h"

void text_input_scale_x(unsigned char *self, uint32_t arg1, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
double d1;

    d1 = xi_fr(pnx_fcw, (double)(int32_t)arg1 * (double)xi_ldf32(self + (76)));
    xi_fpush(pnx_st, pnx_top, d1);
    free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    return;
}
