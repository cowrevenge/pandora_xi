/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101192e0 */
#define XI_TYPED
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#define CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton)((struct CTkMenuCtrlData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMenuCtrlData_EnableDrawButton(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    struct o_101192e0_v9 *iVar1;
    iVar1 = ((struct o_101192e0_v9 *)CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(param_1, (*out_eax), param_2, 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (iVar1 != 0)
    {
        iVar1->f_3c = (uint8_t)1;
        iVar1->f_4a = (uint8_t)1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_EnableDrawButton(a0, a1, a2, a3, a4) CTkMenuCtrlData_EnableDrawButton((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
