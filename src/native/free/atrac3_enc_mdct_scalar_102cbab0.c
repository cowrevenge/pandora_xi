/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cbab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_mdct_scalar_102cbab0.h"

void atrac3_enc_mdct_scalar(uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[4216];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4176;
double d1;
    double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d16;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t13;
    uint32_t t17;
    uint32_t t18;
    uint32_t t25;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    double x0;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4144), (uint32_t)(in_edi));
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (10824)) * 4u));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d1));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (11028)) * 4u));
    xi_stf32(pnx_sp0 + (-36), (float)((float)d2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4120))));
    d3 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (11232)) * 4u));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d3));
    d4 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (11436)) * 4u));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103cc108u));
    eax = 0x103cc108u;
    esi = arg_0x4;
    edi = arg_0x4 + 0x2000u;
    loc_10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4120));
    loc_c = 0x103cc108u;
L_102cbb19: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    ecx = esi - xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0x17f0u;
    edx = esi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0x1800u;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) << 4u;
    esi = 0u;
    loc_14 = loc_10;
    loc_8 = 0u;
L_102cbb47: ;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103caca0u + eax))) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103caca4u + eax)));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d5));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 + xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103caca0u + eax)))) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103caca8u + eax)));
    d10 = (double)(float)xi_fr(pnx_fcw, d9 + d8);
    xi_stf32(pnx_sp0 + (-24), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, d10 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 - d8) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cacacu + eax))));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 - d8) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cacacu + eax)));
    xi_stf32(XI_PTR(unsigned char *, loc_14) + (-16), (uint32_t)((float)d11));
    xi_stf32(XI_PTR(unsigned char *, loc_14) + (0), (uint32_t)((float)d12));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 4u));
    if ((int32_t)(loc_8 + 1u) < 4)
    {
        ecx = ecx + 4u;
        edx = edx + 4u;
        esi = loc_8 + 1u;
        edi = edi + 4u;
        loc_14 = loc_14 + 4u;
        loc_8 = loc_8 + 1u;
        goto L_102cbb47;
    }
    edi = edi + 4u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 0x20u));
    if ((int32_t)(loc_c + 4u) < (int32_t)0x103cc308u)
    {
        eax = loc_c + 4u;
        esi = arg_0x4;
        loc_10 = loc_10 + 0x20u;
        loc_c = loc_c + 4u;
        goto L_102cbb19;
    }
    esi = arg_0x4;
    edi = esi + 0x1000u;
    ecx = 0x400u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = 0x103cb4a0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104));
L_102cbbe7: ;
    eax = esi;
    edx = 4u;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
L_102cbbf0: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16));
    d15 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0));
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-32));
    xi_stf32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 - cow_bits2f(t13)) * x0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-32), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 - cow_bits2f(t13)) * x0) + d15) + d16)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 - d15) * x0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-16), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 - d15) * x0) + cow_bits2f(t13)) + d14)));
    if (edx != 1u)
    {
        eax = eax + 4u;
        edx = edx - 1u;
        goto L_102cbbf0;
    }
    if ((int32_t)(ecx + 8u) < (int32_t)0x103cb6a0u)
    {
        ecx = ecx + 8u;
        esi = esi + 0x40u;
        goto L_102cbbe7;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
    edi = 4u;
    loc_8 = 4u;
L_102cbc4b: ;
    t17 = (uint32_t)((int32_t)(edi - (uint32_t)((int32_t)edi >> 0x1fu)) >> 1u) - 0x80u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t17));
    t18 = edi * 0x10u + 0x10u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi << 4u));
    eax = t17;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4136));
    loc_10 = t17;
    loc_14 = edi << 4u;
    edi = edi << 4u;
    loc_18 = t18;
L_102cbc6f: ;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cb69cu + eax * 4u));
    eax = ecx + edi;
L_102cbc79: ;
    edx = 0u;
    esi = ecx + loc_18;
L_102cbc80: ;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16))) * x0);
    d20 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
    d21 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16));
    xi_stf32(XI_PTR(unsigned char *, esi) + (-16), (uint32_t)((float)d19));
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0x10u)) - d20) * x0);
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d22));
    d23 = xi_fr(pnx_fcw, d21 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u)));
    xi_stf32(XI_PTR(unsigned char *, ecx + edx * 4u), (uint32_t)((float)d23));
    d24 = xi_fr(pnx_fcw, d20 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0x10u)));
    xi_stf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0x10u), (uint32_t)((float)d24));
    if ((int32_t)(edx + 1u) < 4)
    {
        edx = edx + 1u;
        esi = esi + 4u;
        goto L_102cbc80;
    }
    if (ecx + 0x20u != eax)
    {
        ecx = ecx + 0x20u;
        goto L_102cbc79;
    }
    ecx = ecx + 0x20u;
    t25 = loc_8 * 2u - 1u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t25));
    eax = t25 << 4u;
    ecx = ecx - edi;
    loc_c = t25;
L_102cbccd: ;
    edx = ecx + 0x20u;
    esi = eax + ecx - 0x10u;
    edi = 4u;
L_102cbcd9: ;
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) + (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-32)));
    xi_stf32(XI_PTR(unsigned char *, edx) + (-32), (uint32_t)((float)d26));
    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edx) + (-16), (uint32_t)((float)d27));
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)((float)d28));
    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-32)) + (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (16)));
    xi_stf32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)((float)d29));
    if (edi != 1u)
    {
        edx = edx + 4u;
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_102cbcd9;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 8u));
    if ((int32_t)(loc_c - 8u) > 0)
    {
        eax = eax - 0x80u;
        ecx = ecx + 0x40u;
        loc_c = loc_c - 8u;
        goto L_102cbccd;
    }
    ecx = ecx + 0x40u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + loc_8));
    if ((int32_t)(loc_10 + loc_8) <= 0)
    {
        eax = loc_10 + loc_8;
        ecx = ecx + loc_14;
        edi = loc_14;
        loc_10 = loc_10 + loc_8;
        goto L_102cbc6f;
    }
    esi = loc_8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi * 2u));
    if (esi * 2u != 0x80u)
    {
        loc_8 = esi * 2u;
        goto L_102cbc48;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4136));
    edx = 0x80u;
L_102cbd50: ;
    ecx = 4u;
L_102cbd55: ;
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (2048))) * (double)(XI_GLOBAL(uint32_t, 0x10343d7cu)));
    d31 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (2048));
    xi_stf32(XI_PTR(unsigned char *, eax) + (2048), (uint32_t)((float)d30));
    d32 = xi_fr(pnx_fcw, d31 + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d32));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_102cbd55;
    }
    eax = eax + 4u;
    if (edx != 1u)
    {
        edx = edx - 1u;
        goto L_102cbd50;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    ecx = 0xfffff000u;
    edx = arg_0x4 + 0x400u;
    esi = arg_0x4 + 0x7fcu;
L_102cbd91: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    arg_0x4 = (uint32_t)(eax + ecx);
    eax = eax - 0x10u;
    edi = 0u;
    loc_8 = 0u;
L_102cbda5: ;
    d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + edi * 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)((float)d33));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    t34 = arg_0x4 + 4u;
    arg_0x4 = (uint32_t)(t34);
    if ((int32_t)(loc_8 + 1u) < 4)
    {
        edi = loc_8 + 1u;
        loc_8 = loc_8 + 1u;
        goto L_102cbda5;
    }
    t35 = xi_ld32(XI_PTR(unsigned char *, eax + ecx + 0x10u));
    xi_st32(XI_PTR(unsigned char *, edx) + (-1024), (uint32_t)(t35));
    t36 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, eax + ecx + 0x18u));
    xi_st32(XI_PTR(unsigned char *, edx) + (1024), (uint32_t)(t37));
    t38 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, edx) + (2048), (uint32_t)(t38));
    xi_st32(XI_PTR(unsigned char *, esi) + (-1024), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t39 = xi_ld32(XI_PTR(unsigned char *, eax + ecx + 0x14u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (1024), (uint32_t)(t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, eax + ecx + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, esi) + (2048), (uint32_t)(t41));
    if ((int32_t)(ecx + 0x20u) < 0)
    {
        ecx = ecx + 0x20u;
        edx = edx + 4u;
        esi = esi - 4u;
        goto L_102cbd91;
    }
    edx = edx + 4u;
    *out_edx = edx;
    return;
L_102cbc48: ;
    edi = loc_8;
    goto L_102cbc4b;
}
