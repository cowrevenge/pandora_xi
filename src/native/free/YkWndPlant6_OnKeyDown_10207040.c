/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207040 */
#define XI_TYPED
#include "YkWndPlant6_OnKeyDown_10207040.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndPlant_OpenYesno_10206ad0.h"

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
uintptr_t YkWndPlant6_OnKeyDown(uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 6u)
    {
        goto L_10207086;
    }
L_1020704b:;
    *out_eax = g_10664420;
    t1 = g_10664420;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t1, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (uint32_t)((int16_t)((struct o_101d3380_v442 *)g_10664420)->f_a);
    *out_edx = t3;
    t4 = (XI_AT(-12) YkWndList_SetCurPos(g_10663740, t3, 0u, in_df, t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10207074:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e274), reg_esi, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10207083:;
    *out_edx = edx;
    return eax;
L_10207086:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        edx = in_edx;
        goto L_10207083;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_102070b3;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_1020709c;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_10207074;
    }
    goto L_1020704b;
L_1020709c:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    t8 = (XI_AT(-4) YkWndPlant_OpenYesno(in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e274), reg_esi, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_102070b3:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    t12 = (KoPlantCheck(-4, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    return t12;
}

#undef KoPlantCheck

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPlant6_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndPlant6_OnKeyDown((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
