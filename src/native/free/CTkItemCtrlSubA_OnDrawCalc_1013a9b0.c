/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a9b0 */
#define XI_TYPED
#include "CTkItemCtrlSubA_OnDrawCalc_1013a9b0.h"
#include "CTkItemCtrlSubA_do_GetWindowLocate_1013a9d0.h"

void CTkItemCtrlSubA_OnDrawCalc(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-4) CTkItemCtrlSubA_do_GetWindowLocate((uintptr_t)((struct o_10136cd0_v44 *)(*out_ecx)), 0u, 0u, 0u, 0u, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrlSubA_OnDrawCalc(a0, a1, a2, a3) (XI_SP(a1) CTkItemCtrlSubA_OnDrawCalc((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
