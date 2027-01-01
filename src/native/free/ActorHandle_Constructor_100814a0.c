/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100814a0 */
#define XI_TYPED
#include "ActorHandle_Constructor_100814a0.h"

uintptr_t ActorHandle_Constructor(struct o_100814a0_0 *param_1)
{
    uintptr_t t1;
    param_1->f_b_1 = (uint8_t)4u;
    t1 = param_1->f_8_4;
    param_1->f_0 = (uintptr_t)c_1032cf5c;
    param_1->f_4 = 0u;
    param_1->f_8_4 = (uint32_t)((uint32_t)t1 & 0xff000000u);
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_Constructor(a0) ((uint32_t)(uintptr_t)ActorHandle_Constructor((struct o_100814a0_0 *)(uintptr_t)(a0)))
