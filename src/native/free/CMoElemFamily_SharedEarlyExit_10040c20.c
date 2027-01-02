/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10040c20 */
#define XI_TYPED
#include "CMoElemFamily_SharedEarlyExit_10040c20.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "VCalibrate2_fn_10183760_10183760.h"
#include "fn_103134c6_103134c6.h"

void CMoElemFamily_SharedEarlyExit(struct o_10040c20_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((self->f_17b & 3u) == 0u)
    {
        t16 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        t17 = *((uintptr_t *)t16);
        XI_CALL_AT(-4, (uintptr_t)((struct o_1003d9a0_v172 *)t17)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
        t18 = (*out_ecx);
        t19 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_edx = *((uintptr_t *)t19);
        t20 = *((uintptr_t *)t19);
        XI_CALL_AT(-4, (uintptr_t)((struct o_1003d9a0_v172 *)t20)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
        t21 = (*out_edx);
        t22 = g_1047cf7c + 0x810u;
        *out_eax = t22;
        *out_edx = t21;
        t23 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 0x10u, t22, out_ecx, out_edx);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    else
    {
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
        t8 = *((uintptr_t *)t7);
        XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
        t9 = (*out_ecx);
        t10 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_edx = *((uintptr_t *)t10);
        t11 = *((uintptr_t *)t10);
        XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)t11)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)2u);
        t12 = (*out_edx);
        *out_edx = t12;
        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 0x10u, t3, out_ecx, out_edx);
        t13 = (*out_edx);
        t14 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t15 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t15)->f_a90 = t14;
        ((struct o_10027de0_v40 *)t15)->a_a10[(int32_t)((uint32_t)t14)].f_0 = t3;
        eax = t15;
        edx = t13;
    }
    if (g_1047baa4 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047baa4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047baa4;
        g_1047baa4 = (uint8_t)((uint8_t)(((uint32_t)eax) | 1u));
        *out_eax = (uint32_t)eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 1u));
        t25 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba1c));
        t26 = (*out_ecx);
        t27 = (uint32_t)(*out_edx);
        *out_edx = t27;
        t28 = (XI_AT(-12) fn_103134c6((uintptr_t)c_10040e10, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t29 = (uint32_t)(*out_edx);
        eax = t28;
        edx = t29;
    }
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba1c), (struct o_10023290_v211 *)(&g_103528cc), reg_ebx, reg_edi, edx, reg_esi, reg_ebx, (struct o_100013c0_t3 *)reg_edi, (struct o_10023290_v211 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t30 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t30;
    *out_edx = *((uintptr_t *)t30);
    t31 = *((uintptr_t *)t30);
    t32 = XI_CALL_AT(-4, (uintptr_t)((struct o_1003d9a0_v172 *)t31)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*(uint32_t *)&g_1047bc0c.f_0), (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)0x3cu, (uintptr_t)(*(uint32_t *)&g_1047bc0c.f_0));
    t33 = (*out_edx);
    if (self->f_16c != 0x64u)
    {
        eax = ((uint32_t)t32 & 0xffffff00u) | self->f_16c;
        edx = t33;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-8) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t35 = self->f_10c;
        t36 = (~((uint8_t)(t35 >> 0x12u))) & 1u;
        t37 = (t35 >> 0x1cu) & 1u;
        edx = t36;
        loc_8 = t36;
        loc_c = t37;
    }
    else
    {
        eax = ((uint32_t)t32 & 0xffffff00u) | self->f_16c;
        edx = t33;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-8) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t34 = (~((uint8_t)(self->f_10c >> 0x12u))) & 1u;
        edx = t34;
        loc_8 = t34;
        loc_c = 1u;
    }
    t38 = self->f_104;
    *out_eax = t38;
    {
        l_8.f_0 = loc_8;
        pnx_callee_eax = (*out_eax);
        t39 = ((XI_AT(-24) VCalibrate2_fn_10183760(0u, (struct o_10183760_1 *)g_10631f24, (uintptr_t)(&self->p_a0), (struct o_10183760_3 *)t38, loc_c, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    if ((self->f_17b & 3u) != 0u)
    {
        t40 = g_1047cf7c + 0x810u;
        *out_edx = t40;
        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 0x10u, t40, out_ecx, out_edx);
        t41 = (*out_edx);
        t42 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t42)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t42)), (uintptr_t)0u, 4u, (uintptr_t)t42, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
    }
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoElemFamily_SharedEarlyExit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) CMoElemFamily_SharedEarlyExit((struct o_10040c20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
