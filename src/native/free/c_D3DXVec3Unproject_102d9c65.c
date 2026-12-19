/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9c65.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec3Unproject_102d9c65.h"

uint32_t c_D3DXVec3Unproject(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
uint32_t al_m48;
    uint32_t al_m4c;
    uint32_t al_m50;
    uint32_t al_m54;
    uint32_t al_m58;
    double d10;
    double d11;
    double d12;
    double d13;
    double d8;
    double d9;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    double x1;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    switch (pnx_entry)
    {
    case 0x102d9ca2u: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9ca2;
    case 0x102d9ca9u: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9ca9;
    case 0x102d9d0bu: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9d0b;
    case 0x102d9d0eu: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9d0e;
    case 0x102d9d11u: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9d11;
    case 0x102d9d15u: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9d15;
    case 0x102d9d18u: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9d18;
    case 0x102d9d1bu: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9d1b;
    case 0x102d9d1cu: al_m54 = xi_ld32(pnx_sp0 + (-100)); in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9d1c;
    case 0x102d9d1fu: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9d1f;
    case 0x102d9d2bu: ecx = (*out_ecx); edx = (*out_edx); goto E_102d9d2b;
    case 0x102d9d31u: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); al_m54 = xi_ld32(pnx_sp0 + (-100)); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d9d31;
    case 0x102d9d3bu: ecx = (*out_ecx); edx = (*out_edx); goto E_102d9d3b;
    case 0x102d9d40u: ecx = (*out_ecx); edx = (*out_edx); al_m54 = xi_ld32(pnx_sp0 + (-100)); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d9d40;
    case 0x102d9d4bu: ecx = (*out_ecx); edx = (*out_edx); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d9d4b;
    case 0x102d9d52u: ecx = (*out_ecx); edx = (*out_edx); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d9d52;
    case 0x102d9d5au: ecx = (*out_ecx); edx = (*out_edx); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102d9d5a;
    case 0x102d9d60u: ecx = (*out_ecx); edx = (*out_edx); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102d9d60;
    case 0x102d9d6fu: edx = (*out_edx); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d9d6f;
    case 0x102d9d75u: edx = (*out_edx); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d9d75;
    case 0x102d9d8eu: edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102d9d8e;
    case 0x102d9d94u: edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102d9d94;
    case 0x102d9da1u: edx = (*out_edx); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d9da1;
    case 0x102d9da7u: edx = (*out_edx); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d9da7;
    case 0x102d9dcfu: ecx = (*out_ecx); edx = (*out_edx); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d9dcf;
    case 0x102d9ddau: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); al_m54 = xi_ld32(pnx_sp0 + (-100)); al_m50 = xi_ld32(pnx_sp0 + (-96)); al_m4c = xi_ld32(pnx_sp0 + (-92)); al_m48 = xi_ld32(pnx_sp0 + (-88)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d9dda;
    case 0x102d9de0u: ecx = (*out_ecx); edx = (*out_edx); goto E_102d9de0;
    default: break;
    }
E_102d9c65:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if ((((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u) > 7u)
    {
        ecx = arg6;
        edx = arg4 != 0u;
        loc_4 = in_ebp;
        al_m48 = in_ebx;
        al_m4c = in_esi;
        al_m50 = in_edi;
        goto L_102d9d4b;
    }
E_102d9ca2:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102d9debu + (((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102d9ca9u: goto L_102d9ca9;
    case 0x102d9d0bu: goto L_102d9d0b;
    case 0x102d9d0eu: goto L_102d9d0e;
    case 0x102d9d11u: goto L_102d9d11;
    case 0x102d9d15u: goto L_102d9d15;
    case 0x102d9d18u: goto L_102d9d18;
    case 0x102d9d1bu: goto L_102d9d1b;
    case 0x102d9d1fu: goto L_102d9d1f;
    default: XI_TRAP(0x102d9ca2u, "switch");
    }
    return 0;
L_102d9ca9: ;
E_102d9ca9:
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)1.0));
    ecx = arg6;
    edx = arg4 != 0u;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
L_102d9d4b: ;
E_102d9d4b:
    if (arg3 == 0u)
    {
E_102d9dcf:
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
        al_m54 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
        al_m58 = arg2;
    }
    else
    {
E_102d9d52:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >= 0)
        {
            x0 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        }
        else
        {
            x0 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
E_102d9d5a:
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102d9d60:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) >= 0)
        {
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - x0);
        }
        else
        {
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - x0);
E_102d9d6f:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102d9d75:
        d8 = xi_fr(pnx_fcw, x0 / x1);
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 + d8) - (double)(XI_GLOBAL(float, 0x1032961cu)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d9));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) >= 0)
        {
            x0 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        }
        else
        {
            x0 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
E_102d9d8e:
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102d9d94:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (12)) >= 0)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - x0);
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - x0);
E_102d9da1:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102d9da7:
        d10 = xi_fr(pnx_fcw, x0 / x1);
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 + d10) - (double)(XI_GLOBAL(float, 0x1032961cu)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)-d11));
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)));
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)xi_fr(pnx_fcw, d13 / d12)));
        ecx = arg2;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_m48 = xi_ld32(pnx_sp0 + (-88));
        al_m4c = xi_ld32(pnx_sp0 + (-92));
        al_m50 = xi_ld32(pnx_sp0 + (-96));
        al_m54 = xi_ld32(pnx_sp0 + (-100));
        al_m58 = xi_ld32(pnx_sp0 + (-104));
    }
E_102d9dda:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-96)));
    pnx_gcall(0x102d67f1u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(al_m58), (uint32_t)(uintptr_t)(al_m54));
    t14 = (*out_edx);
    edx = t14;
E_102d9de0:
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return arg1;
L_102d9d0b: ;
E_102d9d0b:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg4));
    ecx = arg6;
    edx = arg4 != 0u;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
    al_m54 = arg4;
L_102d9d40: ;
E_102d9d40:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    pnx_gcall(0x102d7455u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), 0u, (uint32_t)(uintptr_t)(al_m54));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m48 = xi_ld32(pnx_sp0 + (-88));
    al_m4c = xi_ld32(pnx_sp0 + (-92));
    al_m50 = xi_ld32(pnx_sp0 + (-96));
    goto L_102d9d4b;
L_102d9d0e: ;
E_102d9d0e:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg5));
    ecx = arg6;
    edx = arg4 != 0u;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
    al_m54 = arg5;
    goto L_102d9d40;
L_102d9d11: ;
E_102d9d11:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
    ecx = arg6;
    edx = arg4 != 0u;
    al_m54 = arg4;
    al_m58 = arg5;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
L_102d9d31: ;
E_102d9d31:
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(al_m58), (uint32_t)(uintptr_t)(al_m54));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_102d9d3b:
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m48 = xi_ld32(pnx_sp0 + (-88));
    al_m4c = xi_ld32(pnx_sp0 + (-92));
    al_m50 = xi_ld32(pnx_sp0 + (-96));
    al_m54 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    goto L_102d9d40;
L_102d9d15: ;
E_102d9d15:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg6));
    ecx = arg6;
    edx = arg4 != 0u;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
    al_m54 = arg6;
    goto L_102d9d40;
L_102d9d18: ;
E_102d9d18:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg4));
    al_m54 = arg4;
L_102d9d1c: ;
E_102d9d1c:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg6));
    ecx = arg6;
    edx = arg4 != 0u;
    al_m58 = arg6;
    loc_4 = in_ebp;
    al_m48 = in_ebx;
    al_m4c = in_esi;
    al_m50 = in_edi;
    goto L_102d9d31;
L_102d9d1b: ;
E_102d9d1b:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg5));
    al_m54 = arg5;
    goto L_102d9d1c;
L_102d9d1f: ;
E_102d9d1f:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg5));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
E_102d9d2b:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    al_m54 = arg4;
    al_m58 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_m48 = xi_ld32(pnx_sp0 + (-88));
    al_m4c = xi_ld32(pnx_sp0 + (-92));
    al_m50 = xi_ld32(pnx_sp0 + (-96));
    goto L_102d9d31;
    return 0u;
}
