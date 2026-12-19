/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9ad8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec3Project_102d9ad8.h"

uint32_t c_D3DXVec3Project(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
uint32_t al_m54;
    uint32_t al_m58;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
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
    case 0x102d9b17u: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b17;
    case 0x102d9b1eu: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b1e;
    case 0x102d9b80u: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b80;
    case 0x102d9b84u: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b84;
    case 0x102d9b88u: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b88;
    case 0x102d9b8cu: in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b8c;
    case 0x102d9b90u: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b90;
    case 0x102d9b93u: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b93;
    case 0x102d9b94u: eax = (*out_eax); al_m54 = xi_ld32(pnx_sp0 + (-100)); in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b94;
    case 0x102d9b97u: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9b97;
    case 0x102d9ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); al_m54 = xi_ld32(pnx_sp0 + (-100)); in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9ba9;
    case 0x102d9bb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_102d9bb3;
    case 0x102d9bc7u: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); goto E_102d9bc7;
    case 0x102d9bd9u: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_102d9bd9;
    case 0x102d9bdfu: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_102d9bdf;
    case 0x102d9befu: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_102d9bef;
    case 0x102d9bf5u: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_102d9bf5;
    case 0x102d9c08u: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_102d9c08;
    case 0x102d9c0eu: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_102d9c0e;
    case 0x102d9c20u: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_102d9c20;
    case 0x102d9c26u: ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_102d9c26;
    case 0x102d9c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); al_m58 = xi_ld32(pnx_sp0 + (-104)); goto E_102d9c3a;
    default: break;
    }
E_102d9ad8:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if ((((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u) > 7u)
    {
        eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
        ecx = arg6;
        edx = arg4 != 0u;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
        goto L_102d9bb3;
    }
E_102d9b17:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102d9c45u + (((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102d9b1eu: goto L_102d9b1e;
    case 0x102d9b80u: goto L_102d9b80;
    case 0x102d9b84u: goto L_102d9b84;
    case 0x102d9b88u: goto L_102d9b88;
    case 0x102d9b8cu: goto L_102d9b8c;
    case 0x102d9b90u: goto L_102d9b90;
    case 0x102d9b93u: goto L_102d9b93;
    case 0x102d9b97u: goto L_102d9b97;
    default: XI_TRAP(0x102d9b17u, "switch");
    }
    return 0;
L_102d9b1e: ;
E_102d9b1e:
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
    eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
    ecx = arg6;
    edx = arg4 != 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
L_102d9bb3: ;
E_102d9bb3:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-96)));
    pnx_gcall(0x102d67f1u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(esi));
    t7 = (*out_edx);
    if (arg3 == 0u)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
E_102d9bc7:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) >= 0)
        {
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) + (double)(XI_GLOBAL(float, 0x1032961cu)));
        }
        else
        {
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) + (double)(XI_GLOBAL(float, 0x1032961cu)));
E_102d9bd9:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102d9bdf:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >= 0)
        {
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x1) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        }
        else
        {
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x1) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
E_102d9bef:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102d9bf5:
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)xi_fr(pnx_fcw, x0 + x1)));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (12)) >= 0)
        {
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
            x0 = xi_fr(pnx_fcw, 1.0 - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
        }
        else
        {
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
            x0 = xi_fr(pnx_fcw, 1.0 - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
E_102d9c08:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102d9c0e:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) >= 0)
        {
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x1) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        }
        else
        {
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x1) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            x1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
E_102d9c20:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
        }
E_102d9c26:
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)xi_fr(pnx_fcw, x0 + x1)));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)d8));
    }
E_102d9c3a:
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return arg1;
L_102d9b80: ;
E_102d9b80:
    eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
    ecx = arg6;
    edx = arg4 != 0u;
    esi = arg4;
    goto L_102d9bb3;
L_102d9b84: ;
E_102d9b84:
    eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
    ecx = arg6;
    edx = arg4 != 0u;
    esi = arg5;
    goto L_102d9bb3;
L_102d9b88: ;
E_102d9b88:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
    ecx = arg6;
    edx = arg4 != 0u;
    al_m54 = arg4;
    al_m58 = arg5;
L_102d9ba9: ;
E_102d9ba9:
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    t4 = pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)(uintptr_t)(al_m58), (uint32_t)(uintptr_t)(al_m54));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    goto L_102d9bb3;
L_102d9b8c: ;
E_102d9b8c:
    eax = ((arg6 != 0u) << 1u | arg5 != 0u) << 1u | arg4 != 0u;
    ecx = arg6;
    edx = arg4 != 0u;
    esi = arg6;
    goto L_102d9bb3;
L_102d9b90: ;
E_102d9b90:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg4));
    al_m54 = arg4;
L_102d9b94: ;
E_102d9b94:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg6));
    ecx = arg6;
    edx = arg4 != 0u;
    al_m58 = arg6;
    goto L_102d9ba9;
L_102d9b93: ;
E_102d9b93:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg5));
    al_m54 = arg5;
    goto L_102d9b94;
L_102d9b97: ;
E_102d9b97:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = arg6;
    *out_edx = arg4 != 0u;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    pnx_gcall(0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg5));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    ecx = t2;
    edx = t3;
    al_m54 = arg4;
    al_m58 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    goto L_102d9ba9;
    return eax;
}
