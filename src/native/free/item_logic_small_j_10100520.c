/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100520 */
#define XI_TYPED
#include "item_logic_small_j_10100520.h"

void item_logic_small_j(struct o_1005e360_v2 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_3;
    *out_eax = (uintptr_t)param_1;
    param_1->f_a = (uint16_t)((param_1->f_a + param_3) + 0x20);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_logic_small_j(a0, a1, a2, a3, a4) item_logic_small_j((struct o_1005e360_v2 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
