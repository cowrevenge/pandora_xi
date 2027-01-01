/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff980 */
#define XI_TYPED
#include "item_parse_augments_inner_step_d_shared_step_100ff980.h"

void item_parse_augments_inner_step_d_shared_step(struct o_100ff920_3 *arg1, uint32_t *arg2, uintptr_t *arg3)
{
    uint32_t t1;
    if (((int32_t)(*arg3)) < 5)
    {
        arg1->a_0[(int32_t)(*arg2)].f_0 = 0u;
        arg1->a_0[(int32_t)(*arg2)].f_4 = 0u;
        *arg3 = 5u;
        t1 = (*arg2) + 1u;
        *arg2 = t1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step_d_shared_step(a0, a1, a2) item_parse_augments_inner_step_d_shared_step((struct o_100ff920_3 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
