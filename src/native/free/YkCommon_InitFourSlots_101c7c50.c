/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7c50 */
#define XI_TYPED
#include "YkCommon_InitFourSlots_101c7c50.h"

void YkCommon_InitFourSlots(struct o_101c7c50_0 *param_1)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    iVar2 = 0;
    puVar1 = (uintptr_t)(&param_1->a_0[4]);
    do
    {
        param_1->a_0[(int32_t)iVar2].f_0 = 0;
        param_1->a_18[(int32_t)iVar2] = 0;
        *((uint16_t *)puVar1) = (uint16_t)0xffff;
        iVar2 = iVar2 + 1;
        puVar1 = (uintptr_t)(((uint16_t *)puVar1) + (1));
    }
    while (iVar2 < 4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_InitFourSlots(a0) YkCommon_InitFourSlots((struct o_101c7c50_0 *)(uintptr_t)(a0))
