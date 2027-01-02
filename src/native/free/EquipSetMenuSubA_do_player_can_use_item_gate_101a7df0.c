/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7df0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "EquipSetMenuSubA_do_player_can_use_item_gate_101a7df0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "EquipSetMenuSubA_OnKeyDown_shared_step_101a8a60.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper_101a7d70.h"
#include "EquipSetMenuSubA_do_player_can_use_item_gate_inner_step_101a7da0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "player_can_use_item_gate_10097d50.h"
#include "send_0x053_lockstyle_100e5490.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t EquipSetMenuSubA_do_player_can_use_item_gate(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_180 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_1020f960_v511 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_n22966 *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct o_10067bf0_v13 *)(uintptr_t)(xi_my + (-256)))
#define l_80 (*(struct o_101a7df0_v241 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_180;
    struct o_10005a40_v6732 l_17c;
    struct o_100013c0_t3 l_178;
    struct o_10005a40_v6732 l_174;
    struct o_100013c0_t3 l_170;
    struct o_100013c0_t3 l_16c;
    struct o_100013c0_t3 l_168;
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6732 l_160;
    struct o_10005a40_v6732 l_15c;
    struct o_10005a40_v6732 l_158;
    struct o_100013c0_t3 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6146 l_14c;
    struct o_100013c0_t3 l_148;
    struct o_1020f960_v511 l_144;
    struct o_n22966 l_140;
    struct o_10067bf0_v13 l_100;
    struct o_101a7df0_v241 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_esi = l_154.f_0;
            goto E_101a7e12;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_esi = l_154.f_0;
            goto E_101a7e1e;
        case 3:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_esi = l_154.f_0;
            goto E_101a7e28;
        case 4:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_esi = l_154.f_0;
            goto E_101a7e34;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7e40;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7e55;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7e9d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7eaa;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7eb6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7eb9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7eda;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7f00;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7f08;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7f0e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7f16;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7f3b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7f4e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101a7fba;
        default:
            break;
    }
    l_14c.f_0 = in_ebx;
    l_150.f_0 = in_ebp;
    l_154.f_0 = in_esi;
    *((uint8_t *)((unsigned char *)&l_148.f_0 + 3)) = (uint8_t)1u;
    l_144.f_0_1 = (uint8_t)0u;
    if (((uint16_t)arg1) < 0xc8u)
    {
        goto L_101a7e1e;
    }
E_101a7e12:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)in_eax & 0xffffff00u;
L_101a7e1e:;
E_101a7e1e:;
    if (g_106627d4 != 0)
    {
        ecx = (uintptr_t)g_106627d4;
        goto L_101a7e34;
    }
E_101a7e28:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)in_eax & 0xffffff00u;
L_101a7e34:;
E_101a7e34:;
    l_158.f_0 = arg1;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-348) EquipSetMenuSubA_OnKeyDown_shared_step(((struct o_101a7280_1 *)ecx), arg1, (*out_edx), out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101a7e4c;
    }
    eax = t1;
E_101a7e40:;
    *out_ebx = l_14c.f_0;
    *out_esi = l_154.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_150.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_101a7e4c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = player_can_use_item_gate();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101a7e61;
    }
    eax = t4;
E_101a7e55:;
    *out_ebx = l_14c.f_0;
    *out_esi = l_154.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_150.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_101a7e61:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = style_lock_cooldown_elapsed();
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101a7e83;
    }
    eax = t7;
    edx = t9;
    l_158.f_0 = 0x22u;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (uint32_t)(XI_AT(-348) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 0x22u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_14c.f_0;
    *out_esi = l_154.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_150.f_0;
    return (t10 & 0xffffff00u) | 1u;
L_101a7e83:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = XI_CALL_AT(-340, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    g_106627e4 = t11;
    l_158.f_0 = (uintptr_t)(&l_140);
    l_15c.f_0 = esi;
    *out_eax = (uintptr_t)(&l_140);
    *out_ecx = t12;
    {
        pnx_callee_ebx = (*out_ebx);
        *out_edx = t13;
        t14 = EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper(esi, (uintptr_t)(&l_140), (*out_eax), &pnx_callee_ebx, out_ecx, out_edx);
    }
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
    edx = 0u;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
L_101a7e9d:;
E_101a7e9d:;
    l_158.f_0 = edx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        l_14c.f_0 = l_14c.f_0;
        l_148.f_0 = l_148.f_0;
        l_144.f_0_4 = l_144.f_0_4;
        l_140.f_0 = l_140.f_0;
        t16 = EquipSetMenuSubA_do_player_can_use_item_gate_inner_step(edx);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    E_101a7eaa:;
        if (((*(uint8_t *)((unsigned char *)&l_140 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) & 3u) == 1u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_140 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8)));
            goto L_101a7eda;
        }
        eax = ((*(uint8_t *)((unsigned char *)&l_140 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))) & 3u) - 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_140 + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8)));
    E_101a7eb6:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
            goto L_101a7f08;
        }
    E_101a7eb9:;
        t19 = l_144.f_0_4;
        ((struct o_102c994c_3 *)&l_80.a_0[0].p_5)->a_0[(uint8_t)t19].f_0 = (uint8_t)0u;
        ((struct o_102c994c_3 *)&l_80.a_0[0].p_4)->a_0[(uint8_t)t19].f_0 = (uint8_t)0u;
        ((struct o_n23211 *)&l_80.a_0[0].p_6)->a_0[(uint8_t)t19].f_0 = (uint16_t)0u;
        eax = (uintptr_t)(&l_80.a_0[(uint8_t)t19]);
        ecx = (uint8_t)t19;
    L_101a7f00:;
    E_101a7f00:;
        ((struct o_10004ed0_0 *)eax)->f_0 = edx;
        l_144.f_0_1 = (uint8_t)((uint8_t)(((uint8_t)ebx) + 1u));
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
    }
L_101a7f08:;
E_101a7f08:;
    if (((int32_t)((uint32_t)edx + 1u)) < 16)
    {
        edx = (uint32_t)edx + 1u;
        goto L_101a7e9d;
    }
E_101a7f0e:;
    if (((uint8_t)ebx) != 0u)
    {
    E_101a7f16:;
        l_158.f_0 = arg2;
        l_15c.f_0 = (uintptr_t)(&l_80);
        t23 = l_144.f_0_4;
        l_160.f_0 = t23;
        *out_eax = t23;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = (uintptr_t)(&l_80);
        t24 = send_0x053_lockstyle(((void *)(*out_ecx)), t23, (uintptr_t)(&l_80), arg2, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *((uint8_t *)((unsigned char *)&l_148.f_0 + 3)) = (uint8_t)((uint8_t)t24);
        if (((uint8_t)t24) == 0u)
        {
            eax = t24;
        }
        else
        {
            eax = t24;
            ecx = t25;
            edx = t26;
        E_101a7f3b:;
            l_158.f_0 = 1u;
            l_15c.f_0 = 0xbfu;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t27 = ((XI_AT(-352) FsConfig_setConfigValue(0xbfu, 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t28 = (*out_ecx);
            t29 = (*out_edx);
            if (((uint8_t)arg2) == 0u)
            {
                eax = t27;
            }
            else
            {
                ecx = t28;
                edx = t29;
            E_101a7f4e:;
                l_158.f_0 = in_edi;
                l_100.f_0 = (uint8_t)g_103d3c84.f_0_1;
                edi = (uintptr_t)(((struct o_10001520_v178 *)&l_100.p_1));
                eax = 0u;
                ecx = 0x1fu;
                while (ecx)
                {
                    ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                l_144.f_0_1 = (uint8_t)0xcau;
                *((uint8_t *)((unsigned char *)&l_144.f_0_4 + 1)) = (uint8_t)3u;
                ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
                t30 = ((uint16_t)arg1) + 1u;
                l_15c.f_0 = t30;
                l_160.f_0 = 0x1c8u;
                l_164.f_0 = 0xcu;
                *((uint8_t *)((unsigned char *)&l_144.f_0_4 + 2)) = (uint8_t)0u;
                ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                *out_eax = (uint32_t)eax;
                *out_ecx = ecx;
                t31 = StringPageDestroyAll((void *)(*out_ecx), 0x1c8u, (*out_edx), 0xcu, 0x1c8u, &pnx_callee_eax, out_ecx, out_edx);
                t32 = (*out_ecx);
                l_160.f_0 = t31;
                l_164.f_0 = (uintptr_t)(&l_100);
                *out_ebx = arg2;
                *out_edx = (uintptr_t)(&l_100);
                {
                    l_15c.f_0 = l_15c.f_0;
                    l_158.f_0 = in_edi;
                    l_154.f_0 = l_154.f_0;
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    ((uint32_t)fn_10312031(-360, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t31, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t31));
                }
                t33 = (*out_edx);
                l_168.f_0 = 0u;
                l_16c.f_0 = 0u;
                l_170.f_0 = 0u;
                l_174.f_0 = (uintptr_t)(&l_144);
                l_178.f_0 = 1u;
                l_17c.f_0 = (uintptr_t)(&l_100);
                l_180.f_0 = (uintptr_t)(&g_103d3c84);
                {
                    l_16c.f_0 = 0u;
                    t34 = (XI_AT(-388) XiEvent_CreateAndAddIfListNotEmpty((void *)(&l_100), (struct o_100ad5e0_1 *)(&l_144), 0u, 0u, (struct o_100ad660_4 *)(&g_103d3c84), (struct o_10001520_v178 *)(&l_100), 1u, (uintptr_t)(&l_144), t33, (uintptr_t)(&l_144), out_ecx, out_edx));
                }
                eax = t34;
            }
        }
    }
E_101a7fba:;
    *out_ebx = l_14c.f_0;
    *out_esi = l_154.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_150.f_0;
    return ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_148.f_0 + 3)));
L_101a7eda:;
E_101a7eda:;
    t20 = l_144.f_0_4;
    ((struct o_102c994c_3 *)&l_80.a_0[0].p_5)->a_0[(uint8_t)t20].f_0 = (uint8_t)(((uint8_t)ecx) >> 2u);
    t21 = ((struct o_10023290_v25 *)((unsigned char *)&l_140.f_0 + 1))->a_0[(int32_t)((uint32_t)edx)].f_0;
    ((struct o_102c994c_3 *)&l_80.a_0[0].p_4)->a_0[(uint8_t)t20].f_0 = (uint8_t)((uint8_t)t21);
    t22 = ((struct o_n23023 *)((unsigned char *)&l_140.f_0 + 2))->a_0[(int32_t)((uint32_t)edx)].f_0;
    ((struct o_n23211 *)&l_80.a_0[0].p_6)->a_0[(uint8_t)t20].f_0 = (uint16_t)((uint16_t)t22);
    eax = (uintptr_t)(&l_80.a_0[(uint8_t)t20]);
    ecx = (((uint32_t)ecx | t21) & 0xffff0000u) | t22;
    goto L_101a7f00;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_do_player_can_use_item_gate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) EquipSetMenuSubA_do_player_can_use_item_gate(((a0) == 0x101a7e12u ? 1u : (a0) == 0x101a7e1eu ? 2u : (a0) == 0x101a7e28u ? 3u : (a0) == 0x101a7e34u ? 4u : (a0) == 0x101a7e40u ? 5u : (a0) == 0x101a7e55u ? 6u : (a0) == 0x101a7e9du ? 7u : (a0) == 0x101a7eaau ? 8u : (a0) == 0x101a7eb6u ? 9u : (a0) == 0x101a7eb9u ? 10u : (a0) == 0x101a7edau ? 11u : (a0) == 0x101a7f00u ? 12u : (a0) == 0x101a7f08u ? 13u : (a0) == 0x101a7f0eu ? 14u : (a0) == 0x101a7f16u ? 15u : (a0) == 0x101a7f3bu ? 16u : (a0) == 0x101a7f4eu ? 17u : (a0) == 0x101a7fbau ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
