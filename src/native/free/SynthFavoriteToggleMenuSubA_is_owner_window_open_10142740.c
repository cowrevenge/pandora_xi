/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142740 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_is_owner_window_open_10142740.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t SynthFavoriteToggleMenuSubA_is_owner_window_open(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    if (g_10578294 == 0)
    {
        eax = g_10578294;
        goto L_10142765;
    }
    eax = g_10578294;
    if (((struct o_10142410_v58 *)eax)->a_0[0].f_8_4 == 0)
    {
        goto L_10142765;
    }
    ecx = ((struct o_10142410_v58 *)eax)->a_0[0].f_8_4;
    arg_0x8 = 0xdu;
    arg_0x4 = 0x10u;
    (XI_AT(0) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, arg_0x4, arg_0x8, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return pnx_callee_eax;
L_10142765:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_is_owner_window_open(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) SynthFavoriteToggleMenuSubA_is_owner_window_open((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
