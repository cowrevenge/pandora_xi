/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a62c0 */
#define XI_TYPED
#include "YkWndMacroLineEdit_OnInitialUpdatePrimitive_101a62c0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t YkWndMacroLineEdit_OnInitialUpdatePrimitive(struct o_101a62c0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->a_0[0].f_51_1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->a_0[0].f_51_1;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->a_0[0].f_51_1;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroLineEdit_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMacroLineEdit_OnInitialUpdatePrimitive((struct o_101a62c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
