/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Target_FindNearestOnLocalPositiveX_10083620.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CXiActor_ComputeDrawState_10083430.h"
#include "KzObject_SetPos_10028230.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "Mat4_SetRow3_10027cd0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t Target_FindNearestOnLocalPositiveX(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
double d36;
    double d39;
    double d40;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_50;
    double loc_54_f;
    uint32_t loc_60;
    uint32_t t1;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1008362du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1008362d;
    case 0x10083631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10083631;
    case 0x10083635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10083635;
    case 0x10083640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083640;
    case 0x10083649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083649;
    case 0x10083653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083653;
    case 0x1008365du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1008365d;
    case 0x1008366au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1008366a;
    case 0x10083674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083674;
    case 0x1008367eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1008367e;
    case 0x10083688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083688;
    case 0x10083691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083691;
    case 0x100836a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100836a6;
    case 0x100836adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100836ad;
    case 0x100836b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100836b3;
    case 0x100836b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_100836b8;
    case 0x100836c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100836c7;
    case 0x100836ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100836ce;
    case 0x100836d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100836d8;
    case 0x100836e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100836e7;
    case 0x100836f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100836f8;
    case 0x10083707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083707;
    case 0x10083717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083717;
    case 0x10083721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083721;
    case 0x10083723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_10083723;
    case 0x1008372au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1008372a;
    case 0x10083730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083730;
    case 0x10083731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083731;
    case 0x1008373au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1008373a;
    default: break;
    }
E_10083620:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-84)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1008362d:
    if (eax != 0u) goto L_10083635;
E_10083631:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10083635: ;
E_10083635:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t3 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10083640:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t5 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10083649:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t7 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t7;
E_10083653:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1008365d:
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t12 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t11, t11, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1008366a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t14 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t14;
E_10083674:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1008367e:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t18 = Mat4_SetRow3(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, eax));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10083688:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t20 = (Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), in_ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10083691:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x451c4000u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t23 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, (*out_ecx), (*out_edx)), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_100836a6:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t26 = (XiActor_GetHead((*out_eax), (*out_ecx), edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
    edi = eax;
    eax = t26;
E_100836ad:
    if (eax == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
        esi = eax;
E_100836b3:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
        loc_60 = in_ebx;
L_100836b8: ;
E_100836b8:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
        *out_eax = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-96)));
        t29 = CXiActor_ComputeDrawState(0u, esi, edi, arg1, arg2, 1u, in_ebp, ebx, ecx, edi, edx, esi, in_fswx, in_ebp, edi, edx, esi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
E_100836c7:
        if ((uint8_t)eax == 0u)
        {
            loc_54_f = (double)xi_ldf32(pnx_sp0 + (-84));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
        }
        else
        {
E_100836ce:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
            t32 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
E_100836d8:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
            t34 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), eax, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t35 = (*out_edx);
            eax = t34;
            edx = t35;
E_100836e7:
            d36 = (double)xi_ldf32(pnx_sp0 + (-76));
            if (d36 < (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                loc_54_f = (double)xi_ldf32(pnx_sp0 + (-84));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100836f8:
                xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
                xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
                xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
                t37 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), pnx_st, pnx_top, 0u);
                t38 = (*out_edx);
                d39 = xi_fpop(pnx_st, pnx_top);
                eax = t37;
                edx = t38;
                x0 = d39;
E_10083707:
                d40 = (double)xi_ldf32(pnx_sp0 + (-84));
                if (!(x0 < d40))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d40, (*pnx_top), 1u, in_fswx);
E_10083721:
                    loc_54_f = (double)xi_ldf32(pnx_sp0 + (-84));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d40, (*pnx_top), 1u, in_fswx);
E_10083717:
                    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)x0));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                    loc_54_f = (double)(float)x0;
                    loc_50 = esi;
                }
            }
        }
E_10083723:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
        t41 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), eax, esi, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
E_1008372a:
        if (eax != 0u)
        {
            esi = eax;
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            goto L_100836b8;
        }
E_10083730:
        ebx = xi_ld32(pnx_sp0 + (-96));
    }
E_10083731:
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-92)));
    (MathVector_Nop(), 0u);
E_1008373a:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return xi_ld32(pnx_sp0 + (-80));
    return eax;
}
