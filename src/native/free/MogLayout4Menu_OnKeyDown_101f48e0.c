/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f48e0 */
#define XI_TYPED
#include "MogLayout4Menu_OnKeyDown_101f48e0.h"
#include "CTkInspect_OpenWindows_10134670.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_101d37e0_101d37e0.h"

uintptr_t MogLayout4Menu_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_101f48ee;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_101f48fa;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101f491a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f4921;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f4929;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f494e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f4952;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f4977;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f497b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f4995;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f499f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f49bb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f49cc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_101f49db;
        default:
            break;
    }
    if (g_106631d4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f49db;
    }
    ecx = g_106631d4;
E_101f48ee:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f49db;
    }
E_101f48fa:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)((struct o_101d2af0_0 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uintptr_t)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)g_106631d4, t1, (*out_edx), out_edx);
    t4 = (*out_edx);
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 4u)
    {
        eax = t3;
        edx = t4;
        goto L_101f49cc;
    }
    eax = t3;
    edx = t4;
E_101f491a:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_101f4921;
        case 1:
            goto L_101f494e;
        case 2:
            goto L_101f4977;
        case 3:
            goto L_101f4995;
        case 4:
            goto L_101f49bb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101f4921:;
E_101f4921:;
    if (eax == 0)
    {
        goto L_101f49cc;
    }
E_101f4929:;
    t22 = ((struct o_101ce170_v78 *)eax)->f_10;
    t23 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101ce170_v78 *)eax)->f_5;
    *out_eax = eax;
    *out_edx = t23;
    t24 = ((XI_AT(-12) CTkInspect_OpenWindows(0u, (struct o_10134670_1 *)g_105781b8, t23, t22, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, (struct o_10002480_v54 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eca8), reg_esi, out_edx));
    t27 = (*out_edx);
    *out_edx = t27;
    return t26;
L_101f494e:;
E_101f494e:;
    if (eax == 0)
    {
        goto L_101f49cc;
    }
E_101f4952:;
    t16 = ((struct o_101ce170_v78 *)eax)->f_10;
    t17 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101ce170_v78 *)eax)->f_5;
    *out_eax = (uintptr_t)((struct o_101ce170_v78 *)eax);
    *out_edx = t17;
    t18 = (XI_AT(-12) YkMyroom_fn_101d37e0(g_106631d4, t17, (*out_edx), t16, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eca8), reg_esi, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_101f4977:;
E_101f4977:;
    if (eax == 0)
    {
        goto L_101f49db;
    }
E_101f497b:;
    t12 = ((struct o_101ce170_v78 *)eax)->f_10;
    t13 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101ce170_v78 *)eax)->f_5;
    *out_eax = (uintptr_t)((struct o_101ce170_v78 *)eax);
    *out_edx = t13;
    {
        l_8.f_0 = 1u;
        t14 = ((XI_AT(-20) YkMyroom_CloseFurniture((struct o_101d3c40_0 *)g_106631d4, 1u, t13, t12, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101f4995:;
E_101f4995:;
    if (g_106631e4 == 0)
    {
        goto L_101f49cc;
    }
    ecx = (uintptr_t)g_106631e4;
E_101f499f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-8) MyRoom_StartWithCallbackOnce(0u, (struct o_101d6c90_1 *)ecx, (uintptr_t)c_101f4aa0, reg_esi, (struct o_101d6c90_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eca8), reg_esi, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101f49bb:;
E_101f49bb:;
    *out_edx = edx;
    t6 = ((XI_AT(-16) YkMyroom_ClearFurniture(g_106631d4, 1u, 1u, eax, reg_ebp, reg_ebx, (*out_edx), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101f49cc:;
E_101f49cc:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eca8), reg_esi, out_edx));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_101f49db:;
E_101f49db:;
    *out_edx = edx;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout4Menu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) MogLayout4Menu_OnKeyDown(((a0) == 0x101f48eeu ? 1u : (a0) == 0x101f48fau ? 2u : (a0) == 0x101f491au ? 3u : (a0) == 0x101f4921u ? 4u : (a0) == 0x101f4929u ? 5u : (a0) == 0x101f494eu ? 6u : (a0) == 0x101f4952u ? 7u : (a0) == 0x101f4977u ? 8u : (a0) == 0x101f497bu ? 9u : (a0) == 0x101f4995u ? 10u : (a0) == 0x101f499fu ? 11u : (a0) == 0x101f49bbu ? 12u : (a0) == 0x101f49ccu ? 13u : (a0) == 0x101f49dbu ? 14u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
