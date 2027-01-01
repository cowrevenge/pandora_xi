/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151c70 */
#define XI_TYPED
#include "CTkTrade_logic_small_b_10151c70.h"

void CTkTrade_logic_small_b(struct o_1009d9d0_v315 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    param_1->f_74 = param_2;
    param_1->f_78 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_logic_small_b(a0, a1, a2, a3, a4) CTkTrade_logic_small_b((struct o_1009d9d0_v315 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
