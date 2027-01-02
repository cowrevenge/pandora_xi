/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f47f0 */
#define XI_TYPED
#include "MogLayout2Menu_OnKeyDown_101f47f0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_101d37e0_101d37e0.h"

uintptr_t MogLayout2Menu_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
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
    struct o_101f47f0_7 *t3;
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
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f47fe;
        case 2:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f480a;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101f482a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f4831;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f4835;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f485a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f485e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f4887;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f4891;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f489e;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f48af;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d2af0_0 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f48be;
        default:
            break;
    }
    if (g_106631d4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f48be;
    }
    ecx = g_106631d4;
E_101f47fe:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f48be;
    }
E_101f480a:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)((struct o_101d2af0_0 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((struct o_101f47f0_7 *)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)g_106631d4, t1, (*out_edx), out_edx));
    t4 = (*out_edx);
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        eax = (uintptr_t)t3;
        edx = t4;
        goto L_101f48af;
    }
    eax = (uintptr_t)t3;
    edx = t4;
E_101f482a:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_101f4831;
        case 1:
            goto L_101f485a;
        case 2:
            goto L_101f4887;
        case 3:
            goto L_101f489e;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101f4831:;
E_101f4831:;
    if (eax == 0)
    {
        goto L_101f48af;
    }
E_101f4835:;
    t16 = ((struct o_101f47f0_v57 *)eax)->a_0[0].f_10_4;
    t17 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101f47f0_v57 *)eax)->a_0[0].f_5_1;
    *out_eax = (uintptr_t)((struct o_101f47f0_v57 *)eax);
    *out_edx = t17;
    t18 = (XI_AT(-12) YkMyroom_fn_101d37e0(g_106631d4, t17, (*out_edx), t16, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ecbc), reg_esi, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_101f485a:;
E_101f485a:;
    if (eax == 0)
    {
        goto L_101f48af;
    }
E_101f485e:;
    t10 = ((struct o_101f47f0_v57 *)eax)->a_0[0].f_10_4;
    t11 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101f47f0_v57 *)eax)->a_0[0].f_5_1;
    *out_eax = (uintptr_t)((struct o_101f47f0_v57 *)eax);
    *out_edx = t11;
    {
        l_8.f_0 = 1u;
        t12 = ((XI_AT(-20) YkMyroom_CloseFurniture((struct o_101d3c40_0 *)g_106631d4, 1u, t11, t10, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ecbc), reg_esi, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101f4887:;
E_101f4887:;
    if (g_106631e4 == 0)
    {
        goto L_101f48be;
    }
    ecx = (uintptr_t)g_106631e4;
E_101f4891:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-8) MyRoom_StartWithCallbackOnce(0u, (struct o_101d6c90_1 *)ecx, (uintptr_t)c_101f4a50, reg_esi, (struct o_101d6c90_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101f489e:;
E_101f489e:;
    *out_edx = edx;
    t6 = ((XI_AT(-16) YkMyroom_ClearFurniture(g_106631d4, 1u, 1u, eax, reg_ebp, reg_ebx, (*out_edx), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101f48af:;
E_101f48af:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ecbc), reg_esi, out_edx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_101f48be:;
E_101f48be:;
    *out_edx = edx;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout2Menu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) MogLayout2Menu_OnKeyDown(((a0) == 0x101f47feu ? 1u : (a0) == 0x101f480au ? 2u : (a0) == 0x101f482au ? 3u : (a0) == 0x101f4831u ? 4u : (a0) == 0x101f4835u ? 5u : (a0) == 0x101f485au ? 6u : (a0) == 0x101f485eu ? 7u : (a0) == 0x101f4887u ? 8u : (a0) == 0x101f4891u ? 9u : (a0) == 0x101f489eu ? 10u : (a0) == 0x101f48afu ? 11u : (a0) == 0x101f48beu ? 12u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
