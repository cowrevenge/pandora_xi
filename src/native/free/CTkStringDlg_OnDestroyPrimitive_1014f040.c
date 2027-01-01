/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f040 */
#define XI_TYPED
#include "CTkStringDlg_OnDestroyPrimitive_1014f040.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void CTkStringDlg_OnDestroyPrimitive(struct o_1014f040_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    if (param_1->f_160 != 0)
    {
        XI_CALL_AT(0, (uintptr_t)param_1->f_160->f_0->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        param_1->f_160 = 0;
    }
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)(*out_ecx), 0, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    param_1->f_15c = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkStringDlg_OnDestroyPrimitive((struct o_1014f040_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
