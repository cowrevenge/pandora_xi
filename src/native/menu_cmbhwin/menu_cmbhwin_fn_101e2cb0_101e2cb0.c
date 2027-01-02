/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2cb0 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101e2cb0_101e2cb0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YmSePlayWindowSelect_10037e90.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
uint32_t menu_cmbhwin_fn_101e2cb0(uint32_t pnx_entry, struct o_10052b60_0 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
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
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_101d1e90_v31 *t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10052b60_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101e2cbf;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101e2cc6;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101e2ced;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101e2cf8;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10052b60_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101e2d13;
        case 6:
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101e2d6a;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101e2d79;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_101e2d94;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_101e2d94;
    }
E_101e2cbf:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            goto L_101e2cc6;
        case 5:
            goto L_101e2d13;
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 8:
            goto L_101e2d6a;
        case 7:
            goto L_101e2d79;
        case 6:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_101e2d94;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101e2cc6:;
E_101e2cc6:;
    t22 = (uintptr_t)((struct o_101d1e90_v235 *)g_106634ac)->f_8;
    *out_eax = g_106634ac;
    t23 = g_106634ac;
    t24 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t22, 0u, in_edx, out_edx);
    t25 = (uintptr_t)((struct o_10052b60_0 *)(*out_ecx));
    t26 = (*out_edx);
    *out_edx = t26;
    (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)t25, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t27 = (*out_edx);
    if (g_106634ac == 0)
    {
        eax = g_106634ac;
        edx = t27;
        goto L_101e2d94;
    }
    eax = g_106634ac;
    edx = t27;
E_101e2ced:;
    if (((struct o_101e2cb0_v47 *)eax)->f_8 == 0)
    {
        eax = ((struct o_101e2cb0_v47 *)eax)->f_8;
        goto L_101e2d94;
    }
    eax = ((struct o_101e2cb0_v47 *)eax)->f_8;
E_101e2cf8:;
    ((struct o_101e1000_v86 *)eax)->f_63 = (uint8_t)1u;
    *out_edx = g_106634ac;
    t28 = g_106634ac;
    t29 = (XI_AT(-12) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_101d1e90_v235 *)t28)->f_8, 0u, 0u, in_df, (uintptr_t)((struct o_101e1000_v86 *)eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), 9u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t30;
    return ((uint32_t)t29 & 0xffffff00u) | 1u;
L_101e2d13:;
E_101e2d13:;
    t9 = self->f_8;
    *out_edx = in_edx;
    t10 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t9, 1u, t9, (*out_edx), &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f2b0), (*out_esi), out_edx));
    t13 = (*out_edx);
    t14 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = t13;
    t15 = g_10578204;
    t16 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t14, 1u, t12, (*out_edx), &pnx_callee_eax, out_edx));
    t17 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t15, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t18 = ((struct o_101d1e90_v39 *)g_106634bc)->f_8;
    *out_edx = g_106634bc;
    t19 = g_106634bc;
    t20 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-12, 0x0u, (uintptr_t)(&g_10621838), t18, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), t18, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t18);
    t21 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t21;
    return ((uint32_t)t20 & 0xffffff00u) | 1u;
L_101e2d6a:;
E_101e2d6a:;
    ((struct o_101e0f20_v1 *)g_106634c8)->f_10 = (uint8_t)1u;
    *out_esi = in_esi;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 1u;
L_101e2d79:;
E_101e2d79:;
    t2 = g_106634cc->f_8;
    *out_eax = t2;
    t3 = g_106634cc;
    t4 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t2, 0u, (uintptr_t)t3, out_edx);
    t5 = (uintptr_t)((struct o_10052b60_0 *)(*out_ecx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-4) YmSePlayWindowSelect((void **)t5, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101e2d94:;
E_101e2d94:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101e2cb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a15) menu_cmbhwin_fn_101e2cb0(((a0) == 0x101e2cbfu ? 1u : (a0) == 0x101e2cc6u ? 2u : (a0) == 0x101e2cedu ? 3u : (a0) == 0x101e2cf8u ? 4u : (a0) == 0x101e2d13u ? 5u : (a0) == 0x101e2d6au ? 6u : (a0) == 0x101e2d79u ? 7u : (a0) == 0x101e2d94u ? 8u : 0u), (struct o_10052b60_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
