/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5f10 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive_101a5f10.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"

uintptr_t YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive(struct o_101a5f10_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonHelpString((struct o_1011a400_0 *)self->f_8, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonHelpString((struct o_1011a400_0 *)self->f_8, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonHelpString((struct o_1011a400_0 *)self->f_8, 3u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive((struct o_101a5f10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
