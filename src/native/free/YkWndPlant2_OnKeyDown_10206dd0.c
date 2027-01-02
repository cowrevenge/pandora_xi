/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206dd0 */
#define XI_TYPED
#include "YkWndPlant2_OnKeyDown_10206dd0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndPlant_OpenYesno_10206ad0.h"
#include "YkWndPlant_ask_stop_confirm_10206a90.h"

/* not converted yet: KoPlantCheck */
#ifdef XI_JUDGE32
#include "KoPlantCheck_10206830.h"
#ifdef XI_STACK
#define KoPlantCheck(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KoPlantCheck)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define KoPlantCheck(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KoPlantCheck)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void KoPlantCheck(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KoPlantCheck(sp, ...) (KoPlantCheck)(__VA_ARGS__)
#endif
uintptr_t YkWndPlant2_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            goto E_10206de5;
        case 2:
            in_edx = (*out_edx);
            goto E_10206df0;
        case 3:
            in_edx = (*out_edx);
            goto E_10206df7;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10206dff;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10206e09;
        case 6:
            in_edx = (*out_edx);
            goto E_10206e16;
        case 7:
            in_edx = (*out_edx);
            goto E_10206e2d;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10206e44;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10206e6d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10206e7c;
        default:
            break;
    }
    if (((uint16_t)arg1) == 6u)
    {
        goto L_10206e44;
    }
    if (((uint16_t)arg1) != 5u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        edx = in_edx;
        goto L_10206e7c;
    }
E_10206de5:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 4u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_10206e6d;
    }
E_10206df0:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_10206df7;
        case 1:
            goto L_10206dff;
        case 2:
            goto L_10206e16;
        case 3:
            goto L_10206e2d;
        case 4:
            goto L_10206e44;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10206df7:;
E_10206df7:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    t12 = (KoPlantCheck(-4, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    return t12;
L_10206dff:;
E_10206dff:;
    if (g_106631e4 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_10206e7c;
    }
    ecx = (uintptr_t)g_106631e4;
E_10206e09:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-8) MyRoom_StartWithCallbackOnce(0u, (struct o_101d6c90_1 *)ecx, (uintptr_t)c_10206ea0, reg_esi, (struct o_101d6c90_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_10206e16:;
E_10206e16:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t6 = (XI_AT(-4) YkWndPlant_ask_stop_confirm(in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2b0), reg_esi, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10206e2d:;
E_10206e2d:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t2 = (XI_AT(-4) YkWndPlant_OpenYesno(in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2b0), reg_esi, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10206e44:;
E_10206e44:;
    *out_eax = g_10664420;
    t14 = g_10664420;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t14, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t16 = (uint32_t)((int16_t)((struct o_101d3380_v442 *)g_10664420)->f_a);
    t17 = (XI_AT(-12) YkWndList_SetCurPos(g_10663740, t16, 0u, in_df, t15, reg_ebp, reg_ebx, reg_edi, t16, reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_10206e6d:;
E_10206e6d:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2b0), reg_esi, out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_10206e7c:;
E_10206e7c:;
    *out_edx = edx;
    return eax;
}

#undef KoPlantCheck

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPlant2_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndPlant2_OnKeyDown(((a0) == 0x10206de5u ? 1u : (a0) == 0x10206df0u ? 2u : (a0) == 0x10206df7u ? 3u : (a0) == 0x10206dffu ? 4u : (a0) == 0x10206e09u ? 5u : (a0) == 0x10206e16u ? 6u : (a0) == 0x10206e2du ? 7u : (a0) == 0x10206e44u ? 8u : (a0) == 0x10206e6du ? 9u : (a0) == 0x10206e7cu ? 10u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
