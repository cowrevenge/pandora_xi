/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10045ae0 */
#define XI_TYPED
#include "YmElem_VuOnMove_10045ae0.h"
#include "CMoElem_AdvanceTimer_10044ae0.h"
#include "ElemFog_UpdateTransform_10044d40.h"
#include "YmElem_ComputeViewDepthKey_10044f10.h"
#include "YmElem_YmElem_BuildDrawMatrixAndTest_10045920.h"
#include "YmElem_YmElem_update_life_fade_100458f0.h"
#include "YmElem_fn_10047450_10047450.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"

uint32_t YmElem_VuOnMove(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    double d12;
    double d15;
    double d18;
    double d5;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10005a40_v6653 *t10;
    uintptr_t t11;
    struct o_10020ba0_v534 *t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045aec;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045af0;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045afa;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045aff;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b03;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b07;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b09;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b12;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b16;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b30;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b42;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b7c;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045b97;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045ba2;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10045ba9;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-8) CMoElem_AdvanceTimer(0u, (struct o_10044ae0_1 *)self, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), in_fswx, in_zf, reg_edi, (struct o_10044ae0_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_10045af0;
    }
    eax = t1;
    edx = t2;
E_10045aec:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10045af0:;
E_10045af0:;
    if (((struct o_10045ae0_1 *)self)->f_fc == 0)
    {
        eax = ((struct o_10045ae0_1 *)self)->f_fc;
        goto L_10045b16;
    }
    eax = ((struct o_10045ae0_1 *)self)->f_fc;
E_10045afa:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_10045b16;
    }
E_10045aff:;
    if (eax == 0)
    {
    E_10045b07:;
        eax = 0u;
    }
    else
    {
    E_10045b03:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10045b09:;
    if (!(((struct o_10045ae0_v71 *)eax)->f_dc & 1u))
    {
        goto L_10045b16;
    }
E_10045b12:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10045b16:;
E_10045b16:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-8) YmElem_ComputeViewDepthKey(0u, (struct o_10044f10_1 *)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, (struct o_10044f10_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    d5 = (double)((struct o_10045ae0_1 *)self)->f_138;
    if (d5 == ((double)g_103295d8))
    {
        eax = ((uint32_t)t3 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t4;
    }
    else
    {
        eax = ((uint32_t)t3 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t4;
    E_10045b30:;
        *out_edx = edx;
        t6 = ((XI_AT(-8) ElemFog_UpdateTransform(0u, self, eax, reg_ebp, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_edi, (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
        t9 = (*out_edx);
        if (t8 == 0)
        {
        E_10045b7c:;
            t19 = *(uint32_t *)&((struct o_10045ae0_1 *)self)->f_54;
            *(uint32_t *)&((struct o_10045ae0_1 *)self)->f_90 = (uint32_t)t19;
            t20 = *(uint32_t *)&((struct o_10045ae0_1 *)self)->f_58;
            *(uint32_t *)&((struct o_10045ae0_1 *)self)->f_94 = (uint32_t)t20;
            t21 = *(uint32_t *)&((struct o_10045ae0_1 *)self)->f_5c;
            *(uint32_t *)&((struct o_10045ae0_1 *)self)->f_98 = (uint32_t)t21;
            eax = t19;
            edx = t21;
        }
        else
        {
            eax = t8;
            edx = t9;
        E_10045b42:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t10 = (YmElem_fn_10047450((struct o_100473f0_1 *)self, &pnx_callee_eax), ((struct o_10005a40_v6653 *)pnx_callee_eax));
            }
            t11 = (*out_edx);
            d12 = xi_fr(pnx_fcw, ((double)((struct o_10045ae0_1 *)self)->f_54) * ((double)t10->f_0));
            ((struct o_10045ae0_1 *)self)->f_90 = (float)((float)d12);
            *out_edx = t11;
            {
                pnx_callee_eax = (*out_eax);
                t13 = (YmElem_fn_10047450((struct o_100473f0_1 *)self, &pnx_callee_eax), ((struct o_10020ba0_v534 *)pnx_callee_eax));
            }
            t14 = (*out_edx);
            d15 = xi_fr(pnx_fcw, ((double)t13->f_4) * ((double)((struct o_10045ae0_1 *)self)->f_58));
            ((struct o_10045ae0_1 *)self)->f_94 = (float)((float)d15);
            *out_edx = t14;
            {
                pnx_callee_eax = (*out_eax);
                t16 = (YmElem_fn_10047450((struct o_100473f0_1 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t17 = (*out_edx);
            d18 = xi_fr(pnx_fcw, ((double)((struct o_10036c70_v370 *)t16)->f_8) * ((double)((struct o_10045ae0_1 *)self)->f_5c));
            ((struct o_10045ae0_1 *)self)->f_98 = (float)((float)d18);
            eax = t16;
            edx = t17;
        }
    E_10045b97:;
        *out_edx = edx;
        t22 = (XI_AT(-8) YmElem_YmElem_BuildDrawMatrixAndTest(0u, (struct o_10045920_1 *)self, in_df, eax, reg_ebp, (uint32_t)reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, eax, (struct o_10045920_1 *)(*out_esi), &reg_ecx, out_edx, &pnx_callee_esi));
        t23 = (*out_edx);
        if (((uint8_t)t22) == 0u)
        {
            eax = t22;
            edx = t23;
        }
        else
        {
            eax = t22;
            edx = t23;
        E_10045ba2:;
            *out_edx = edx;
            t24 = (XI_AT(-8) YmElem_YmElem_update_life_fade((struct o_100458f0_0 *)self, in_fswx, pnx_st, pnx_top, pnx_fcw));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
E_10045ba9:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_VuOnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) YmElem_VuOnMove(((a0) == 0x10045aecu ? 1u : (a0) == 0x10045af0u ? 2u : (a0) == 0x10045afau ? 3u : (a0) == 0x10045affu ? 4u : (a0) == 0x10045b03u ? 5u : (a0) == 0x10045b07u ? 6u : (a0) == 0x10045b09u ? 7u : (a0) == 0x10045b12u ? 8u : (a0) == 0x10045b16u ? 9u : (a0) == 0x10045b30u ? 10u : (a0) == 0x10045b42u ? 11u : (a0) == 0x10045b7cu ? 12u : (a0) == 0x10045b97u ? 13u : (a0) == 0x10045ba2u ? 14u : (a0) == 0x10045ba9u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
