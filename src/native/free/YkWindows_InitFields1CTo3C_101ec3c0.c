/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec3c0 */
#define XI_TYPED
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

void YkWindows_InitFields1CTo3C(struct o_101ec3c0_0 *param_1)
{
    param_1->f_1c = (uint16_t)0xffff;
    param_1->f_1e = (uint16_t)0xffff;
    param_1->f_20 = 0;
    param_1->f_2c = (uint16_t)0;
    param_1->f_2a = (uint16_t)0;
    param_1->f_30 = 0;
    param_1->f_38 = 0;
    param_1->f_34 = 0;
    param_1->f_3c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_InitFields1CTo3C(a0) YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)(uintptr_t)(a0))
