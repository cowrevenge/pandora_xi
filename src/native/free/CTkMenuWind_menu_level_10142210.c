/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142210 */
#define XI_TYPED
#include "CTkMenuWind_menu_level_10142210.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CTkMenuWind_menu_level(uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (g_106636a0 == 0)
    {
        eax = in_eax;
        ecx = g_106636a0;
    }
    else
    {
        ecx = g_106636a0;
        if (((struct o_10142170_v36 *)ecx)->f_8 == 0)
        {
            eax = (uintptr_t)((struct o_10142170_v36 *)ecx)->f_8;
        }
        else
        {
            eax = (uintptr_t)((struct o_10142170_v36 *)ecx)->f_8;
            t1 = ((struct o_10142170_v40 *)eax)->f_38;
            ((struct o_10142170_v40 *)eax)->f_38 = (uint8_t)(t1 & 0xfbu);
            ecx = g_106636a0;
        }
    }
    *out_edx = in_edx;
    (XI_AT(-4) BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), out_edx));
    t2 = (*out_edx);
    edx = t2;
    if (g_105783e8 == 0)
    {
        eax = g_105783e8;
    }
    else
    {
        eax = g_105783e8;
        ((struct o_10142170_v1 *)eax)->f_1c = (uint8_t)2u;
    }
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371518), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_menu_level(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkMenuWind_menu_level((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
