/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d4b0 */
#define XI_TYPED
#include "CIwVerUpMenu_do_menu_get_scaled_screen_position_1023d4b0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uintptr_t CIwVerUpMenu_do_menu_get_scaled_screen_position(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_c.f_0 = in_esi;
    l_8.f_0 = 0x64u;
    *(&l_8.f_4) = 0x64u;
    if (((struct o_1023d4b0_0 *)self)->f_8->f_52 != 0x64u)
    {
        goto L_1023d4d2;
    }
    eax = (uintptr_t)((struct o_1023d4b0_0 *)self)->f_8;
    if (((struct o_1012c410_t3 *)eax)->f_54 == 0x64u)
    {
        edx = in_edx;
        goto L_1023d4f7;
    }
L_1023d4d2:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    t1 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    l_10.f_0 = 0x64u;
    l_14.f_0 = 0x64u;
    *out_edx = 0x64u;
    t2 = (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_1023d4b0_0 *)self)->f_8, 0x64u, 0x64u, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1023d4f7:;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwVerUpMenu_do_menu_get_scaled_screen_position(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CIwVerUpMenu_do_menu_get_scaled_screen_position((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
