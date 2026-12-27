/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a8d0 */
#define XI_TYPED
#include "CIwConfirm_logic_small_1011a8d0.h"

void CIwConfirm_logic_small(struct o_1011a8d0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_b8 = param_2;
    param_1->f_88->f_14 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwConfirm_logic_small(a0, a1, a2) CIwConfirm_logic_small((struct o_1011a8d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
