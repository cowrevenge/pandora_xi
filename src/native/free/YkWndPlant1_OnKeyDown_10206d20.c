/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206d20 */
#define XI_TYPED
#include "YkWndPlant1_OnKeyDown_10206d20.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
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
uintptr_t YkWndPlant1_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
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
            goto E_10206d35;
        case 2:
            in_edx = (*out_edx);
            goto E_10206d40;
        case 3:
            in_edx = (*out_edx);
            goto E_10206d47;
        case 4:
            in_edx = (*out_edx);
            goto E_10206d4f;
        case 5:
            in_edx = (*out_edx);
            goto E_10206d66;
        case 6:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            goto E_10206d7d;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_10206da6;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_10206db5;
        default:
            break;
    }
    if (((uint16_t)arg1) == 6u)
    {
        goto L_10206d7d;
    }
    if (((uint16_t)arg1) != 5u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        edx = in_edx;
        goto L_10206db5;
    }
E_10206d35:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_10206da6;
    }
E_10206d40:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_10206d47;
        case 1:
            goto L_10206d4f;
        case 2:
            goto L_10206d66;
        case 3:
            goto L_10206d7d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10206d47:;
E_10206d47:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    t10 = (KoPlantCheck(-4, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return t10;
L_10206d4f:;
E_10206d4f:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t6 = (XI_AT(-4) YkWndPlant_ask_stop_confirm(in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2c4), reg_esi, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10206d66:;
E_10206d66:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t2 = (XI_AT(-4) YkWndPlant_OpenYesno(in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2c4), reg_esi, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10206d7d:;
E_10206d7d:;
    *out_eax = g_10664420;
    t12 = g_10664420;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t12, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t14 = (uint32_t)((int16_t)((struct o_101d3380_v442 *)g_10664420)->f_a);
    t15 = (XI_AT(-12) YkWndList_SetCurPos(g_10663740, t14, 0u, in_df, t13, reg_ebp, reg_ebx, reg_edi, t14, reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_10206da6:;
E_10206da6:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2c4), reg_esi, out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_10206db5:;
E_10206db5:;
    *out_edx = edx;
    return eax;
}

#undef KoPlantCheck

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPlant1_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndPlant1_OnKeyDown(((a0) == 0x10206d35u ? 1u : (a0) == 0x10206d40u ? 2u : (a0) == 0x10206d47u ? 3u : (a0) == 0x10206d4fu ? 4u : (a0) == 0x10206d66u ? 5u : (a0) == 0x10206d7du ? 6u : (a0) == 0x10206da6u ? 7u : (a0) == 0x10206db5u ? 8u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
