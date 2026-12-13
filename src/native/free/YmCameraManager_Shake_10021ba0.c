/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_Shake_10021ba0.h"

void YmCameraManager_Shake(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    double x0;
    d1 = (double)xi_ldf32(self + (128));
    if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        xi_st32(self + (132), (uint32_t)(0x3f800000u));
        xi_st32(self + (124), (uint32_t)(arg1));
        eax = arg1;
    }
    d2 = (double)xi_ldf32(self + (128));
    if (!(d2 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(self + (128));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(self + (128));
        x0 = -x0;
    }
    d3 = (double)arg_0x4;
    d4 = xi_fr(pnx_fcw, x0 + x0);
    if ((xi_fsw(d3, d4, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        d5 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032a3bcu)));
        xi_stf32(self + (128), (float)((float)d5));
    }
    return;
}
