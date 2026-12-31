/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021b350 */
#define XI_TYPED
#include "FaqWndTextBox_logic_small_1021b350.h"
#include "FaqWndTextBox_compare_small_1021b370.h"

void FaqWndTextBox_logic_small(struct o_10023290_v29 *param_1, struct o_10023290_v29 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (FaqWndTextBox_compare_small((struct o_10215440_v198 *)param_1, (struct o_10215440_v198 *)param_2), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_logic_small(a0, a1, a2, a3) FaqWndTextBox_logic_small((struct o_10023290_v29 *)(uintptr_t)(a0), (struct o_10023290_v29 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
