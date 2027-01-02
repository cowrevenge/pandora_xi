/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6b50 */
#define XI_TYPED
#include "LinkshellMemberTellMenu_OnKeyDown_101e6b50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "send_tell_to_selected_name_101e6700.h"

uintptr_t LinkshellMemberTellMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((uint32_t)((int16_t)arg2)) != 1u)
        {
            eax = ((uint32_t)((int16_t)arg2)) - 1u;
            edx = in_edx;
        }
        else
        {
            *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
            *out_edx = in_edx;
            t1 = ((XI_AT(-4) send_tell_to_selected_name(0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        *out_eax = eax;
        *out_edx = edx;
        t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3d0), 0u, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LinkshellMemberTellMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) LinkshellMemberTellMenu_OnKeyDown((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
