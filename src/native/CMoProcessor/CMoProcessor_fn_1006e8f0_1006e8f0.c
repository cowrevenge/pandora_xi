/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006e8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006e8f0_1006e8f0.h"

void CMoProcessor_fn_1006e8f0(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d1;
    double d2;
    double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)arg3 <= 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = arg1;
        edx = arg2;
        esi = arg3;
L_1006e905: ;
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (48)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d1));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (52)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)((float)d2));
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (56)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)((float)d3));
        if (esi != 1u)
        {
            ecx = ecx + 0xcu;
            edx = edx + 0xcu;
            esi = esi - 1u;
            goto L_1006e905;
        }
        eax = arg4;
        edx = edx + 0xcu;
    }
    *out_edx = edx;
    return;
}
