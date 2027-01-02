/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102241a0 */
#define XI_TYPED
#include "KaMenuAbilitySel_SelectTarget_102241a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CheckUse_ii_10224b70.h"
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "MenuPanels_SetTargetValuesFor_102233e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"
#include "menu_abisortw_fn_10224120_10224120.h"
#include "menu_abisortw_fn_10224160_10224160.h"

uint32_t KaMenuAbilitySel_SelectTarget(uint32_t pnx_entry, struct o_102241a0_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102241a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    struct o_10076ff0_v2238 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102241b4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102241ba;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102241c2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102241c9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102241d7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102241f0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102241ff;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10224205;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022420c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022423e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022425f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10224272;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102242aa;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102242c6;
        default:
            break;
    }
    t1 = self->f_30;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)self, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        ecx = t3;
        edx = t4;
        edi = t2;
        goto L_102241ba;
    }
    eax = t2;
E_102241b4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_102241ba:;
E_102241ba:;
    if (self->f_64 != 4u)
    {
        eax = self->f_64;
        goto L_102241c9;
    }
E_102241c2:;
    eax = 3u;
L_102241d7:;
E_102241d7:;
    t7 = g_10386124[(int32_t)((uint32_t)eax)];
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (uint32_t)(XI_AT(-20) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, t7, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t8 & 0xffffff00u;
L_102241c9:;
E_102241c9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-24) CheckUse_ii(0u, (uintptr_t)((void *)ecx), edi, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_100224d0_v1129 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t6;
        goto L_102241f0;
    }
    eax = t5;
    edx = t6;
    goto L_102241d7;
L_102241f0:;
E_102241f0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t9 = (menu_abisortw_fn_10224160((struct o_10224160_0 *)self, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t10 = (*out_edx);
    if (t9 != 0)
    {
        eax = t9;
        edx = t10;
        ebx = t9;
        goto L_10224205;
    }
    eax = t9;
E_102241ff:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10224205:;
E_10224205:;
    if (((struct o_1005e2d0_0 *)ebx)->f_e == 0u)
    {
        goto L_1022423e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2d0_0 *)ebx)->f_e;
E_1022420c:;
    t11 = self->f_8;
    t12 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t11, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t13 = (*out_ecx);
    t14 = ((uint32_t)t12 & 0xffffff00u) | self->f_d2;
    t15 = ((uint32_t)t13 & 0xffffff00u) | self->f_d1;
    t16 = ((struct o_1005e2d0_0 *)ebx)->f_e;
    *out_eax = t14;
    t17 = (XI_AT(-28) menu_abisortw_fn_10222b90(t16, t15, t14, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, &pnx_callee_eax, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t17 & 0xffffff00u) | 1u;
L_1022423e:;
E_1022423e:;
    t18 = g_1057876c;
    g_10667158 = edi;
    t19 = ((struct o_1005e360_v2 *)ebx)->f_a;
    *out_ebx = (uintptr_t)((struct o_1005e360_v2 *)ebx);
    *out_eax = t19;
    *out_edx = edx;
    t20 = (XI_AT(-24) CTkInputCtrl_SetTargetActionCallBack((struct o_10159440_0 *)t18, (uintptr_t)c_10224ef0, t19, (*out_edx), &pnx_callee_eax, out_edx));
    t21 = (*out_edx);
    if (((uint8_t)t20) != 0u)
    {
        eax = t20;
        edx = t21;
        goto L_10224272;
    }
    eax = t20;
    edx = t21;
E_1022425f:;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (uint32_t)(XI_AT(-20) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 0x1bu, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t22 & 0xffffff00u;
L_10224272:;
E_10224272:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = g_1057876c;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (CTkInputCtrl_SetTargetCancelCallBack((struct o_101594e0_0 *)t23, (uintptr_t)c_10225020, &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t26;
    t27 = ((XI_AT(-20) MenuPanels_SetTargetValuesFor(edi, t24, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t28 = (*out_edx);
    t29 = self->f_8;
    t30 = (XI_AT(-36) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 1u, 0u, (struct o_1015e6e0_3 *)t29, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    if (self->f_d1 != 1u)
    {
        eax = t30;
    }
    else
    {
    E_102242aa:;
        t31 = ((struct o_10222ad0_v25 *)g_10667144)->f_8;
        *out_eax = t31;
        t32 = (XI_AT(-36) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 1u, 0u, (struct o_1015e6e0_3 *)t31, 1u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        eax = t32;
    }
E_102242c6:;
    t33 = ((struct o_1012ccd0_v68 *)g_10578474)->f_8;
    *out_eax = eax;
    *out_edx = t33;
    t34 = (XI_AT(-36) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t33, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = StringPageDestroyAll((void *)(*out_ecx), 0x51u, (*out_edx), 0xeu, 0x51u, &pnx_callee_eax, out_ecx, out_edx);
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = g_105781f8;
    {
        *out_ecx = t39;
        t40 = (uint32_t)(XI_AT(-24) CTkHelp_SetHelpString((*out_eax), t37, 2u, out_ecx, out_edx));
    }
    t41 = ((struct o_10076ff0_v2238 *)(*out_ecx));
    t42 = (*out_edx);
    {
        l_14.f_0 = edi;
        l_10.f_0 = 2u;
        pnx_callee_eax = t40;
        *out_ecx = (uintptr_t)t41;
        *out_edx = t42;
        t43 = ((XI_AT(-24) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t44 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t44;
    t45 = FsWordCategory_do_GetCell(((struct o_10076ff0_v2238 *)(*out_ecx)), edi, (*out_esi));
    t46 = (*out_edx);
    t47 = (uint32_t)(XI_AT(-24) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t45, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t47 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_SelectTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a17) KaMenuAbilitySel_SelectTarget(((a0) == 0x102241b4u ? 1u : (a0) == 0x102241bau ? 2u : (a0) == 0x102241c2u ? 3u : (a0) == 0x102241c9u ? 4u : (a0) == 0x102241d7u ? 5u : (a0) == 0x102241f0u ? 6u : (a0) == 0x102241ffu ? 7u : (a0) == 0x10224205u ? 8u : (a0) == 0x1022420cu ? 9u : (a0) == 0x1022423eu ? 10u : (a0) == 0x1022425fu ? 11u : (a0) == 0x10224272u ? 12u : (a0) == 0x102242aau ? 13u : (a0) == 0x102242c6u ? 14u : 0u), (struct o_102241a0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_102241a0_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
