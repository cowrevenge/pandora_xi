/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142740 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_is_owner_window_open_10142740.h"

/* not converted yet: CTkMenuCtrlData_SetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#define CTkMenuCtrlData_SetButtonStatus(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkMenuCtrlData_SetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CTkMenuCtrlData_SetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SynthFavoriteToggleMenuSubA_is_owner_window_open(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    if (g_10578294 == 0)
    {
        eax = (uintptr_t)g_10578294;
        goto L_10142765;
    }
    eax = (uintptr_t)g_10578294;
    if (((struct o_1010ba90_v2 *)eax)->f_8 == 0)
    {
        goto L_10142765;
    }
    ecx = ((struct o_1010ba90_v2 *)eax)->f_8;
    arg_0x8 = 0xdu;
    arg_0x4 = 0x10u;
    CTkMenuCtrlData_SetButtonStatus(ecx, arg_0x4, arg_0x8, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
L_10142765:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_is_owner_window_open(a0, a1, a2, a3) SynthFavoriteToggleMenuSubA_is_owner_window_open((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
