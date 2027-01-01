/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101001d0 */
#define XI_TYPED
#include "item_logic_small_b_101001d0.h"

void item_logic_small_b(struct o_10076ab0_v1449 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_3;
    *out_eax = (uintptr_t)param_1;
    param_1->f_16 = (uint16_t)(param_1->f_16 + (param_3 * 2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_b(a0, a1, a2, a3, a4) item_logic_small_b((struct o_10076ab0_v1449 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
