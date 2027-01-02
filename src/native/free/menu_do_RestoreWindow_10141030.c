/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141030 */
#define XI_TYPED
#include "menu_do_RestoreWindow_10141030.h"
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#include "UI_DockReset_1015f760.h"

uint32_t menu_do_RestoreWindow(uintptr_t self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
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
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)arg1) < 8)
    {
        goto L_10141044;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_10141044:;
    t1 = (uintptr_t)(&g_103700a8.a_0[(int32_t)arg1]);
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-16) CTkMenuCtrlData_RestoreWindow(0u, (struct o_101181d0_0 *)((struct o_10141030_0 *)self)->f_8, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    t4 = (uintptr_t)((struct o_10141030_0 *)self)->f_8;
    (XI_AT(-20) UI_DockReset((struct o_1015f760_0 *)(&g_10621838), 0u, (struct o_1015e530_v256 *)t4, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    return arg1 + 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_RestoreWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) menu_do_RestoreWindow((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
