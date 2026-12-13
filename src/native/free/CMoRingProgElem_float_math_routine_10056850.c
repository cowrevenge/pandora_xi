/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoRingProgElem_float_math_routine_10056850.h"

void CMoRingProgElem_float_math_routine(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t10;
    double x0;
    if ((int32_t)arg_0x10 <= 0)
    {
        eax = arg_0x10;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x10;
        ecx = arg3;
        edx = in_edx;
        ebp = eax;
L_1005686e: ;
        d1 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
        if (d1 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d2 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
            if (d2 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)) / (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) * (double)(XI_GLOBAL(uint32_t, 0x1032a378u)));
                arg_0x10 = (float)((float)d3);
                if ((int32_t)arg2 > 0)
                {
                    edx = arg1 + 4u;
                    esi = arg2;
L_100568ab: ;
                    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
                    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
                    d6 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d5 * d5))));
                    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
                    if (!(d6 < d7))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx);
                        x0 = d6;
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx);
                        x0 = d6;
                        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) - x0) / (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) * (double)(XI_GLOBAL(uint32_t, 0x1032b7b8u))))) * (double)arg_0x10));
                        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d8));
                    }
                    if (esi != 1u)
                    {
                        edx = edx + 0xcu;
                        esi = esi - 1u;
                        goto L_100568ab;
                    }
                    edx = edx + 0xcu;
                }
            }
            d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)) - (double)(XI_GLOBAL(uint32_t, 0x1032b7b4u)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)((float)d9));
            t10 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)) * (double)(XI_GLOBAL(uint32_t, 0x1032b7b4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)((float)d11));
            eax = t10;
            ecx = ecx + 0x10u;
        }
        if (ebp != 1u)
        {
            ebp = ebp - 1u;
            goto L_1005686e;
        }
    }
    *out_edx = edx;
    return;
}
