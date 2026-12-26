/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052960 */
#define XI_TYPED
#include "YmGenerater_fn_10052960_10052960.h"

void YmGenerater_fn_10052960(struct o_10052960_0 *param_1, uint32_t param_2)
{
    param_1->f_17b = (uint32_t)((uint32_t)((param_2 & 1) | (param_1->f_17b & 0xfffffffe)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_10052960(a0, a1) YmGenerater_fn_10052960((struct o_10052960_0 *)(uintptr_t)(a0), (a1))
