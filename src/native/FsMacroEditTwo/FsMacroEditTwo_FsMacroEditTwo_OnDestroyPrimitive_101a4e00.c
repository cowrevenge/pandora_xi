/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4e00 */
#define XI_TYPED
#include "FsMacroEditTwo_FsMacroEditTwo_OnDestroyPrimitive_101a4e00.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"

void FsMacroEditTwo_FsMacroEditTwo_OnDestroyPrimitive(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    (XI_AT(0) CTkMenuCtrlData_DisableDrawButtonALL((struct o_101190f0_0 *)(*out_ecx), in_eax, 0u, (*out_edx), &pnx_callee_edi, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_FsMacroEditTwo_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a1) FsMacroEditTwo_FsMacroEditTwo_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
