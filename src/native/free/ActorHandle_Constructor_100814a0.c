/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100814a0 */
#define XI_TYPED
#include "ActorHandle_Constructor_100814a0.h"

void ActorHandle_Constructor(struct o_100814a0_0 *param_1)
{
    param_1->f_b_1 = (uint8_t)4;
    param_1->f_0 = (uintptr_t)c_1032cf5c;
    param_1->f_4 = 0;
    param_1->f_8_4 = (uint32_t)((uint32_t)((uint32_t)param_1->f_8_4 & 0xff000000));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_Constructor(a0) ActorHandle_Constructor((struct o_100814a0_0 *)(uintptr_t)(a0))
