/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083620 */
#define XI_TYPED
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

uintptr_t Target_FindNearestOnLocalPositiveX(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10003890_v392 l_4c;
    struct o_1016fb80_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d36;
    double d39;
    double d40;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_50;
    double loc_54_f;
    uintptr_t loc_60;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_10014390_v530 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_10014390_v530 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1003be10_v932 *t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1008362d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10083631;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10083635;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083640;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083649;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083653;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008365d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008366a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083674;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008367e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083688;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083691;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100836a6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100836ad;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100836b3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            goto E_100836b8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100836c7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100836ce;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100836d8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100836e7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100836f8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083707;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083717;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083721;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            goto E_10083723;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008372a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083730;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083731;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008373a;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-88) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1008362d:;
    if (eax != 0)
    {
        goto L_10083635;
    }
E_10083631:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10083635:;
E_10083635:;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10083640:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10083649:;
    *out_eax = eax;
    t7 = (XI_AT(-96) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    eax = t7;
E_10083653:;
    *out_eax = (uintptr_t)((struct o_1003be10_v932 **)eax);
    *out_edx = (uintptr_t)(*((struct o_1003be10_v932 **)eax));
    t8 = *((struct o_1003be10_v932 **)eax);
    t9 = XI_CALL_AT(-92, (uintptr_t)t8->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1003be10_v932 **)eax), (uintptr_t)0u, 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1008365d:;
    t11 = ((struct o_10005a40_v7208 *)eax)->f_4;
    l_60.f_0 = t11;
    *out_eax = t11;
    *out_edx = edx;
    t12 = (XI_AT(-100) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t11), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_1008366a:;
    *out_eax = eax;
    t14 = (XI_AT(-96) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    eax = t14;
E_10083674:;
    *out_eax = (uintptr_t)((struct o_10014390_v530 **)eax);
    *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)eax));
    t15 = *((struct o_10014390_v530 **)eax);
    t16 = XI_CALL_AT(-92, (uintptr_t)(*(uint32_t *)((unsigned char *)t15 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)eax), (uintptr_t)0u, 0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1008367e:;
    l_60.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t18 = Mat4_SetRow3((struct o_10027cd0_0 *)(&l_40), (struct o_1000f790_1 *)eax);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10083688:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (uint32_t)(XI_AT(-96) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(&l_40), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10083691:;
    l_50.f_0 = 0u;
    *(uint32_t *)&l_54.f_0 = 0x451c4000u;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_100836a6:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t26 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
    edi = eax;
    eax = t26;
E_100836ad:;
    if (eax == 0)
    {
        ebx = in_ebx;
    }
    else
    {
        esi = eax;
    E_100836b3:;
        l_60.f_0 = in_ebx;
        loc_60 = in_ebx;
    L_100836b8:;
    E_100836b8:;
        l_64.f_0 = 1u;
        l_68.f_0 = arg2;
        l_6c.f_0 = arg1;
        l_70.f_0 = edi;
        l_74.f_0 = esi;
        *out_eax = arg1;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t29 = (XI_AT(-120) CXiActor_ComputeDrawState(0u, arg2, 1u, edi, arg1, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_100836c7:;
        if (((uint8_t)eax) == 0u)
        {
            loc_54_f = (double)l_54.f_0;
            loc_50 = l_50.f_0;
        }
        else
        {
        E_100836ce:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)esi));
            t31 = *((struct o_10014390_v530 **)esi);
            t32 = XI_CALL_AT(-96, (uintptr_t)(*(uint32_t *)((unsigned char *)t31 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
        E_100836d8:;
            l_64.f_0 = eax;
            l_68.f_0 = (uintptr_t)(&l_4c);
            *out_eax = (uintptr_t)(&l_4c);
            *out_edx = edx;
            t34 = KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_4c, (struct o_10003890_v392 *)eax, pnx_st, pnx_top, pnx_fcw, out_edx);
            t35 = (*out_edx);
            eax = t34;
            edx = t35;
        E_100836e7:;
            d36 = (double)l_4c.f_0;
            if (d36 < ((double)g_103295d8))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                loc_54_f = (double)l_54.f_0;
                loc_50 = l_50.f_0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            E_100836f8:;
                l_64.f_0 = (uintptr_t)(&l_4c);
                l_68.f_0 = (uintptr_t)(&l_4c);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_4c);
                t37 = sceVu0InnerProduct(&l_4c, &l_4c, pnx_st, pnx_top, pnx_fcw);
                t38 = (*out_edx);
                d39 = xi_fpop(pnx_st, pnx_top);
                eax = t37;
                edx = t38;
                x0 = d39;
            E_10083707:;
                d40 = (double)l_54.f_0;
                if (!(x0 < d40))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d40, (*pnx_top), 1u, in_fswx));
                E_10083721:;
                    loc_54_f = (double)l_54.f_0;
                    loc_50 = l_50.f_0;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d40, (*pnx_top), 1u, in_fswx));
                E_10083717:;
                    l_54.f_0 = (float)((float)((double)((float)x0)));
                    l_50.f_0 = esi;
                    loc_54_f = (double)((float)x0);
                    loc_50 = esi;
                }
            }
        }
    E_10083723:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t41 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
    E_1008372a:;
        if (eax != 0)
        {
            esi = eax;
            loc_60 = l_60.f_0;
            goto L_100836b8;
        }
    E_10083730:;
        ebx = l_60.f_0;
    }
E_10083731:;
    MathVector_Nop();
E_1008373a:;
    *out_ebx = ebx;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return l_50.f_0;
}

#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_FindNearestOnLocalPositiveX(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) Target_FindNearestOnLocalPositiveX(((a0) == 0x1008362du ? 1u : (a0) == 0x10083631u ? 2u : (a0) == 0x10083635u ? 3u : (a0) == 0x10083640u ? 4u : (a0) == 0x10083649u ? 5u : (a0) == 0x10083653u ? 6u : (a0) == 0x1008365du ? 7u : (a0) == 0x1008366au ? 8u : (a0) == 0x10083674u ? 9u : (a0) == 0x1008367eu ? 10u : (a0) == 0x10083688u ? 11u : (a0) == 0x10083691u ? 12u : (a0) == 0x100836a6u ? 13u : (a0) == 0x100836adu ? 14u : (a0) == 0x100836b3u ? 15u : (a0) == 0x100836b8u ? 16u : (a0) == 0x100836c7u ? 17u : (a0) == 0x100836ceu ? 18u : (a0) == 0x100836d8u ? 19u : (a0) == 0x100836e7u ? 20u : (a0) == 0x100836f8u ? 21u : (a0) == 0x10083707u ? 22u : (a0) == 0x10083717u ? 23u : (a0) == 0x10083721u ? 24u : (a0) == 0x10083723u ? 25u : (a0) == 0x1008372au ? 26u : (a0) == 0x10083730u ? 27u : (a0) == 0x10083731u ? 28u : (a0) == 0x1008373au ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
