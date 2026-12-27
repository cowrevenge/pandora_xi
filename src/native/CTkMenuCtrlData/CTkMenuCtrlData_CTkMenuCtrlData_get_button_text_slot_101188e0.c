/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101188e0 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#define CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton)((struct CTkMenuCtrlData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    uintptr_t iVar1;
    iVar1 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((*out_ecx), (*out_eax), param_1, 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)iVar1 + 0x54);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(a0, a1, a2, a3, a4) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
