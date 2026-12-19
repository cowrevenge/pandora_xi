/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10046070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_GetColor_10046070.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "RegisterWithProcessor_10045d40.h"
#include "SkyDome_ScaleAlpha_1003e330.h"
#include "YmElem_RestoreDevice_100472f0.h"
#include "YmElem_YmElem_SetupDevice_100467e0.h"

void YmElem_GetColor(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
double d1;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d34;
    double d35;
    double d37;
    double d38;
    double d39;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_44_f;
    double loc_48_f;
    double loc_4c_f;
    uint32_t loc_54;
    uint32_t loc_5c;
    uint32_t loc_60;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t36;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10046096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); goto E_10046096;
    case 0x100460abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); goto E_100460ab;
    case 0x100460c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); goto E_100460c5;
    case 0x100460cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); goto E_100460ca;
    case 0x100460ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); goto E_100460dd;
    case 0x100460e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); goto E_100460e5;
    case 0x100460eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); goto E_100460ea;
    case 0x10046106u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; goto E_10046106;
    case 0x1004610eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; goto E_1004610e;
    case 0x10046133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_10046133;
    case 0x1004613bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1004613b;
    case 0x10046149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10046149;
    case 0x10046161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046161;
    case 0x1004616du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004616d;
    case 0x10046194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10046194;
    case 0x100461fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100461fb;
    case 0x1004620fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004620f;
    case 0x10046211u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); goto E_10046211;
    case 0x1004623du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1004623d;
    case 0x1004624au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1004624a;
    case 0x1004625bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1004625b;
    case 0x10046263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10046263;
    case 0x1004626bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_1004626b;
    case 0x10046283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046283;
    case 0x100462b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_48_f = xi_ldf32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100462b1;
    case 0x100462b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_48_f = xi_ldf32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100462b9;
    case 0x100462ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100462ff;
    case 0x10046311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046311;
    case 0x1004631bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004631b;
    case 0x1004631du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004631d;
    case 0x1004631fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1004631f;
    case 0x10046327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046327;
    case 0x10046331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046331;
    case 0x1004634cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1004634c;
    case 0x10046358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_10046358;
    case 0x10046372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10046372;
    default: break;
    }
E_10046070:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(uintptr_t)(self));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (312)) * (double)xi_ldf32(self + (308)));
    xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d1));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-84)));

    t2 = (uint32_t)(uintptr_t)(SkyDome_ScaleAlpha((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), cow_f2bits((double)(float)d1), cow_f2bits((double)(float)d1), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10046096:
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    XI_GLOBAL(uint32_t, 0x1047bc0cu) = (uint32_t)(t4);
;
    if (xi_ld8(self + (378)) != 0u)
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(self + (378));
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_54 = in_ebp;
    }
    else
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(self + (378));
E_100460ab:
        t5 = xi_ld32(self + (268));
        xi_st8(pnx_sp0 + (-77), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-78), (uint8_t)(1u));
        if (!(t5 >> 0x1bu & 1u))
        {
            ecx = t5;
            edx = t5 >> 0x1bu;
        }
        else
        {
            ecx = t5;
            edx = t5 >> 0x1bu;
E_100460c5:
            xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
        }
E_100460ca:
        d6 = (double)xi_ldf32(self + (296));
        if (d6 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_100460e5;
E_100460dd:
        if (!(ecx >> 0x16u & 1u)) goto L_100460ea;
L_100460e5: ;
E_100460e5:
        xi_st8(pnx_sp0 + (-78), (uint8_t)(0u));
L_100460ea: ;
E_100460ea:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0xabu));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t7));
        *out_eax = t7;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));

        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))));
        eax = t8;
E_10046106:
        *out_edx = xi_ld32(self + (0));
        t9 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-88)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (76))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), 0xabu, 1u);
        t10 = (*out_edx);
        edx = t10;
E_1004610e:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0xffffu));
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t12 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t12) + (2704), (uint32_t)(t11));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));

    t14 = (uint32_t)(uintptr_t)(YmElem_YmElem_SetupDevice(0u, (struct YmElem *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xffffu, in_ebp, ebx, edi, esi, in_fswx, in_ebp, ebx, edi, esi, 0xffffu, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
        ebx = t13;
E_10046133:
        if ((uint8_t)eax != 0u)
        {
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
E_1004613b:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
            if (xi_ld8(pnx_sp0 + (-78)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-78));
                goto L_1004623d;
            }
E_10046149:
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(3u));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));

            t16 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), in_df), 0u);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
E_10046161:
            xi_st8(pnx_sp0 + (-77), (uint8_t)(1u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));

    t18 = (uint32_t)(uintptr_t)((RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_ebp, ebx, edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
E_1004616d:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u);
            edi = ebx;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            d20 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (56)));
            if ((xi_fsw(d20, (double)(XI_GLOBAL(float, 0x1032b08cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d20, (double)(XI_GLOBAL(float, 0x1032b08cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = d20;
                goto L_1004631d;
            }
            x0 = d20;
E_10046194:
            d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032b088u))));
            d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (732)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * xi_fr(pnx_fcw, d21 * d21)) * (double)(XI_GLOBAL(float, 0x10353444u))) * (double)xi_ldf32(self + (296))));
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * xi_fr(pnx_fcw, d21 * d21)) * (double)(XI_GLOBAL(float, 0x10353444u))) * (double)xi_ldf32(self + (296)));
            xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d22));
            d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (736)) - d23);
            xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d24));
            d25 = xi_fr(pnx_fcw, atan2((XI_GLOBAL(double, 0x10329d40u)), (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (756))));
            d26 = (double)(float)xi_fr(pnx_fcw, xi_faddp(d25, d25));
            xi_stf32(pnx_sp0 + (-68), (float)((float)d26));
            if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234904)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
                loc_48_f = (double)(float)d22;
                loc_4c_f = (double)(float)d24;
                loc_44_f = d26;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234900));
E_1004620f: ;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
                loc_48_f = (double)(float)d22;
                loc_4c_f = (double)(float)d24;
                loc_44_f = d26;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234900));
E_100461fb:
                d27 = (double)(float)xi_fr(pnx_fcw, loc_48_f + x0);
                xi_stf32(pnx_sp0 + (-72), (float)((float)d27));
                d28 = (double)(float)xi_fr(pnx_fcw, x0 + loc_4c_f);
                xi_stf32(pnx_sp0 + (-76), (float)((float)d28));
                loc_48_f = d27;
                loc_4c_f = d28;
            }
E_10046211:
            d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (752)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (744)));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(cow_f2bits(loc_4c_f)));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(cow_f2bits(loc_48_f)));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(cow_f2bits(loc_4c_f)));
            eax = cow_f2bits(loc_44_f);
            ecx = cow_f2bits(loc_4c_f);
            edx = cow_f2bits(loc_48_f);
            esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            x0 = d29;
L_100462ff: ;
E_100462ff:
            d39 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
            xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d39));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));

            t41 = (D3DXMatrixPerspectiveFovRH(ebx, eax, cow_f2bits((double)(float)d39), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), pnx_st, pnx_top, 0u), 0u);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            eax = t41;
            ecx = t42;
            edx = t43;
            edi = t40;
E_10046311:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));

            t44 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), 3u, (uint32_t)(uintptr_t)(eax));
            eax = t44;
E_1004631b:
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
L_1004631f: ;
E_1004631f:
            *out_eax = eax;
            *out_edx = xi_ld32(self + (0));
            t45 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));

    t46 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t47 = (*out_edx);
            eax = t46;
            edx = t47;
E_10046327:
            if (xi_ld8(pnx_sp0 + (-77)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-77));
                esi = xi_ld32(pnx_sp0 + (-92));
                edi = xi_ld32(pnx_sp0 + (-96));
            }
            else
            {
                esi = xi_ld32(pnx_sp0 + (-92));
                edi = xi_ld32(pnx_sp0 + (-96));
E_10046331:
                xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
                t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t48));
                *out_eax = t48;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-88)));

                t49 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (0))), (uint32_t)(uintptr_t)(t48), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                t50 = (*out_edx);
                eax = t49;
                edx = t50;
            }
E_1004634c:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0xffffu));
            *out_esi = esi;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));

            (YmElem_RestoreDevice((unsigned char *)(uintptr_t)(uintptr_t)(self), 0xffffu, in_df, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t51 = (*out_edx);
            edx = t51;
        }
E_10046358:
        t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t53 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t53) + (2704), (uint32_t)(t52));
        xi_st32(XI_PTR(unsigned char *, t52 * 4u + t53 + 0xa10u), (uint32_t)(ebx));
        eax = t53;
        ebx = xi_ld32(pnx_sp0 + (-88));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
    }
E_10046372:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_54;
    *out_edx = edx;
    return;
L_1004623d: ;
E_1004623d:
    t30 = xi_ld8(self + (268));
    if (!(t30 & 1u))
    {
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1004631f;
    }
E_1004624a:
    if ((xi_ld32(self + (268)) & 0x1c0u) != 0u)
    {
        eax = xi_ld32(self + (268));
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1004631f;
    }
    eax = xi_ld32(self + (268));
E_1004625b:
    if ((eax & 4u) == 0u)
    {
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1004631f;
    }
E_10046263:
    if ((eax & 8u) == 0u)
    {
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_1004631f;
    }
E_1004626b:
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(3u));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));

    (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, t31), 3u, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), in_df), 0u);
    t32 = (*out_ecx);
    ecx = t32;
E_10046283:
    t33 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    d34 = xi_fr(pnx_fcw, atan2((XI_GLOBAL(double, 0x10329d40u)), (XI_GLOBAL(double, 0x1032b080u))));
    xi_st8(pnx_sp0 + (-77), (uint8_t)(1u));
    d35 = (double)(float)xi_fr(pnx_fcw, xi_faddp(d34, d34));
    xi_stf32(pnx_sp0 + (-72), (float)((float)d35));
    if (xi_ld8(XI_PTR(unsigned char *, t33) + (234904)) == 0u)
    {
        loc_48_f = d35;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = t33;
        loc_48_f = d35;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
E_100462b1:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (234900));
    }
E_100462b9:
    t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (732));
    d37 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (736)) + x0);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t36));
    xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d37));
    d38 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t36) + x0);
    xi_stf32(pnx_sp0 + (-104), (float)((float)d38));
    eax = cow_f2bits(loc_48_f);
    ecx = t36;
    edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (752)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (744)));
    goto L_100462ff;
L_1004631d: ;
E_1004631d:
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    goto L_1004631f;
}
