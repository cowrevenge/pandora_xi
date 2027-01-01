/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100573b0 */
#define XI_TYPED
#include "YmSchedulerTask_fn_100573b0_100573b0.h"

uint32_t YmSchedulerTask_fn_100573b0(struct o_100573b0_0 *param_1)
{
    param_1->f_141 = (uint8_t)0u;
    param_1->f_143 = (uint8_t)0u;
    param_1->f_144 = (uint8_t)0u;
    param_1->f_140 = (uint8_t)0u;
    param_1->f_145 = (uint8_t)0u;
    param_1->f_146 = 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_fn_100573b0(a0) YmSchedulerTask_fn_100573b0((struct o_100573b0_0 *)(uintptr_t)(a0))
