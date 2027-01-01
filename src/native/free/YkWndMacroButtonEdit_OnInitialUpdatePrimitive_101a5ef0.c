/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5ef0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_OnInitialUpdatePrimitive_101a5ef0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t YkWndMacroButtonEdit_OnInitialUpdatePrimitive(struct o_101a5ef0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101a5ef0_v0 *eax = self->f_14;
    uint32_t b = eax->f_235c;
    if (b != 0u)
    {
        *out_eax = (uintptr_t)eax;
        *out_edx = (((uint32_t)(*out_edx)) & 0xFFFFFF00u) | b;
        return (uintptr_t)eax;
    }
    *out_eax = (uintptr_t)eax;
    *out_edx = (((uint32_t)(*out_edx)) & 0xFFFFFF00u) | b;
    *out_ecx = self->f_8;
    *out_eax = (XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*out_ecx), 5u, 2u, 0u, (*out_edx), 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return (*out_eax);
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndMacroButtonEdit_OnInitialUpdatePrimitive((struct o_101a5ef0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
