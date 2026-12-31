/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d09c0 */
#define XI_TYPED
#include "YkJpgBit_WriteByte_101d09c0.h"

void YkJpgBit_WriteByte(struct o_101d09c0_0 *param_1, uint32_t param_2)
{
    if (((int32_t)param_1->f_c) < ((int32_t)param_1->f_10))
    {
        param_1->f_8[(int32_t)((uint32_t)param_1->f_c)] = (uint8_t)param_2;
        param_1->f_c = (uint32_t)(((int32_t)param_1->f_c) + 1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpgBit_WriteByte(a0, a1) YkJpgBit_WriteByte((struct o_101d09c0_0 *)(uintptr_t)(a0), (a1))
