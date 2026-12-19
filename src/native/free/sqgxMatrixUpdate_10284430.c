/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxMatrixUpdate_10284430.h"
#include "M4fInverseGeneral_1027fce0.h"
#include "M4fInverse_1027f100.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"
#include "sqgxShadowPlaneMatrix_10298370.h"

void sqgxMatrixUpdate(uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[548];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 508;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d20;
    double d21;
    double d22;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_15c;
    uint32_t loc_1a8;
    uint32_t loc_1b0;
    uint32_t t1;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(0u));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u) <= 0)
    {
        edx = 0u;
        esi = (XI_GLOBAL(uint32_t, 0x1099d200u));
        edi = 0u;
        loc_1b0 = 0u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u;
        esi = (XI_GLOBAL(uint32_t, 0x1099d200u));
        eax = esi + 0xa20u;
        edx = 0u;
        edi = 0u;
L_10284459: ;
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edx = edx | xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            edi = edi | xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            eax = eax + 8u;
            goto L_10284459;
        }
        edx = edx | xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        edi = edi | xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(edi));
        loc_1b0 = edi;
    }
    if ((edi & 0x80000000u) == 0u)
    {
        eax = edi & 0x80000000u;
        xi_st32(pnx_sp0 + (-452), (uint32_t)(esi + 0x1c8u));
        xi_st32(pnx_sp0 + (-456), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_cf = esi + 0x1c8u < esi;
        *out_pf = PARITY((uint8_t)(esi + 0x1c8u));
        *out_af = (esi ^ esi + 0x1c8u) >> 4u & 1u;
        *out_zf = esi + 0x1c8u == 0u;
        *out_sf = (int32_t)(esi + 0x1c8u) < 0;
        *out_of = ((esi ^ esi + 0x1c8u) & (esi + 0x1c8u ^ 0x1c8u)) >> 0x1fu;
        xi_st32(pnx_sp0 + (-480), xi_ld32(pnx_sp0 + (-436)));
        pnx_gcall(0x1027eb30u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(esi + 0x1c8u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    }
    else
    {
        xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (436), xi_ld32(pnx_sp0 + (-448)));
        (sqgxShadowPlaneMatrix((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        xi_st32(pnx_sp0 + (-456), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
        xi_st32(pnx_sp0 + (-460), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-452)));
        (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), t1, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), pnx_st, pnx_top, 0u), 0u);
    }
    t2 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x2ecu;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(3u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (452), xi_ld32(pnx_sp0 + (-448)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 3u, (uint32_t)(uintptr_t)(t2));
    t3 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x208u;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 2u, (uint32_t)(uintptr_t)(t3));
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0x100u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))));
    t4 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x208u;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-456), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), t4, pnx_st, pnx_top, 0u), 0u);
    t5 = (*out_ecx);
    t6 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    xi_st32(pnx_sp0 + (-464), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-252)));
    t7 = M4fInverse(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), t6, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), ebx, edi, (*out_edx), esi, 0u, t6, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1876)) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    else
    {
        eax = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1876));
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (-448)));
        M4fInverseGeneral((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), ebx, edi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        d8 = xi_fpop(pnx_st, pnx_top);
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    ebx = 0x854u;
    ebp = 0u;
    esi = 0u;
    loc_1a8 = xi_ld32(pnx_sp0 + (-424));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
L_10284591: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + edx)) == 0u) goto L_1028461b;
    if ((xi_ld32(XI_PTR(unsigned char *, edx) + (2592)) & 0x40000u) != 0u) goto L_1028461b;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(1u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424));
    eax = 0u;
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-424), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x447a0000u));
    d9 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x34cu));
    xi_stf32(pnx_sp0 + (-360), (float)((float)d9));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(ebp));
    d10 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x350u));
    xi_stf32(pnx_sp0 + (-356), (float)((float)d10));
    d11 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x354u));
    xi_stf32(pnx_sp0 + (-352), (float)((float)d11));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-448)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebp), 1u);
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424))));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(ebp));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (176))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-424))));
    edi = xi_ld32(pnx_sp0 + (-432));
    loc_1a8 = 3u;
    loc_15c = 0x447a0000u;
L_1028462c: ;
    if ((int32_t)(ebx + 4u) < 2148)
    {
        ebx = ebx + 4u;
        ebp = ebp + 1u;
        esi = esi + 0x40u;
        goto L_1028458b;
    }
    ebx = 0x874u;
    ebp = 4u;
    esi = 0u;
L_1028464b: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + (XI_GLOBAL(uint32_t, 0x1099d200u)))) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        goto L_102846fa;
    }
    edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    if ((xi_ld32(XI_PTR(unsigned char *, edx) + (2592)) & 0x40000u) != 0u) goto L_102846fa;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(1u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424));
    eax = 0u;
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-424), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x447a0000u));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(ebp));
    d12 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x54cu));
    xi_stf32(pnx_sp0 + (-360), (float)((float)d12));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    d13 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x550u));
    xi_stf32(pnx_sp0 + (-356), (float)((float)d13));
    d14 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x554u));
    xi_stf32(pnx_sp0 + (-352), (float)((float)d14));
    d15 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x55cu));
    xi_stf32(pnx_sp0 + (-372), (float)((float)d15));
    d16 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x560u));
    xi_stf32(pnx_sp0 + (-368), (float)((float)d16));
    d17 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edx + esi + 0x564u));
    xi_stf32(pnx_sp0 + (-364), (float)((float)d17));
    xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-448)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebp), 1u);
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424))));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(ebp));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (176))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-424))));
    edi = xi_ld32(pnx_sp0 + (-432));
    loc_1a8 = 1u;
    loc_15c = 0x447a0000u;
L_1028470b: ;
    if ((int32_t)(ebp - 3u) < 4)
    {
        ebx = ebx + 4u;
        ebp = ebp + 1u;
        esi = esi + 0x40u;
        goto L_1028464b;
    }
    edx = ebp - 3u;
    t18 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-456), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-240)));
    M4fInverse(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), t18, xi_ld32(pnx_sp0 + (-448)), ebx, edi, (*out_edx), esi, 0u, t18, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    t19 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188u;
    xi_st32(pnx_sp0 + (-464), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-456)));
    (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-320)), t19, (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), pnx_st, pnx_top, 0u), 0u);
    d20 = (double)xi_ldf32(pnx_sp0 + (-272));
    d21 = (double)xi_ldf32(pnx_sp0 + (-264));
    d22 = (double)xi_ldf32(pnx_sp0 + (-268));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (648), (float)((float)d20));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (652), (float)((float)d22));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (656), (float)((float)d21));
    if ((edi & 0x10u) != 0u) goto L_102847a9;
    if ((edi & 8u) == 0u) goto L_102847fd;
L_102847a9: ;
    t23 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x32cu;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-456), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (456), xi_ld32(pnx_sp0 + (-240)));
    M4fInverse(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), t23, xi_ld32(pnx_sp0 + (-448)), ebx, edi, (*out_edx), esi, 0u, t23, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    t24 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    xi_st32(pnx_sp0 + (-464), (uint32_t)(t24));
    t25 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x248u;
    xi_st32(pnx_sp0 + (-468), (uint32_t)(t25));
    *out_edx = t24;
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-456)));
    (SqMat44_Multiply(t25, t24, (uint32_t)(uintptr_t)(pnx_sp0 + (-320)), pnx_st, pnx_top, 0u), 0u);
    t26 = (*out_edx);
    t27 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x248u;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (456), xi_ld32(pnx_sp0 + (-468)));
    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), XI_CAST(uint32_t *, t27)), 0u);
L_102847fd: ;
    XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-436));
    *out_esi = xi_ld32(pnx_sp0 + (-444));
    *out_edi = xi_ld32(pnx_sp0 + (-448));
    *out_ebp = xi_ld32(pnx_sp0 + (-440));
    return;
L_1028458b: ;
    edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    goto L_10284591;
L_1028461b: ;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(ebp));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (468), xi_ld32(pnx_sp0 + (-448)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebp), 0u);
    loc_1a8 = xi_ld32(pnx_sp0 + (-424));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    goto L_1028462c;
L_102846fa: ;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(ebp));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-448)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebp), 0u);
    loc_1a8 = xi_ld32(pnx_sp0 + (-424));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    goto L_1028470b;
}
