/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e60ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecDXT_QuantizeColorKey_102e60ef.h"

void CD3DXCodecDXT_QuantizeColorKey(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    double x0;

    if (xi_ld32(self + (4)) == 0x32545844u) goto L_102e6111;
    eax = xi_ld32(self + (4));
    if (eax == 0x33545844u) goto L_102e6111;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x10329a20u));
L_102e6117: ;
    xi_stf32(self + (4204), (float)((float)x0));
    d1 = xi_fr(pnx_fcw, 1.0 / (double)xi_ldf32(self + (4204)));
    xi_stf32(self + (4208), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (28)) * (double)(XI_GLOBAL(uint32_t, 0x10346164u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d3 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, d2) * (double)(XI_GLOBAL(uint32_t, 0x1034617cu)));
    xi_stf32(self + (28), (float)((float)d3));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (32)) * (double)(XI_GLOBAL(uint32_t, 0x10346160u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d5 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, d4) * (double)(XI_GLOBAL(uint32_t, 0x10346178u)));
    xi_stf32(self + (32), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (36)) * (double)(XI_GLOBAL(uint32_t, 0x10346164u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, d6) * (double)(XI_GLOBAL(uint32_t, 0x1034617cu)));
    xi_stf32(self + (36), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (4204)) * (double)xi_ldf32(self + (40))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d9 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, d8) * (double)xi_ldf32(self + (4208)));
    xi_stf32(self + (40), (float)((float)d9));
    return;
L_102e6111: ;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x1033678cu));
    goto L_102e6117;
}
