/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000add0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_float_math_routine_1000add0.h"

uint32_t CDx_float_math_routine(unsigned char *self, uint32_t arg3, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    double x0;
    if (arg3 == 0u) goto L_1000ae26;
    if (arg3 != 1u)
    {
        eax = arg3 - 1u;
        goto L_1000ae2c;
    }
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)arg_0x8);
    if (!(d1 <= (double)(XI_GLOBAL(uint32_t, 0x10329a18u))))
    {
        eax = (arg3 - 1u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 1u, in_fswx);
        x0 = d1;
    }
    else
    {
        eax = (arg3 - 1u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 1u, in_fswx);
        x0 = d1;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10329a18u));
    }
    d2 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(self + (372)));
    xi_stf32(self + (372), (float)((float)d2));
    if ((xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10329a10u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10329a10u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_1000ae2c;
    }
    eax = xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10329a10u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    xi_st32(self + (372), (uint32_t)(0x43000000u));
    *out_edx = 0u;
    return (eax & 0xffffff00u) | 1u;
L_1000ae26: ;
    xi_st32(self + (372), (uint32_t)(0u));
    eax = arg3;
L_1000ae2c: ;
    *out_edx = 0u;
    return eax & 0xffffff00u;
    return eax;
}
