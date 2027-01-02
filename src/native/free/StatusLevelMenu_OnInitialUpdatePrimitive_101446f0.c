/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101446f0 */
#define XI_TYPED
#include "StatusLevelMenu_OnInitialUpdatePrimitive_101446f0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_level_fn_10144d40_10144d40.h"

uintptr_t StatusLevelMenu_OnInitialUpdatePrimitive(struct o_101446f0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100be060_v844 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_n22235 **t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_esi;
    if (self->f_14 == 0u)
    {
        goto L_10144752;
    }
    eax = self->f_14;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_101447be;
    }
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = 0x10u;
    *(&l_8.f_4) = 0x30u;
    *out_eax = (uintptr_t)(&l_8);
    t1 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    l_10.f_0 = 0x30u;
    l_14.f_0 = 0x10u;
    *out_edx = 0x10u;
    (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, 0x10u, 0x30u, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (g_105783e8 == 0)
    {
        eax = g_105783e8;
        edx = t2;
    }
    else
    {
        eax = g_105783e8;
        edx = t2;
        ((struct o_10142170_v1 *)eax)->f_1c = (uint8_t)2u;
    }
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&g_10371518);
    loc_18 = (uintptr_t)(&g_10371518);
L_101447b4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, loc_18, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101447be:;
    *out_edx = edx;
    menu_level_fn_10144d40((struct o_10144d40_0 *)self);
    t9 = 0u;
    t10 = (*out_ecx);
    t11 = (*out_edx);
    l_10.f_0 = 2u;
    *out_edx = t11;
    t12 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22235 **)pnx_callee_eax));
    t13 = (*out_edx);
    t14 = (*t12)->f_6b8;
    t15 = (uintptr_t)(*t12);
    self->f_24 = t14;
    *out_edx = t13;
    return t15;
L_10144752:;
    l_10.f_0 = 0u;
    l_8.f_0 = 0x10u;
    *(&l_8.f_4) = 0x10u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    t3 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    l_10.f_0 = 0x10u;
    l_14.f_0 = 0x10u;
    *out_edx = 0x10u;
    (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, 0x10u, 0x10u, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    self->f_8->f_38 = (uint8_t)(self->f_8->f_38 | 0x20u);
    if (g_105783e8 == 0)
    {
        eax = g_105783e8;
        edx = t4;
    }
    else
    {
        eax = g_105783e8;
        edx = t4;
        ((struct o_10142170_v1 *)eax)->f_1c = (uint8_t)1u;
    }
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&g_10371518);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371518), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&g_103715ac);
    eax = t5;
    edx = t6;
    loc_18 = (uintptr_t)(&g_103715ac);
    goto L_101447b4;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusLevelMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) StatusLevelMenu_OnInitialUpdatePrimitive((struct o_101446f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
