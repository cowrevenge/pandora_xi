/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189980 */
#define XI_TYPED
#include "XiWorldEnv_Combine_10189980.h"
#include "Env_LerpFloat_10189810.h"
#include "color_lerp_bytes_10189870.h"
#include "env_color_lerp_10189750.h"

void XiWorldEnv_Combine(uintptr_t self, uintptr_t arg1, struct o_10189980_1 *arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    uint32_t l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    uint32_t l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_1047bf18.f_0_1 != 0u)
    {
        t16 = *(uint32_t *)&g_1065ca54;
        ((struct o_10189980_0 *)self)->f_4 = t16;
        t17 = g_1065ca4c.f_0_1;
        ((struct o_10189980_0 *)self)->f_10 = (uint8_t)((uint8_t)t17);
        t18 = *(uint32_t *)&g_1065ca50;
        ((struct o_10189980_0 *)self)->f_8 = t18;
        t19 = g_1065ca48.f_0_1;
        ((struct o_10189980_0 *)self)->f_11 = (uint8_t)((uint8_t)t19);
        eax = ((uint32_t)t16 & 0xffffff00u) | t19;
        ecx = ((uint32_t)self & 0xffffff00u) | t17;
        edx = t18;
    }
    else
    {
        t1 = arg2->f_4;
        t2 = ((struct o_10189980_1 *)arg1)->f_4;
        Env_LerpFloat((float *)(self + 4u), xi_as_f32((uint32_t)t2), xi_as_f32((uint32_t)t1), xi_as_f32((uint32_t)arg3));
        t3 = arg2->f_8;
        t4 = ((struct o_10189980_1 *)arg1)->f_8;
        *out_ecx = t3;
        *out_edx = t4;
        Env_LerpFloat((float *)(self + 8u), xi_as_f32((uint32_t)t4), xi_as_f32((uint32_t)t3), xi_as_f32((uint32_t)arg3));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = ((uint32_t)t5 & 0xffffff00u) | arg2->f_10;
        t8 = ((uint32_t)t6 & 0xffffff00u) | ((struct o_10189980_1 *)arg1)->f_10;
        *out_ecx = t7;
        *out_edx = t8;
        {
            l_30 = (uint32_t)(self + 8u);
            l_2c.f_0 = t4;
            color_lerp_bytes(self + 0x10u, t7, t8, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        t11 = (t9 & 0xffffff00u) | arg2->f_11;
        t12 = ((uint32_t)t10 & 0xffffff00u) | ((struct o_10189980_1 *)arg1)->f_11;
        *out_eax = self + 0x11u;
        *out_ecx = t11;
        *out_edx = t12;
        {
            l_40 = (uint32_t)(self + 0x10u);
            l_3c.f_0 = t8;
            t13 = color_lerp_bytes(self + 0x11u, t11, t12, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        }
        t14 = (uint32_t)(*out_ecx);
        t15 = (uint32_t)(*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    *out_ebx = arg1;
    env_color_lerp(self, arg1, (*out_ebx), (uintptr_t)arg2, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t20 = arg2->f_4;
    t21 = ((struct o_10189980_1 *)arg1)->f_4;
    *out_edx = t21;
    Env_LerpFloat((float *)(self + 4u), xi_as_f32((uint32_t)t21), xi_as_f32((uint32_t)t20), xi_as_f32((uint32_t)arg3));
    t22 = (*out_edx);
    t23 = arg2->f_8;
    t24 = ((struct o_10189980_1 *)arg1)->f_8;
    Env_LerpFloat((float *)(self + 8u), xi_as_f32((uint32_t)t24), xi_as_f32((uint32_t)t23), xi_as_f32((uint32_t)arg3));
    t25 = arg2->f_c;
    t26 = ((struct o_10189980_1 *)arg1)->f_c;
    *out_eax = t26;
    *out_ecx = self + 0xcu;
    *out_edx = t25;
    t27 = Env_LerpFloat((float *)(self + 0xcu), xi_as_f32((uint32_t)t26), xi_as_f32((uint32_t)t25), xi_as_f32((uint32_t)arg3));
    t28 = (uint32_t)(*out_ecx);
    t29 = (*out_edx);
    t30 = ((uint32_t)t29 & 0xffffff00u) | arg2->f_10;
    t31 = ((uint32_t)t27 & 0xffffff00u) | ((struct o_10189980_1 *)arg1)->f_10;
    *out_ecx = t28;
    *out_edx = t30;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        color_lerp_bytes(self + 0x10u, t30, t31, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    t32 = (uint32_t)(*out_ecx);
    t33 = (*out_edx);
    t34 = (t32 & 0xffffff00u) | arg2->f_11;
    t35 = ((uint32_t)t33 & 0xffffff00u) | ((struct o_10189980_1 *)arg1)->f_11;
    *out_eax = self + 0x11u;
    *out_ecx = t34;
    {
        l_20 = (uint32_t)(self + 0x10u);
        l_1c.f_0 = t31;
        t36 = color_lerp_bytes(self + 0x11u, t34, t35, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    t37 = (uint32_t)(*out_ecx);
    t38 = (t36 & 0xffffff00u) | arg2->f_12;
    t39 = (t37 & 0xffffff00u) | ((struct o_10189980_1 *)arg1)->f_12;
    {
        l_30 = (uint32_t)(self + 0x11u);
        l_2c.f_0 = t35;
        color_lerp_bytes(self + 0x12u, t38, t39, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    t40 = arg2->f_1c;
    t41 = ((struct o_10189980_1 *)arg1)->f_1c;
    Env_LerpFloat((float *)(self + 0x1cu), xi_as_f32((uint32_t)t41), xi_as_f32((uint32_t)t40), xi_as_f32((uint32_t)arg3));
    *out_ebx = arg1;
    env_color_lerp(self + 0x20u, arg1 + 0x20u, (*out_ebx), (uintptr_t)(&arg2->p_20), xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    *out_ebx = arg1;
    {
        l_20 = (uint32_t)(self + 0x20u);
        l_1c.f_0 = arg1 + 0x20u;
        l_18.f_0 = (uintptr_t)(&arg2->p_20);
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        env_color_lerp(self + 0x24u, arg1 + 0x24u, (*out_ebx), (uintptr_t)(&arg2->p_24), xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    *out_ebx = arg1;
    {
        l_30 = (uint32_t)(self + 0x24u);
        l_2c.f_0 = arg1 + 0x24u;
        l_28.f_0 = (uintptr_t)(&arg2->p_24);
        l_24.f_0 = arg3;
        l_20 = (uint32_t)(self + 0x20u);
        l_1c.f_0 = arg1 + 0x20u;
        l_18.f_0 = (uintptr_t)(&arg2->p_20);
        l_14.f_0 = arg3;
        env_color_lerp(self + 0x28u, arg1 + 0x28u, (*out_ebx), (uintptr_t)(&arg2->p_28), xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    *out_ebx = arg1;
    {
        l_40 = (uint32_t)(self + 0x28u);
        l_3c.f_0 = arg1 + 0x28u;
        l_38.f_0 = (uintptr_t)(&arg2->p_28);
        l_34.f_0 = arg3;
        l_30 = (uint32_t)(self + 0x24u);
        l_2c.f_0 = arg1 + 0x24u;
        l_28.f_0 = (uintptr_t)(&arg2->p_24);
        l_24.f_0 = arg3;
        env_color_lerp(self + 0x2cu, arg1 + 0x2cu, (*out_ebx), (uintptr_t)(&arg2->p_2c), xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    *out_ebx = arg1;
    env_color_lerp(self + 0x30u, arg1 + 0x30u, (*out_ebx), (uintptr_t)(&arg2->p_30), xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    *out_ebx = arg1;
    {
        l_20 = (uint32_t)(self + 0x30u);
        l_1c.f_0 = arg1 + 0x30u;
        l_18.f_0 = (uintptr_t)(&arg2->p_30);
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        env_color_lerp(self + 0x34u, arg1 + 0x34u, (*out_ebx), (uintptr_t)(&arg2->p_34), xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    *out_ebx = arg1;
    {
        l_30 = (uint32_t)(self + 0x34u);
        l_2c.f_0 = arg1 + 0x34u;
        l_28.f_0 = (uintptr_t)(&arg2->p_34);
        l_24.f_0 = arg3;
        l_20 = (uint32_t)(self + 0x30u);
        l_1c.f_0 = arg1 + 0x30u;
        l_18.f_0 = (uintptr_t)(&arg2->p_30);
        l_14.f_0 = arg3;
        env_color_lerp(self + 0x38u, arg1 + 0x38u, (*out_ebx), (uintptr_t)(&arg2->p_38), xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    *out_ebx = arg1;
    {
        l_40 = (uint32_t)(self + 0x38u);
        l_3c.f_0 = arg1 + 0x38u;
        l_38.f_0 = (uintptr_t)(&arg2->p_38);
        l_34.f_0 = arg3;
        l_30 = (uint32_t)(self + 0x34u);
        l_2c.f_0 = arg1 + 0x34u;
        l_28.f_0 = (uintptr_t)(&arg2->p_34);
        l_24.f_0 = arg3;
        env_color_lerp(self + 0x3cu, arg1 + 0x3cu, (*out_ebx), (uintptr_t)(&arg2->p_3c), xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    t42 = arg2->f_40;
    t43 = ((struct o_10189980_1 *)arg1)->f_40;
    Env_LerpFloat((float *)(self + 0x40u), xi_as_f32((uint32_t)t43), xi_as_f32((uint32_t)t42), xi_as_f32((uint32_t)arg3));
    t44 = arg2->f_44;
    t45 = ((struct o_10189980_1 *)arg1)->f_44;
    Env_LerpFloat((float *)(self + 0x44u), xi_as_f32((uint32_t)t45), xi_as_f32((uint32_t)t44), xi_as_f32((uint32_t)arg3));
    t46 = arg2->f_48;
    t47 = ((struct o_10189980_1 *)arg1)->f_48;
    Env_LerpFloat((float *)(self + 0x48u), xi_as_f32((uint32_t)t47), xi_as_f32((uint32_t)t46), xi_as_f32((uint32_t)arg3));
    t48 = arg2->f_4c;
    t49 = ((struct o_10189980_1 *)arg1)->f_4c;
    Env_LerpFloat((float *)(self + 0x4cu), xi_as_f32((uint32_t)t49), xi_as_f32((uint32_t)t48), xi_as_f32((uint32_t)arg3));
    t50 = arg2->f_50;
    t51 = ((struct o_10189980_1 *)arg1)->f_50;
    Env_LerpFloat((float *)(self + 0x50u), xi_as_f32((uint32_t)t51), xi_as_f32((uint32_t)t50), xi_as_f32((uint32_t)arg3));
    t52 = arg2->f_54;
    t53 = ((struct o_10189980_1 *)arg1)->f_54;
    Env_LerpFloat((float *)(self + 0x54u), xi_as_f32((uint32_t)t53), xi_as_f32((uint32_t)t52), xi_as_f32((uint32_t)arg3));
    t54 = arg2->f_58;
    t55 = ((struct o_10189980_1 *)arg1)->f_58;
    *out_edx = self + 0x58u;
    Env_LerpFloat((float *)(self + 0x58u), xi_as_f32((uint32_t)t55), xi_as_f32((uint32_t)t54), xi_as_f32((uint32_t)arg3));
    t56 = (uint32_t)(*out_edx);
    t57 = arg2->f_5c;
    t58 = ((struct o_10189980_1 *)arg1)->f_5c;
    Env_LerpFloat((float *)(self + 0x5cu), xi_as_f32((uint32_t)t58), xi_as_f32((uint32_t)t57), xi_as_f32((uint32_t)arg3));
    *out_ebx = in_ebx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiWorldEnv_Combine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) XiWorldEnv_Combine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10189980_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
