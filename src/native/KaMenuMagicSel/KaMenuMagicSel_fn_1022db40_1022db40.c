/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022db40 */
#define XI_TYPED
#include "KaMenuMagicSel_fn_1022db40_1022db40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "menu_miss00_OnKeyDown_inner_step_1022db00.h"
#include "mission_log_open_1022dbd0.h"

uintptr_t KaMenuMagicSel_fn_1022db40(uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (g_10668378 == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ecx = g_10668378;
            *out_ecx = ecx;
            *out_edx = in_edx;
            {
                pnx_callee_eax = reg_eax;
                t1 = (menu_miss00_OnKeyDown_inner_step((uint32_t)((int16_t)arg2), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            mission_log_open((struct o_1022dbd0_0 *)t2, t1);
            t4 = (*out_edx);
            *out_edx = t4;
            {
                pnx_callee_eax = reg_eax;
                t5 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103580f4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_fn_1022db40(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) KaMenuMagicSel_fn_1022db40((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
