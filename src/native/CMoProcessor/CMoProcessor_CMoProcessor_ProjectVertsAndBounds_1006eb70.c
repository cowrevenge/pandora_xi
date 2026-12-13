/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006eb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_CMoProcessor_ProjectVertsAndBounds_1006eb70.h"

void CMoProcessor_CMoProcessor_ProjectVertsAndBounds(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t arg_0x10, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    double d10;
    double d12;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t11;
    uint32_t t13;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1006eb9eu: in_eax = machine_eax; ecx = in_ecx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_1006eb9e;
    case 0x1006ebabu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ebab;
    case 0x1006ec46u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ec46;
    case 0x1006ec48u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ec48;
    case 0x1006ec55u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ec55;
    case 0x1006ec5du: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ec5d;
    case 0x1006ec9eu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ec9e;
    case 0x1006eca6u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006eca6;
    case 0x1006ecb7u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ecb7;
    case 0x1006ecbfu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ecbf;
    case 0x1006eccau: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ecca;
    case 0x1006ecceu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ecce;
    case 0x1006ecd9u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ecd9;
    case 0x1006ecdfu: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ecdf;
    case 0x1006ece9u: eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1006ece9;
    case 0x1006eceau: eax = machine_eax; ecx = in_ecx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_1006ecea;
    default: break;
    }
E_1006eb70:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x461c4000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x461c4000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xc61c4000u));
    if ((int32_t)arg_0xc <= 0)
    {
        loc_8 = 0x461c4000u;
        loc_c = 0x461c4000u;
        loc_4 = 0xc61c4000u;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032c44cu));
    }
    else
    {
        edi = arg_0xc;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032c44cu));
E_1006eb9e:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
        eax = in_eax;
        ecx = arg_0x10;
        esi = arg2;
        loc_8 = 0x461c4000u;
        loc_c = 0x461c4000u;
        loc_4 = 0xc61c4000u;
L_1006ebab: ;
E_1006ebab:
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (24)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (56)));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (52)));
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (48)));
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (32))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (16)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (48)));
        arg_0xc = xi_as_u32((float)((float)d4));
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (36))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (20)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (52)));
        arg_0x10 = (float)((float)d5);
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (12))) + xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (44)))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (28)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (60)));
        if (!(d6 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
            x1 = d6;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
            x1 = d6;
E_1006ec46:
            x1 = -x1;
        }
E_1006ec48:
        if (x1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
E_1006ec55:
            x1 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
        }
E_1006ec5d:
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x1)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)arg_0x18);
        d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x1);
        arg_0xc = xi_as_u32((float)((float)d7));
        xi_stf32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)((float)d7));
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d8 * (double)arg_0x10)) * (double)arg_0x1c);
        arg_0x10 = (float)((float)d9);
        xi_stf32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)((float)d9));
        d10 = (double)xi_as_f32(arg_0xc);
        if (!(d10 < cow_bits2f(loc_c)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, cow_bits2f(loc_c), (*pnx_top), 2u, in_fswx);
            x1 = d9;
        }
        else
        {
            x1 = d9;
E_1006ec9e:
            t11 = arg_0xc;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
            eax = t11;
            loc_c = t11;
        }
E_1006eca6:
        d12 = (double)xi_as_f32(arg_0xc);
        if ((xi_fsw(d12, cow_bits2f(loc_4), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d12, cow_bits2f(loc_4), (*pnx_top), 2u, in_fswx) & 0x4100u;
        }
        else
        {
E_1006ecb7:
            t13 = arg_0xc;
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t13));
            eax = t13;
            loc_4 = t13;
        }
E_1006ecbf:
        if (!(x1 < cow_bits2f(loc_8)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, cow_bits2f(loc_8), (*pnx_top), 2u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, cow_bits2f(loc_8), (*pnx_top), 2u, in_fswx);
E_1006ecca:
            xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x1));
        }
E_1006ecce:
        if ((xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1006ecd9:
            x0 = (double)arg_0x10;
        }
E_1006ecdf:
        if (edi != 1u)
        {
            esi = esi + 0x24u;
            edi = edi - 1u;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            goto L_1006ebab;
        }
E_1006ece9:
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_1006ecea:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)cow_bits2f(loc_c)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(loc_8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(loc_4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)x0));
    return;
}
