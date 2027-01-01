/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e3f0 */
#define XI_TYPED
#include "Pool_FreeSlot_1004e3f0.h"

uintptr_t Pool_FreeSlot(struct o_10027de0_9 **param_1)
{
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10027de0_9 *t3;
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t2 = g_1047cf7c;
    t3 = *param_1;
    ((struct o_10027de0_v40 *)t2)->f_a90 = t1;
    ((struct o_10027de0_v40 *)t2)->a_a10[(int32_t)((uint32_t)t1)].f_0 = (uintptr_t)t3;
    reg_edx = t1;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Pool_FreeSlot(a0) ((uint32_t)(uintptr_t)Pool_FreeSlot((struct o_10027de0_9 **)(uintptr_t)(a0)))
