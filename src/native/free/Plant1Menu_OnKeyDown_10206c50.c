/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206c50 */
#define XI_TYPED
#include "Plant1Menu_OnKeyDown_10206c50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"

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
uintptr_t Plant1Menu_OnKeyDown(uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 6u)
    {
        goto L_10206c96;
    }
L_10206c5b:;
    *out_eax = g_10664420;
    t1 = g_10664420;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t1, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (uint32_t)((int16_t)((struct o_101d3380_v442 *)g_10664420)->f_a);
    t4 = (XI_AT(-12) YkWndList_SetCurPos(g_10663740, t3, 0u, in_df, t2, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10206c84:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2d8), reg_esi, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10206c93:;
    *out_edx = edx;
    return eax;
L_10206c96:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        edx = in_edx;
        goto L_10206c93;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10206cc3;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_10206cac;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_10206c84;
    }
    goto L_10206c5b;
L_10206cac:;
    if (g_106631e4 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_10206c93;
    }
    ecx = (uintptr_t)g_106631e4;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-8) MyRoom_StartWithCallbackOnce(0u, (struct o_101d6c90_1 *)ecx, (uintptr_t)c_10206cd0, reg_esi, (struct o_101d6c90_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10206cc3:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    t10 = (KoPlantCheck(-4, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return t10;
}

#undef KoPlantCheck

/* the judge's shim includes this file and calls it with 32-bit words */
#define Plant1Menu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) Plant1Menu_OnKeyDown((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
