/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneLayerSort_10290460.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "SqMat44_Multiply_10280160.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqgxMatrixShape_10283e20.h"

void sqsnSceneLayerSort(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[2288];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2248;
double d10;
    double d11;
    double d12;
    double d13;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_86c;
    uint32_t t1;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x102904afu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_102904af;
    case 0x102904b1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_102904b1;
    case 0x10290544u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_10290544;
    case 0x10290552u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_10290552;
    case 0x10290563u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_10290563;
    case 0x10290575u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_10290575;
    case 0x1029057eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_1029057e;
    case 0x10290584u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_10290584;
    case 0x1029058bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_1029058b;
    case 0x102905aeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_102905ae;
    case 0x102905d2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_102905d2;
    case 0x102905d8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_102905d8;
    case 0x102905edu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_102905ed;
    case 0x102905f1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_102905f1;
    case 0x102905fbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_102905fb;
    case 0x10290600u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_10290600;
    case 0x10290617u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-2172)); in_esi = xi_ld32(pnx_sp0 + (-2168)); in_ebp = xi_ld32(pnx_sp0 + (-2164)); in_ebx = xi_ld32(pnx_sp0 + (-2160)); loc_86c = xi_ld32(pnx_sp0 + (-2156)); *out_ebp = xi_ld32(pnx_sp0 + (-2164)); *out_ebx = xi_ld32(pnx_sp0 + (-2160)); *out_edi = xi_ld32(pnx_sp0 + (-2172)); *out_esi = xi_ld32(pnx_sp0 + (-2168)); goto E_10290617;
    default: break;
    }
E_10290460:
    xi_st32(pnx_sp0 + (-2160), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2164), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2168), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2172), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 8u)) * 0xcu + 4u));
    xi_st32(pnx_sp0 + (-2176), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-2220), xi_ld32(pnx_sp0 + (-2172)));
    (sqgxMatrixCamera(t1, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u)) > 0)
    {
        eax = arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
E_102904af:
        ebx = 0u;
        ebp = 0u;
L_102904b1: ;
E_102904b1:
        xi_st32(pnx_sp0 + (-2176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2140))));
        t2 = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, eax) + (40)))) + 0x14u;
        xi_st32(pnx_sp0 + (-2180), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (2172), xi_ld32(pnx_sp0 + (-2172)));
        (SqBounds_GetCenter(t2, (uint32_t)(uintptr_t)(pnx_sp0 + (-2140)), pnx_st, pnx_top, 0u), 0u);
        t3 = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u)) + 4u));
        xi_st32(pnx_sp0 + (-2184), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (2172), xi_ld32(pnx_sp0 + (-2180)));
        (sqgxMatrixShape(t3, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x208u;
        xi_st32(pnx_sp0 + (-2188), (uint32_t)(t4));
        t5 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
        xi_st32(pnx_sp0 + (-2192), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-2196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2128))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2128));
        xi_st32(pnx_sp0 + (2180), xi_ld32(pnx_sp0 + (-2184)));
        (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-2128)), t5, t4, pnx_st, pnx_top, 0u), 0u);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-2200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2128))));
        xi_st32(pnx_sp0 + (-2204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2064))));
        xi_st32(pnx_sp0 + (2184), xi_ld32(pnx_sp0 + (-2196)));
        (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2064))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2128)))), 0u);
        xi_st32(pnx_sp0 + (-2208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2140))));
        xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2064))));
        xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2152))));
        xi_st32(pnx_sp0 + (2196), xi_ld32(pnx_sp0 + (-2204)));
        (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-2152)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2064)), (uint32_t)(uintptr_t)(pnx_sp0 + (-2140)), pnx_st, pnx_top, 0u), 0u);
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        t8 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u));
        d9 = (double)xi_ldf32(pnx_sp0 + (-2144));
        xi_stf32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2000))), (float)((float)-d9));
        if ((int32_t)(ebx + 1u) < (int32_t)t8)
        {
            eax = arg2 * 0x2cu + t7;
            ebx = ebx + 1u;
            ebp = ebp + 0x90u;
            goto L_102904b1;
        }
    }
E_10290544:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u)) <= 0) goto L_10290563;
    eax = 0u;
    ecx = arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
L_10290552: ;
E_10290552:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ecx) + (36))), (uint32_t)(eax));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u)))
    {
        eax = eax + 1u;
        ecx = arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        goto L_10290552;
    }
L_10290563: ;
E_10290563:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u)) > 1)
    {
E_10290575:
        xi_st32(pnx_sp0 + (-2156), (uint32_t)(4u));
        edx = 4u;
        ebx = 1u;
        loc_86c = 4u;
L_1029057e: ;
E_1029057e:
        if ((int32_t)edx <= 0) goto L_10290600;
        ecx = 0u;
L_10290584: ;
E_10290584:
        if ((int32_t)(ecx - 1u) < 0) goto L_102905ae;
E_1029058b:
        d10 = (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x24u)))) * 4u - 0x7d0u));
        d11 = (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x24u)) - 4u)) * 4u - 0x7d0u));
        if (!(d10 < d11)) goto L_102905fb;
L_102905ae: ;
E_102905ae:
        d12 = (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x24u)))) * 4u - 0x7d0u));
        d13 = (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x24u)))) * 4u - 0x7d0u));
        if ((xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
E_102905d2:
            if ((int32_t)ebx <= (int32_t)ecx) goto L_102905f1;
            eax = ebx;
L_102905d8: ;
E_102905d8:
            t14 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x24u)) - 4u));
            xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x24u))), (uint32_t)(t14));
            if ((int32_t)(eax - 1u) > (int32_t)ecx)
            {
                eax = eax - 1u;
                goto L_102905d8;
            }
E_102905ed:
            edx = loc_86c;
L_102905f1: ;
E_102905f1:
            xi_st32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x24u))), (uint32_t)(ebx));
        }
L_102905fb: ;
E_102905fb:
        if ((int32_t)(ecx + 1u) < (int32_t)ebx)
        {
            ecx = ecx + 1u;
            goto L_10290584;
        }
L_10290600: ;
E_10290600:
        xi_st32(pnx_sp0 + (-2156), (uint32_t)(edx + 4u));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u)))
        {
            ebx = ebx + 1u;
            loc_86c = edx + 4u;
            edx = edx + 4u;
            goto L_1029057e;
        }
    }
E_10290617:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
