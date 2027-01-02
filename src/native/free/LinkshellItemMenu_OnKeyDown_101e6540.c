/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6540 */
#define XI_TYPED
#include "LinkshellItemMenu_OnKeyDown_101e6540.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItemMenu1A_OnKeyDown_101e5ef0.h"
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"

uintptr_t LinkshellItemMenu_OnKeyDown(struct o_101e6250_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e6591;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101e6576;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_101e655f;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_101e6582;
    }
    t1 = (uint32_t)((int16_t)self->f_16);
    eax = t1;
    edx = in_edx;
    loc_4 = 2u;
    loc_8 = t1;
L_101e657d:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((XI_AT(-12) YkWndClinkItemMenu4_OnKeyDown(0u, loc_8, loc_4, (*out_eax), reg_ebx, (*out_edx), reg_esi, (struct o_10004f10_18 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101e6582:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f358), reg_esi, out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101e6591:;
    *out_edx = edx;
    return eax;
L_101e655f:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    t2 = ((XI_AT(-4) YkWndClinkItemMenu1A_OnKeyDown(0u, (*out_eax), (*out_edx), reg_esi, (struct o_10005a40_v6162 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f358), reg_esi, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101e6576:;
    t6 = (uint32_t)((int16_t)self->f_16);
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    edx = t6;
    loc_4 = 1u;
    loc_8 = t6;
    goto L_101e657d;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LinkshellItemMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) LinkshellItemMenu_OnKeyDown((struct o_101e6250_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
