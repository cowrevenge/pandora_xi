/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dd00 */
#define XI_TYPED
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "CTkMenuCtrlData_OnKeyDown_10118260.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"

uintptr_t CTkMenuMng_OnKeyDown(uintptr_t self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = (uint32_t)CTkMenuMng_CTkMenuMng_IsNoWindow(reg_eax, self, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_1015dd46;
    }
    edx = t2;
    *out_edx = edx;
    t3 = CTkMenuMng_HaveActiveWindow(self, &reg_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
        goto L_1015dd37;
    }
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t5 = (CTkMenuMng_CTkMenuMng_IsHideMode((struct o_1015dce0_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        edx = t6;
        goto L_1015dd37;
    }
    edx = t6;
    t7 = (XI_AT(-12) CTkMenuCtrlData_OnKeyDown(0u, ((struct o_1015dd00_0 *)self)->f_54, arg1, in_af, in_cf, in_df, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (t7 == 0)
    {
        goto L_1015dd46;
    }
    eax = t7;
    return eax;
L_1015dd37:;
    if (((uint16_t)arg1) == 7u)
    {
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-8) CTkMenuMng_RequestOpenMainMenu(0u, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, &pnx_callee_eax, out_edx));
        }
    }
L_1015dd46:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a14) CTkMenuMng_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15))))
