/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227ea0 */
#define XI_TYPED
#include "KaMenuBuff_CursorUpdate_10227ea0.h"
#include "KaMenuBuff_ResetHelp_10227ed0.h"

uint32_t KaMenuBuff_CursorUpdate(struct o_10227ea0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (param_1->a_10[0].f_30 == 0)
    {
        return 0;
    }
    return ((XI_AT(0) KaMenuBuff_ResetHelp((struct o_10227ed0_0 *)((struct o_10227ea0_3 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_edx)), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_CursorUpdate(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuBuff_CursorUpdate((struct o_10227ea0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
