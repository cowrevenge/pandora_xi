/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aa260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshTriStrip_shared_step_102aa260.h"

void game_in_file_sqshTriStrip_shared_step(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double x0;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        ecx = eax + 8u;
        edx = eax + 8u;
        esi = 0u;
L_102aa27a: ;
        d1 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8));
        d2 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))))));
        if (!(d3 < (double)(XI_GLOBAL(uint32_t, 0x1032a42cu))))
        {
            x0 = d3;
            d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0);
            d5 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8)));
            xi_stf32(XI_PTR(unsigned char *, edx) + (-8), (uint32_t)((float)d5));
            d6 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)));
            xi_stf32(XI_PTR(unsigned char *, edx) + (-4), (uint32_t)((float)d6));
            d7 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
            xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d7));
        }
        else
        {
            x0 = d3;
            xi_st32(XI_PTR(unsigned char *, ecx) + (-8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x3f800000u));
        }
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
            ecx = ecx + 0xcu;
            edx = edx + 0xcu;
            esi = esi + 1u;
            goto L_102aa27a;
        }
    }
    return;
}
