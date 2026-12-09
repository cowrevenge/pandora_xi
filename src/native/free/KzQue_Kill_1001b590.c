/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzQue_Kill_1001b590.h"

void KzQue_Kill(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    uint32_t eax;
    double x0;

    if (xi_ld8(self + (8)) == 0u)
    {
        eax = xi_ld8(self + (8));
        goto L_1001b59e;
    }
    eax = xi_ld8(self + (8));
    if (eax != 1u) goto L_1001b5ce;
    eax = eax - 1u;
L_1001b59e: ;
    d1 = (double)xi_ldf32(self + (32));
    d2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(self + (20), (float)((float)d1));
    xi_stf32(self + (12), (float)((float)d1));
    if (!(d1 <= d2))
    {
        x0 = d1;
        goto L_1001b5be;
    }
    x0 = d1;
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st8(self + (8), (uint8_t)(3u));
    return;
L_1001b5be: ;
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (16)) / x0);
    xi_st8(self + (8), (uint8_t)(3u));
    xi_stf32(self + (24), (float)((float)-d3));
L_1001b5ce: ;
    return;
}
