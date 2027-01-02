/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee520 */
#define XI_TYPED
#include "OnDrawCalc_fn_101ee520_101ee520.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "menu_phase_mode_set_101236e0.h"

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
uintptr_t OnDrawCalc_fn_101ee520(struct o_101ee520_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = CTkMouse_ResetMouseMoveCenter((struct o_101262a0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)));
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-12) YkWndImage_SetAnimeCursor((struct o_101efc60_0 *)self, 0u, reg_eax, out_ecx, out_edx, &pnx_callee_esi));
        t3 = 0u;
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)menu_phase_mode_set(0xffffu);
    t7 = (*out_edx);
    *out_edx = t7;
    {
        *out_ecx = g_105781f8;
        t8 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString(reg_eax, 0u, 2u, out_ecx, out_edx));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, reg_eax, (*out_edx), reg_esi, out_edx));
    t10 = (*out_edx);
    t11 = *(uint32_t *)&((struct o_100b0a00_v133 *)g_10578478)->f_8;
    CTkMenuMng_CTkMenuMng_OpenDrawMenu(-12, 0x0u, (uintptr_t)(&g_10621838), g_10578478, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, t11, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t11);
    return reg_eax;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDrawCalc_fn_101ee520(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) OnDrawCalc_fn_101ee520((struct o_101ee520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
