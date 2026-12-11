/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_inner_step_a_1029c4a0.h"

void sqgxShapeBegin_inner_step_a(uint32_t pnx_entry, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t13;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1029c4d8u: eax = in_eax; ecx = in_ecx; edx = in_edx; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1029c4d8;
    case 0x1029c502u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1029c502;
    case 0x1029c507u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1029c507;
    case 0x1029c5edu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1029c5ed;
    case 0x1029c5f5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1029c5f5;
    case 0x1029c619u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1029c619;
    case 0x1029c61du: eax = in_eax; ecx = in_ecx; edx = in_edx; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1029c61d;
    default: break;
    }
E_1029c4a0:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (844));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (848));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (852));
    if (arg_0x4 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (3620));
        edx = arg_0x4;
        loc_18 = t1;
        loc_14 = t2;
        loc_10 = t3;
E_1029c4d8:
        t4 = arg_0x14;
        arg_0x14 = (uint32_t)(edx);
        edx = arg7;
        ebx = arg4;
        ebp = t4 - (ecx << 2u) + 4u;
        ecx = arg3;
        esi = arg2;
        edi = arg6;
L_1029c507: ;
E_1029c507:
        d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (656)));
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (652)));
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (648)));
        d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (656))) * d5) + xi_fr(pnx_fcw, d6 * d6)) + xi_fr(pnx_fcw, d7 * d7)))));
        arg_0x4 = (float)((float)d8);
        d9 = (double)(float)xi_fr(pnx_fcw, d7 * (double)arg_0x4);
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * (double)arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * (double)arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_18) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + xi_fr(pnx_fcw, cow_bits2f(loc_10) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))) + xi_fr(pnx_fcw, cow_bits2f(loc_14) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)((float)d10));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1900)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1880)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d11));
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1900)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1884)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)((float)d12));
        t13 = (XI_GLOBAL(uint32_t, 0x1099d200u));
        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1900)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1888)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)((float)d14));
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_10) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8))) + xi_fr(pnx_fcw, cow_bits2f(loc_14) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)))) + xi_fr(pnx_fcw, cow_bits2f(loc_18) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))));
        if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            x0 = d15;
        }
        else
        {
            x0 = d15;
E_1029c5ed:
            x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        }
E_1029c5f5:
        xi_stf32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)((float)x0));
        t16 = arg_0x14 - 1u;
        t17 = arg_0x14;
        arg_0x14 = (uint32_t)(t16);
        if (t17 != 1u)
        {
            ecx = ecx + 0xcu;
            edx = edx + 0x10u;
            ebx = ebx + 8u;
            ebp = ebp + 8u;
            esi = esi + 0xcu;
            edi = edi + 0xcu;
            goto L_1029c502;
        }
E_1029c619: ;
    }
E_1029c61d:
    return;
L_1029c502: ;
E_1029c502:
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    goto L_1029c507;
}
