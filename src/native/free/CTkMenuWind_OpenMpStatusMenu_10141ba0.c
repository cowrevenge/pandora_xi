/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141ba0 */
#define XI_TYPED
#include "CTkMenuWind_OpenMpStatusMenu_10141ba0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_10141b20.h"
#include "menu_mp_cstm_open_10143e60.h"
#include "menu_mp_stat_open_10144d10.h"

void CTkMenuWind_OpenMpStatusMenu(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    eax = in_eax;
    edx = in_edx;
    esi = 0xeff8u;
L_10141ba6:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (uintptr_t)g_10621808;
    t2 = (XI_AT(-12) CTkItemData_GetItemDataMenber(0u, t1, esi, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint32_t)esi + 1u) < 0xefffu)
    {
        eax = t2;
        edx = t4;
        esi = (uint32_t)esi + 1u;
        goto L_10141ba6;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    CTkMenuWind_OpenMpStatusMenu_inner_step(0u, (*out_edx), out_ecx, out_edx);
    t5 = 0u;
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = ((XI_AT(-12) menu_mp_stat_open((struct o_10028cd0_v255 *)g_105782b0, 1u, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = ((XI_AT(-8) menu_mp_cstm_open(reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371504), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_OpenMpStatusMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkMenuWind_OpenMpStatusMenu((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
