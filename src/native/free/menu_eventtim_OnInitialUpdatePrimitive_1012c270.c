/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c270 */
#define XI_TYPED
#include "menu_eventtim_OnInitialUpdatePrimitive_1012c270.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

void menu_eventtim_OnInitialUpdatePrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    ((XI_AT(-12) CTkMenuCtrlData_DisableDrawButton(((void *)(*out_ecx)), 1u, 0u, (*out_edx), &pnx_callee_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_eventtim_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a1) menu_eventtim_OnInitialUpdatePrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
