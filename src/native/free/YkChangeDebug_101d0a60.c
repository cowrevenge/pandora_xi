/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0a60 */
#define XI_TYPED
#include "YkChangeDebug_101d0a60.h"

void YkChangeDebug(struct o_101d0a60_0 *param_1)
{
    uint8_t bVar1;
    uint8_t bVar2;
    bVar1 = param_1->f_4_1;
    if (bVar1 != 0)
    {
        bVar2 = param_1->f_5_1;
        do
        {
            bVar2 = bVar2 | bVar1;
            bVar1 = bVar1 >> 1;
        }
        while (bVar1 != 0);
        param_1->f_4_1 = (uint8_t)0;
        param_1->f_5_1 = (uint8_t)bVar2;
    }
    if (((int32_t)param_1->f_c) < ((int32_t)param_1->f_10))
    {
        param_1->f_8[(int32_t)((uint32_t)param_1->f_c)] = (uint8_t)param_1->f_5_1;
        param_1->f_4_1 = (uint8_t)0x80;
        param_1->f_c = (uint32_t)(((int32_t)param_1->f_c) + 1);
        param_1->f_5_1 = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkChangeDebug(a0) YkChangeDebug((struct o_101d0a60_0 *)(uintptr_t)(a0))
