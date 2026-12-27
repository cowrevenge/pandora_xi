/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d650 */
#define XI_TYPED
#include "YkWndSearchMenuJob_OnInitialUpdatePrimitive_1020d650.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t YkWndSearchMenuJob_OnInitialUpdatePrimitive(struct o_1020d650_0 *self, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t result;
    *out_esi = (uintptr_t)self;
    ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[2].f_0, 5u, 0x18u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
    result = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[2].f_0, 5u, 0x19u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
    *out_esi = saved_esi;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuJob_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndSearchMenuJob_OnInitialUpdatePrimitive((struct o_1020d650_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
