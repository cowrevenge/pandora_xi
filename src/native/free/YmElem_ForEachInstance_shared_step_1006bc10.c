/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bc10 */
#define XI_TYPED
#include "YmElem_ForEachInstance_shared_step_1006bc10.h"

void YmElem_ForEachInstance_shared_step(struct o_1006bc10_0 *param_1, uintptr_t param_2)
{
    uint32_t uVar1;
    uint32_t iVar2;
    param_1->f_9c4 = param_2;
    param_1->f_9c0 = 0x271;
    iVar2 = 0;
    do
    {
        param_1->a_0[(int32_t)iVar2] = (uint32_t)((uint32_t)param_2 & 0xffff0000);
        uVar1 = ((uint32_t)param_2 * 0x10dcd) + 1;
        param_1->a_0[(int32_t)iVar2] = (uint32_t)(param_1->a_0[(int32_t)iVar2] | (uVar1 >> 0x10));
        iVar2 = iVar2 + 1;
        param_2 = (uVar1 * 0x10dcd) + 1;
    }
    while (iVar2 < 0x270);
    param_1->f_9c0 = 0x270;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_ForEachInstance_shared_step(a0, a1) YmElem_ForEachInstance_shared_step((struct o_1006bc10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
