/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_SetNextTag_10062de0.h"

void YmSchedulerTask_SetNextTag(unsigned char *self, uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;

    xi_st32(self + (136), (uint32_t)(arg1));
    if (arg1 != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
        {
            d1 = (double)xi_ldf32(self + (160));
            if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
            {
                d2 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (152)) - (double)xi_ldf32(self + (160)));
                xi_stf32(self + (152), (float)((float)d2));
            }
        }
    }
    return;
}
