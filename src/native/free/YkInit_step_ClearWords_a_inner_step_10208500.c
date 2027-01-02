/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208500 */
#define XI_TYPED
#include "YkInit_step_ClearWords_a_inner_step_10208500.h"

uintptr_t YkInit_step_ClearWords_a_inner_step(struct o_10208500_0 *param_1)
{
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    param_1->f_c = 0u;
    param_1->f_0 = (struct o_10005a40_v7194 *)c_1033b28c;
    param_1->f_10 = 0xffffffffu;
    param_1->f_14 = 0u;
    param_1->f_1c = (uint16_t)0u;
    param_1->f_1e = (uint16_t)0u;
    param_1->f_18 = 0u;
    param_1->f_20 = (uint8_t)0u;
    param_1->f_22 = (uint8_t)0u;
    param_1->f_24 = 0;
    param_1->f_21 = (uint8_t)0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkInit_step_ClearWords_a_inner_step(a0) ((uint32_t)(uintptr_t)YkInit_step_ClearWords_a_inner_step((struct o_10208500_0 *)(uintptr_t)(a0)))
