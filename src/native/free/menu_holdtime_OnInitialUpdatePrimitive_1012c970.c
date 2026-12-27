/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c970 */
#define XI_TYPED
#include "menu_holdtime_OnInitialUpdatePrimitive_1012c970.h"

/* not converted yet: CTkMenuCtrlData_DisableDrawButton */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#define CTkMenuCtrlData_DisableDrawButton(a0, a1, a2, a3, a5) (CTkMenuCtrlData_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#else
extern void CTkMenuCtrlData_DisableDrawButton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void menu_holdtime_OnInitialUpdatePrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    (CTkMenuCtrlData_DisableDrawButton((uintptr_t)((void *)(*out_ecx)), 1u, 0u, (*out_edx), &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_holdtime_OnInitialUpdatePrimitive(a0, a1, a2, a3) menu_holdtime_OnInitialUpdatePrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
