/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016bdf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_fn_1016bdf0_1016bdf0.h"
#include "dbg_draw_1016c060.h"

void XiModelActor_fn_1016bdf0(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[252];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 212;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    double loc_90_f;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1016beccu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1016becc;
    case 0x1016bf8au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1016bf8a;
    case 0x1016bf8eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1016bf8e;
    case 0x1016bf9cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1016bf9c;
    case 0x1016bfb1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016bfb1;
    case 0x1016bfc0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016bfc0;
    case 0x1016bfd3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1016bfd3;
    case 0x1016bfdeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1016bfde;
    default: break;
    }
E_1016bdf0:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x3f800000u));
    d1 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d1));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    d2 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0));
    xi_stf32(pnx_sp0 + (-96), (float)((float)d2));
    d3 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4));
    xi_stf32(pnx_sp0 + (-92), (float)((float)d3));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(cow_f2bits(d1)));
    xi_st32(pnx_sp0 + (-184), xi_ld32(pnx_sp0 + (-168)));
    (dbg_draw(arg1, arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), ebx, edi, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1016becc:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    d4 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf32(pnx_sp0 + (-152), (float)((float)d4));
    d5 = xi_fr(pnx_fcw, cos(-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d5));
    d6 = (double)(float)-xi_fr(pnx_fcw, sin(d4));
    xi_stf32(pnx_sp0 + (-68), (float)((float)d6));
    d7 = (double)(float)xi_fr(pnx_fcw, sin(d4));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d7));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d5));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t8 = arg1 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    ebp = t8;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    loc_7c = 0x3f800000u;
    loc_68 = 0x3f800000u;
    loc_54 = 0x3f800000u;
    loc_8c = 0u;
    loc_88 = 0u;
    loc_84 = 0u;
    loc_80 = 0u;
    loc_78 = 0u;
    loc_74 = 0u;
    loc_70 = 0u;
    loc_6c = 0u;
    loc_64 = 0u;
    loc_94 = 4u;
    loc_50 = t8;
L_1016bf8e: ;
E_1016bf8e:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(4u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    ebp = ebp + edi;
    loc_98 = 4u;
L_1016bf9c: ;
E_1016bf9c:
    d9 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    eax = ebx;
    ecx = ebp;
    edx = 4u;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_78 = xi_ld32(pnx_sp0 + (-120));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    x0 = d9;
L_1016bfb1: ;
E_1016bfb1:
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_1016bfb1;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
E_1016bfc0:
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)x0));
    t10 = xi_ld32(pnx_sp0 + (-152)) - 1u;
    t11 = xi_ld32(pnx_sp0 + (-152));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t10));
    if (t11 != 1u)
    {
        ebx = ebx + 4u;
        edi = edi + 4u;
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_98 = t10;
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        goto L_1016bf9c;
    }
    edi = edi + 4u;
    loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_78 = xi_ld32(pnx_sp0 + (-120));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
E_1016bfd3:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(loc_94 - 1u));
    if (loc_94 != 1u)
    {
        loc_94 = loc_94 - 1u;
        goto L_1016bf8a;
    }
E_1016bfde:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(cow_f2bits(loc_90_f)));
    t12 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(loc_8c));
    t13 = xi_ld32(pnx_sp0 + (-128));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(loc_88));
    t14 = xi_ld32(pnx_sp0 + (-124));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t12));
    t15 = xi_ld32(pnx_sp0 + (-120));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t13));
    t16 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t14));
    t17 = xi_ld32(pnx_sp0 + (-112));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t15));
    t18 = xi_ld32(pnx_sp0 + (-108));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t16));
    t19 = xi_ld32(pnx_sp0 + (-104));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t17));
    t20 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t18));
    t21 = xi_ld32(pnx_sp0 + (-96));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t19));
    t22 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t20));
    t23 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t21));
    t24 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t22));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t24));
    *out_ebx = xi_ld32(pnx_sp0 + (-156));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    return;
L_1016bf8a: ;
E_1016bf8a:
    ebp = loc_50;
    goto L_1016bf8e;
}
