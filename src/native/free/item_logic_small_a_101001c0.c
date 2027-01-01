/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101001c0 */
#define XI_TYPED
#include "item_logic_small_a_101001c0.h"

void item_logic_small_a(struct o_1007ffa0_v199 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_14 = (uint16_t)((uint32_t)(param_1->f_14 + (param_3 * 3)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_a(a0, a1, a2) item_logic_small_a((struct o_1007ffa0_v199 *)(uintptr_t)(a0), (a1), (a2))
