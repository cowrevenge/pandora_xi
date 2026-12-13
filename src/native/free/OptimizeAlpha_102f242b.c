/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f242b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OptimizeAlpha_102f242b.h"
#include "D3DX_dxtn_fpu_set_truncate_102f22ef.h"

void OptimizeAlpha(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d24;
    double d25;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t loc_24;
    double loc_2c_f;
    double loc_8_f;
    double loc_c_f;
    uint32_t t23;
    uint32_t t3;
    double x0;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if (arg_0x10 != 6u)
    {
        esi = arg_0x10;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10348338u));
        ebx = 0x10348358u;
        loc_20 = 0x10348338u;
    }
    else
    {
        esi = arg_0x10;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10348378u));
        ebx = 0x10348390u;
        loc_20 = 0x10348378u;
    }
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
    if (esi != 8u)
    {
        edx = 0u;
        loc_8_f = (double)(float)1.0;
        loc_c_f = (double)(float)0.0;
        goto L_102f2497;
    }
    edx = 0u;
    loc_8_f = (double)(float)1.0;
    loc_c_f = (double)(float)0.0;
L_102f2467: ;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3 + edx * 4u));
    if (!(d1 < loc_8_f))
    {
        eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d1, loc_8_f, (*pnx_top), 0u, in_fswx);
        ecx = arg3 + edx * 4u;
    }
    else
    {
        ecx = arg3 + edx * 4u;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), loc_c_f, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), loc_c_f, (*pnx_top), 0u, in_fswx);
    }
    else
    {
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
    if (edx + 1u < 0x10u)
    {
        edx = edx + 1u;
        loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
        loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
        goto L_102f2467;
    }
    edx = edx + 1u;
L_102f24e3: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi - 1u));
    if ((int32_t)(esi - 1u) >= 0)
    {
        edi = esi - 1u;
        x0 = (double)(int32_t)(esi - 1u);
    }
    else
    {
        edi = esi - 1u;
        x0 = (double)(int32_t)(esi - 1u);
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
    }
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)x0));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-84)));
    t3 = (D3DX_dxtn_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    eax = t3;
    loc_24 = 0u;
    loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
L_102f2502: ;
    d4 = xi_fr(pnx_fcw, loc_c_f - (double)xi_ldf32(pnx_sp0 + (-8)));
    if (d4 < (double)(XI_GLOBAL(uint32_t, 0x1032ae50u)))
    {
        x0 = d4;
        goto L_102f26be;
    }
    x0 = d4;
    d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) / x0);
    xi_stf32(pnx_sp0 + (-44), (float)((float)d5));
    if (esi == 0u)
    {
        loc_2c_f = d5;
    }
    else
    {
        loc_2c_f = d5;
        eax = ebx;
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) - ebx;
        edx = xi_ld32(pnx_sp0 + (-32)) - ebx;
L_102f2533: ;
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        xi_stf32(XI_PTR(unsigned char *, eax + ecx), (uint32_t)((float)d6));
        if (esi != 1u)
        {
            eax = eax + 4u;
            esi = esi - 1u;
            goto L_102f2533;
        }
        esi = arg_0x10;
    }
    if (esi == 6u)
    {
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)1.0));
    }
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)0.0));
    edx = 0u;
    loc_10_f = (double)(float)0.0;
    loc_14_f = (double)(float)0.0;
    loc_18_f = (double)(float)0.0;
    loc_1c_f = (double)(float)0.0;
L_102f2571: ;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 + edx * 4u)) - (double)xi_ldf32(pnx_sp0 + (-8))) * loc_2c_f);
    if (!(d7 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = arg3 + edx * 4u;
        x0 = d7;
        goto L_102f25ad;
    }
    eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    ecx = arg3 + edx * 4u;
    x0 = d7;
    if (esi != 6u) goto L_102f25a9;
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    if (!(xi_fsw(d8, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx) >> 8u & 1u))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx);
        goto L_102f262e;
    }
L_102f25a9: ;
    eax = 0u;
L_102f25ec: ;
    if (eax < esi)
    {
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)))));
        d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ebx))) + loc_10_f);
        xi_stf32(pnx_sp0 + (-16), (float)((float)d13));
        d14 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + ebx));
        d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d14) + loc_18_f);
        xi_stf32(pnx_sp0 + (-24), (float)((float)d15));
        d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(pnx_sp0 + (-32))))) + loc_14_f);
        xi_stf32(pnx_sp0 + (-20), (float)((float)d16));
        d17 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(pnx_sp0 + (-32))));
        d18 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * d17) + loc_1c_f);
        xi_stf32(pnx_sp0 + (-28), (float)((float)d18));
        eax = eax * 4u + xi_ld32(pnx_sp0 + (-32));
        loc_10_f = d13;
        loc_14_f = d16;
        loc_18_f = d15;
        loc_1c_f = d18;
    }
L_102f262e: ;
    if (edx + 1u < 0x10u)
    {
        edx = edx + 1u;
        goto L_102f2571;
    }
    if ((xi_fsw(loc_18_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_18_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_18_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        d19 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) - xi_fr(pnx_fcw, loc_10_f / loc_18_f));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d19));
        loc_8_f = d19;
    }
    if ((xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        d20 = (double)(float)xi_fr(pnx_fcw, loc_c_f - xi_fr(pnx_fcw, loc_14_f / loc_1c_f));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d20));
        loc_c_f = d20;
    }
    if ((xi_fsw(loc_8_f, loc_c_f, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, loc_c_f, (*pnx_top), 0u, in_fswx);
    }
    else
    {
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)loc_8_f));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_f2bits(loc_c_f)));
        eax = cow_f2bits(loc_c_f);
        loc_c_f = (double)(float)loc_8_f;
    }
    d21 = xi_fr(pnx_fcw, loc_10_f * loc_10_f);
    if (!(d21 < (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u)), (*pnx_top), 0u, in_fswx);
        goto L_102f26af;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u)), (*pnx_top), 0u, in_fswx);
    d22 = xi_fr(pnx_fcw, loc_14_f * loc_14_f);
    if (d22 < (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u))) goto L_102f26c0;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u)), (*pnx_top), 0u, in_fswx);
L_102f26af: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 + 1u));
    if (loc_24 + 1u < 8u)
    {
        loc_24 = loc_24 + 1u;
        goto L_102f2502;
    }
L_102f26c0: ;
    t23 = (XI_GLOBAL(uint32_t, 0x109b262cu));
    arg_0x10 = (uint32_t)(t23);
    pnx_fcw = arg_0x10;
    d24 = (double)xi_ldf32(pnx_sp0 + (-8));
    if (!(d24 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t23 & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebx = xi_ld32(pnx_sp0 + (-88));
        esi = xi_ld32(pnx_sp0 + (-92));
        edi = xi_ld32(pnx_sp0 + (-96));
        d25 = (double)xi_ldf32(pnx_sp0 + (-8));
        if ((xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
        {
            x0 = (double)xi_ldf32(pnx_sp0 + (-8));
        }
        else
        {
            x0 = 1.0;
        }
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-88));
        esi = xi_ld32(pnx_sp0 + (-92));
        edi = xi_ld32(pnx_sp0 + (-96));
        x0 = 0.0;
    }
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)x0));
    if (!(loc_c_f < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (arg1 & 0xffff0000u) | (uint16_t)xi_fsw(loc_c_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        if ((xi_fsw(loc_c_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
        {
            x0 = loc_c_f;
        }
        else
        {
            x0 = 1.0;
        }
    }
    else
    {
        x0 = 0.0;
    }
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)x0));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102f2497: ;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3 + edx * 4u));
    if (!(d2 < loc_8_f))
    {
        eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d2, loc_8_f, (*pnx_top), 0u, in_fswx);
        ecx = arg3 + edx * 4u;
    }
    else
    {
        eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d2, loc_8_f, (*pnx_top), 0u, in_fswx);
        ecx = arg3 + edx * 4u;
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
    }
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), loc_c_f, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), loc_c_f, (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), loc_c_f, (*pnx_top), 0u, in_fswx);
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
    }
    if (edx + 1u < 0x10u)
    {
        edx = edx + 1u;
        loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
        loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
        goto L_102f2497;
    }
    edx = edx + 1u;
    goto L_102f24e3;
L_102f25ad: ;
    d9 = (double)xi_ldf32(pnx_sp0 + (-40));
    if (xi_fsw(x0, d9, (*pnx_top), 1u, in_fswx) >> 8u & 1u) goto L_102f25da;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d9, (*pnx_top), 1u, in_fswx);
    if (esi != 6u) goto L_102f25d6;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    if (d10 <= (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx);
        goto L_102f262e;
    }
L_102f25d6: ;
    eax = edi;
    goto L_102f25ec;
L_102f25da: ;
    d11 = (double)(float)xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d11));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, d11)));
    eax = (uint32_t)xi_fist32(pnx_fcw, d11);
    goto L_102f25ec;
L_102f26be: ;
    goto L_102f26c0;
}
