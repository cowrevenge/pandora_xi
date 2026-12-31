/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150a60 */
#define XI_TYPED
#include "CTkInputCtrl_set_target_mode_10150a60.h"

void CTkInputCtrl_set_target_mode(struct o_10150a60_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_14_1 = (uint8_t)0;
    param_1->a_0_148[0].f_48 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_set_target_mode(a0, a1, a2) CTkInputCtrl_set_target_mode((struct o_10150a60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
