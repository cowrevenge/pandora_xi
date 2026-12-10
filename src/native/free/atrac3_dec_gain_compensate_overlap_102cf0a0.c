/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_gain_compensate_overlap_102cf0a0.h"

void atrac3_dec_gain_compensate_overlap(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
    double d4;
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
    double loc_14_f;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x102cf0c0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102cf0c0;
    case 0x102cf0c8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cf0c8;
    case 0x102cf0edu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf0ed;
    case 0x102cf0fdu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf0fd;
    case 0x102cf102u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf102;
    case 0x102cf110u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf110;
    case 0x102cf127u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf127;
    case 0x102cf12fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf12f;
    case 0x102cf173u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102cf173;
    case 0x102cf1c9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102cf1c9;
    case 0x102cf1d2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf1d2;
    case 0x102cf1e0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf1e0;
    case 0x102cf21cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102cf21c;
    case 0x102cf233u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102cf233;
    default: break;
    }
E_102cf0a0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t1 = arg_0x4;
    t2 = 0x228u - arg_0x4;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    ecx = t1;
    edx = 0u;
    ebx = t1;
    ebp = t2;
    loc_18 = in_ebx;
    loc_1c = in_ebp;
    loc_20 = in_esi;
    loc_24 = in_edi;
    loc_c = 0u;
    loc_4 = t2;
L_102cf0c8: ;
E_102cf0c8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x40000000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x40000000u));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (44));
    d4 = (double)(XI_GLOBAL(uint32_t, 0x10329990u));
    arg_0x4 = (uint32_t)(0x40000000u);
    if ((int32_t)edx <= (int32_t)t3)
    {
        eax = t3;
        loc_14 = 0x40000000u;
        x0 = d4;
    }
    else
    {
        x0 = d4;
E_102cf0ed:
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (40))) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (40))) + (4));
        arg_0x4 = (uint32_t)(t5);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
        eax = t6;
        loc_14 = t6;
    }
E_102cf0fd:
    if ((int32_t)edx <= (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (20)))
    {
        loc_10 = 0x40000000u;
    }
    else
    {
E_102cf102:
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (16))) + (4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
        loc_10 = t7;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (16))) + (0));
    }
E_102cf110:
    d8 = (double)arg_0x4;
    if (d8 != x0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
        goto L_102cf12f;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
E_102cf127:
    if (esi == edx)
    {
        edi = 0xffffff00u;
        goto L_102cf1d2;
    }
L_102cf12f: ;
E_102cf12f:
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfffffff8u));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x1032a3bcu)));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) * (double)(XI_GLOBAL(uint32_t, 0x1032a3bcu)));
    d12 = xi_fr(pnx_fcw, d9 * (double)(XI_GLOBAL(uint32_t, 0x1032a3bcu)));
    arg_0x4 = (float)((float)d10);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_10) - cow_bits2f(loc_14)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3bcu)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d13));
    eax = ebp + ebx;
    edi = 0xfffffff8u;
    loc_14_f = (double)(float)d13;
    loc_8 = 0xfffffff8u;
    x2 = d11;
    x1 = d12;
L_102cf173: ;
E_102cf173:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(edi + 1u));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (88)))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_8 * x2) + (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (7064))))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_8 * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (88)))))));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_8 * x2) + (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (7064))))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_8 * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (88))))));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (7064))), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_8 * loc_14_f) + cow_bits2f(loc_10)) * d14)));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_8 * (double)arg_0x4) + x0) * d15);
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (88))), (uint32_t)((float)d16));
    if ((int32_t)(edi + 1u) < 0)
    {
        eax = eax + 0x10u;
        edi = edi + 1u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102cf173;
    }
E_102cf1c9:
    edi = 0xffffff08u;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102cf1d2: ;
E_102cf1d2:
    eax = edi * 0x10u + loc_c * 4u + 0x1228u;
L_102cf1e0: ;
E_102cf1e0:
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (88))));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (7064)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))) + xi_fr(pnx_fcw, d17 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (88))), (uint32_t)((float)xi_fr(pnx_fcw, d18 * x0)));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 - d18) * (double)xi_ldf32(pnx_sp0 + (-16)));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (7064))), (uint32_t)((float)d19));
    if ((int32_t)(edi + 1u) < 0)
    {
        eax = eax + 0x10u;
        edi = edi + 1u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_102cf1e0;
    }
E_102cf21c:
    t20 = xi_ld32(pnx_sp0 + (-12)) + 1u;
    t21 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t20));
    if ((int32_t)(t21 + 1u) < 4)
    {
        ebx = ebx + 4u;
        loc_c = t20;
        goto L_102cf0c0;
    }
E_102cf233:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
L_102cf0c0: ;
E_102cf0c0:
    edx = loc_c;
    ebp = xi_ld32(pnx_sp0 + (-4));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    goto L_102cf0c8;
}
