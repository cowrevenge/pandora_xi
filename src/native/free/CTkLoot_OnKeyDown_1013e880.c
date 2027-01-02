/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e880 */
#define XI_TYPED
#include "CTkLoot_OnKeyDown_1013e880.h"
#include "CTkLoot_CloseLoot_1013f090.h"
#include "CTkLoot_OnKeyDown_inner_step_1013f340.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t CTkLoot_OnKeyDown(uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-6)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    struct o_101359c0_v40 l_6;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1013e880_t32 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    struct o_1013e880_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1013e880_t32 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_6.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1013eaf0;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            goto L_1013e8b4;
        case 5:
            goto L_1013e944;
        case 3:
            goto L_1013e954;
        case 2:
            goto L_1013e982;
        case 1:
            goto L_1013e9c4;
        case 0:
            goto L_1013e9f1;
        case 8:
            goto L_1013ea57;
        case 7:
            goto L_1013eabe;
        case 6:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_1013eaf0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1013e8b4:;
    ((struct o_1013e880_0 *)self)->f_15e = (uint16_t)((uint16_t)((uint32_t)arg2 - 1u));
    t41 = (uint16_t)((uint32_t)arg2 - 1u);
    if (((struct o_1013e880_0 *)self)->a_1c[(int32_t)t41].f_0 == 0u)
    {
        eax = (uint32_t)arg2 - 1u;
        edx = arg2;
        goto L_1013eaf0;
    }
    ecx = t41;
    edi = t41 << 5u;
    if (((uint16_t)((uint32_t)arg2 - 1u)) >= ((struct o_1013e880_0 *)self)->f_15c)
    {
        eax = (uint32_t)arg2 - 1u;
        edx = arg2;
        goto L_1013eaf0;
    }
    if (((struct o_1013e880_0 *)self)->a_1c[(int32_t)((uint32_t)ecx)].f_4 != 0xffffu)
    {
        goto L_1013e900;
    }
    ecx = (((uint32_t)ecx) * 0x20u) + 0x20u;
    *out_eax = (uint32_t)arg2 - 1u;
    *out_edx = arg2;
    t42 = (XI_AT(-24) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t43 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t43;
    return t42;
L_1013e900:;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uint32_t)((uint32_t)((int16_t)arg2));
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = edi;
    (XI_AT(-40) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_1013e880_0 *)self)->f_8, 1u, (uintptr_t)(&l_8), (uint32_t)((int16_t)arg2), 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t44 = (uintptr_t)(&((struct o_1013e880_0 *)self)->a_1c[((struct o_1013e880_0 *)self)->f_15e]);
    l_18.f_0 = t44;
    t45 = l_6.f_0_4;
    l_1c.f_0 = t45;
    t46 = ((struct o_102e5039_v51 *)((unsigned char *)&l_6.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t46;
    *out_eax = t44;
    *out_edx = t46;
    t47 = (XI_AT(-36) CTkLoot_OnKeyDown_inner_step((struct o_1013f340_0 *)g_1057821c, 0u, in_df, reg_ebp, (*out_ebx), (uint32_t)(*out_edx), in_zf, t46, t45, t44, out_edx));
    t48 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t48;
    return t47;
L_1013e944:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t39 = ((XI_AT(-24) CTkLoot_CloseLoot((struct o_1013f090_0 *)self, (struct o_1013f090_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t40 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t40;
    return t39;
L_1013e954:;
    if (((struct o_1013e880_0 *)self)->f_15e == 0u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
    }
    else
    {
        *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        *out_edx = in_edx;
        t33 = (XI_AT(-24) CTkMouse_fn_10037b30((void *)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    *out_ebx = 0u;
    *out_edx = edx;
    t35 = (uintptr_t)((struct o_1013e880_0 *)self)->f_8;
    (XI_AT(-32) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t35, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    t38 = ((struct o_1013e880_0 *)self)->f_8;
    ((struct o_1013e880_0 *)self)->f_160 = (uint8_t)t38->f_4c;
    *out_ebx = in_ebx;
    *out_edx = t37;
    return (uintptr_t)t38;
L_1013e982:;
    if (((struct o_1013e880_0 *)self)->f_15e == (((struct o_1013e880_0 *)self)->f_15c - 1u))
    {
        eax = ((struct o_1013e880_0 *)self)->f_15e;
        ecx = self;
        edx = ((struct o_1013e880_0 *)self)->f_15c - 1u;
    }
    else
    {
        eax = ((struct o_1013e880_0 *)self)->f_15e;
        edx = ((struct o_1013e880_0 *)self)->f_15c - 1u;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t26 = (XI_AT(-24) CTkMouse_fn_10037b30((void *)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    l_18.f_0 = 0u;
    t29 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1013e880_0 *)self)->f_15c;
    l_1c.f_0 = t29;
    *out_ebx = 0u;
    t30 = (XI_AT(-32) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_1013e880_0 *)self)->f_8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, t29, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t31 = ((struct o_1013e880_0 *)self)->f_8->f_4c;
    t32 = ((struct o_1013e880_0 *)self)->f_8;
    ((struct o_1013e880_0 *)self)->f_160 = (uint8_t)((uint8_t)t31);
    *out_ebx = in_ebx;
    *out_edx = (uintptr_t)t32;
    return ((uint32_t)t30 & 0xffffff00u) | t31;
L_1013e9c4:;
    if (((struct o_1013e880_0 *)self)->f_15e == (((uint32_t)((int16_t)arg2)) - 1u))
    {
        ecx = ((struct o_1013e880_0 *)self)->f_15e;
        edx = ((uint32_t)((int16_t)arg2)) - 1u;
    }
    else
    {
        ecx = ((struct o_1013e880_0 *)self)->f_15e;
        *out_edx = ((uint32_t)((int16_t)arg2)) - 1u;
        (XI_AT(-24) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
    }
    t25 = ((struct o_1013e880_0 *)self)->f_8;
    ((struct o_1013e880_0 *)self)->f_160 = (uint8_t)t25->f_4c;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (uintptr_t)t25;
L_1013e9f1:;
    if (((struct o_1013e880_0 *)self)->f_15c == 0u)
    {
        edx = in_edx;
        goto L_1013ea30;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((struct o_1013e880_0 *)self)->f_15c;
    if (((int32_t)(((uint32_t)((int16_t)arg2)) - 1u)) < ((int32_t)((uint16_t)eax)))
    {
        edx = ((uint32_t)((int16_t)arg2)) - 1u;
        goto L_1013ea30;
    }
    l_18.f_0 = 0u;
    l_1c.f_0 = eax;
    *out_ebx = 0u;
    *out_edx = ((uint32_t)((int16_t)arg2)) - 1u;
    t17 = (XI_AT(-32) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_1013e880_0 *)self)->f_8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    t19 = ((struct o_1013e880_0 *)self)->f_8->f_4c;
    ((struct o_1013e880_0 *)self)->f_160 = (uint8_t)((uint8_t)t19);
    *out_ebx = in_ebx;
    *out_edx = ((uint32_t)t18 & 0xffffff00u) | t19;
    return t17;
L_1013ea30:;
    if (((struct o_1013e880_0 *)self)->f_160 == ((uint16_t)arg2))
    {
        eax = ((struct o_1013e880_0 *)self)->f_160;
    }
    else
    {
        eax = ((struct o_1013e880_0 *)self)->f_160;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t20 = (XI_AT(-24) CTkMouse_fn_10037b30((void *)arg2, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    t22 = ((struct o_1013e880_0 *)self)->f_8->f_4c;
    ((struct o_1013e880_0 *)self)->f_160 = (uint8_t)((uint8_t)t22);
    *out_ebx = in_ebx;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | t22;
    return eax;
L_1013ea57:;
    if (((int16_t)((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52) <= 0)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        edx = in_edx;
        goto L_1013eaa1;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_52;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if (((int16_t)((uint32_t)eax)) > ((int32_t)((struct o_1013e880_0 *)self)->f_15c))
    {
        eax = (uint32_t)((int16_t)((uint32_t)eax));
        edx = ((struct o_1013e880_0 *)self)->f_15c;
        goto L_1013eaa1;
    }
    eax = (uint32_t)((int16_t)((uint32_t)eax));
    edx = ((struct o_1013e880_0 *)self)->f_15c;
    if (((struct o_100016c0_v725 *)ecx)->f_4e == 0u)
    {
        goto L_1013eaf0;
    }
    if (((struct o_1013e880_0 *)self)->f_160 == ((uint32_t)eax))
    {
        goto L_1013eaf0;
    }
    ecx = ((struct o_1013e880_0 *)self)->f_160;
    *out_eax = (uint32_t)eax;
    t11 = (XI_AT(-24) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t12 = ((struct o_1013e880_0 *)self)->f_8->f_4c;
    t13 = (uintptr_t)((struct o_1013e880_0 *)self)->f_8;
    ((struct o_1013e880_0 *)self)->f_160 = (uint8_t)((uint8_t)t12);
    *out_edx = t13;
    return ((uint32_t)t11 & 0xffffff00u) | t12;
L_1013eaa1:;
    ((struct o_1013e880_v231 *)ecx)->f_4c = (uint8_t)0u;
    l_18.f_0 = 0u;
    t14 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1013e880_0 *)self)->f_15c;
    l_1c.f_0 = t14;
    *out_ebx = 0u;
    *out_edx = edx;
    t15 = (XI_AT(-32) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_1013e880_0 *)self)->f_8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, t14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t16;
    return t15;
L_1013eabe:;
    if (((struct o_1013e880_0 *)self)->f_164 == 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
    }
    else
    {
        l_18.f_0 = 2u;
        *out_edx = g_105781f8;
        t2 = g_105781f8;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((XI_AT(-28) KaHelpMes_ClearHelpMes((uint32_t)t2 + 0x20u, 2u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_edx);
        l_18.f_0 = 0u;
        t4 = ((struct o_1013e880_0 *)self)->f_164->f_8;
        l_1c.f_0 = t4;
        *out_eax = (uintptr_t)((struct o_1013e880_0 *)self)->f_164;
        t5 = (uintptr_t)((struct o_1013e880_0 *)self)->f_164;
        t6 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t4, 0u, t3, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (XI_AT(-24) YmSePlayWindowSelect((void **)t7, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_1013eaf0:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) CTkLoot_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
