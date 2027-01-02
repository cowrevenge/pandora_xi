/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100431b0 */
#define XI_TYPED
#include "YmDistMmdElem_fn_100431b0_100431b0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "VCalibrate2_fn_10183490_10183490.h"
#include "fn_103134c6_103134c6.h"

uintptr_t YmDistMmdElem_fn_100431b0(uint32_t pnx_entry, struct o_100431b0_1 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_100431b0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_100431b0_v128 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100431bc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10043239;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1004326d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10043279;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1004329a;
        default:
            break;
    }
    if ((self->f_17b & 3u) == 0u)
    {
    E_10043239:;
        t13 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        t14 = *((uintptr_t *)t13);
        XI_CALL_AT(-4, (uintptr_t)((struct o_1003d9a0_v172 *)t14)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
        t15 = (*out_ecx);
        t16 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_eax = t16;
        *out_edx = *((uintptr_t *)t16);
        t17 = *((uintptr_t *)t16);
        t18 = XI_CALL_AT(-4, (uintptr_t)((struct o_1003d9a0_v172 *)t17)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    else
    {
    E_100431bc:;
        t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t2 = g_1047cf7c;
        t3 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t2)->f_a90 = t1;
        *out_edx = in_edx;
        {
            *out_ecx = t3;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        t4 = (*out_edx);
        d5 = (double)self->f_120;
        ((struct o_1003be10_v466 *)t3)->f_20 = (float)((float)d5);
        d6 = (double)self->f_124;
        ((struct o_1003be10_v466 *)t3)->f_24 = (float)((float)d6);
        t7 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_eax = t7;
        t8 = XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t7)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t7)), (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)2u);
        *out_edx = g_1047bfa8;
        t9 = g_1047bfa8;
        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)t9)->f_dc8, 0x10u, t3, out_ecx, out_edx);
        t10 = (*out_edx);
        t11 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t12 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t12)->f_a90 = t11;
        ((struct o_10027de0_v40 *)t12)->a_a10[(int32_t)((uint32_t)t11)].f_0 = t3;
        eax = t12;
        ecx = t11;
        edx = t10;
    }
E_1004326d:;
    if (g_1047bb74 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047bb74;
    E_10043279:;
        g_1047bb74 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        t21 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bb68));
        t22 = (*out_ecx);
        t23 = (uint32_t)(*out_edx);
        *out_edx = t23;
        t24 = (XI_AT(-12) fn_103134c6((uintptr_t)c_10043310, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t25 = (uint32_t)(*out_edx);
        eax = t24;
        edx = t25;
    }
E_1004329a:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047bb68), (struct o_10023290_v211 *)(&g_10353260), reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t26 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t26;
    *out_edx = *(uint32_t *)&g_1047bc0c.f_0;
    t27 = *(uint32_t *)&g_1047bc0c.f_0;
    t28 = XI_CALL_AT(-4, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t26)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t26)), (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)0x3cu, (uintptr_t)t27);
    t29 = (*out_edx);
    *out_edx = t29;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-8) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    t31 = self->f_104;
    *out_edx = t30;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-16) VCalibrate2_fn_10183490(0u, g_10631f24, (uintptr_t)(&self->p_a0), (struct o_10183490_3 *)t31, in_df, (uint32_t)reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uint32_t)reg_ebp, reg_ebx, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    t33 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t33;
    *out_edx = t32;
    t34 = XI_CALL_AT(-4, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t33)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t33)), (uintptr_t)0u, 4u, (uintptr_t)t33, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistMmdElem_fn_100431b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) YmDistMmdElem_fn_100431b0(((a0) == 0x100431bcu ? 1u : (a0) == 0x10043239u ? 2u : (a0) == 0x1004326du ? 3u : (a0) == 0x10043279u ? 4u : (a0) == 0x1004329au ? 5u : 0u), (struct o_100431b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_100431b0_1 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
