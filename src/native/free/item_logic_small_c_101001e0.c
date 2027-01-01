/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101001e0 */
#define XI_TYPED
#include "item_logic_small_c_101001e0.h"

void item_logic_small_c(struct o_10076ab0_v1449 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_3 * 3;
    *out_ecx = (uintptr_t)param_1;
    param_1->f_16 = (uint16_t)(param_1->f_16 + (param_3 * 3));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_c(a0, a1, a2, a3, a4) item_logic_small_c((struct o_10076ab0_v1449 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
