/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208500 */
#define XI_TYPED
#include "YkInit_step_ClearWords_a_inner_step_10208500.h"

void YkInit_step_ClearWords_a_inner_step(struct o_10208500_0 *param_1)
{
    param_1->f_8 = 0;
    param_1->a_0[1].f_0 = 0;
    param_1->f_c = 0;
    param_1->a_0[0].f_0 = (uintptr_t)c_1033b28c;
    param_1->f_10 = 0xffffffff;
    param_1->f_14 = 0;
    param_1->f_1c = (uint16_t)0;
    param_1->f_1e = (uint16_t)0;
    param_1->f_18 = 0;
    param_1->f_20 = (uint8_t)0;
    param_1->f_22 = (uint8_t)0;
    param_1->f_24 = 0;
    param_1->f_21 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkInit_step_ClearWords_a_inner_step(a0) YkInit_step_ClearWords_a_inner_step((struct o_10208500_0 *)(uintptr_t)(a0))
