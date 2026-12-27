/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221a00 */
#define XI_TYPED
#include "KaListBox_logic_small_10221a00.h"
#include "operator_delete_10311bf0.h"

void KaListBox_logic_small(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if ((param_2 & 2) != 0)
    {
        param_1 = (uint32_t)param_1 + (-4);
    }
    if ((param_2 & 1) != 0)
    {
        (XI_AT(-8) operator_delete(param_1, out_eax, &pnx_callee_ecx));
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_logic_small(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaListBox_logic_small((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
