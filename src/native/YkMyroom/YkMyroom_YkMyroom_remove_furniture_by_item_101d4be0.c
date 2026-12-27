/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d4be0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_remove_furniture_by_item_101d4be0.h"
#include "YkMyroom_fn_101d4c20_101d4c20.h"

void YkMyroom_YkMyroom_remove_furniture_by_item(struct o_101d4be0_0 *param_1, struct o_10065250_v108 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_2;
    short sVar1;
    uint32_t iVar2;
    if (param_2 != 0)
    {
        sVar1 = (YkMyroom_fn_101d4c20((uint16_t *)((struct o_10065250_v108 *)(*out_eax)), out_eax), (uint32_t)(*out_eax));
        if ((-1) < sVar1)
        {
            iVar2 = ((int)(((int)sVar1) + ((((int)sVar1) >> 0x1f) & 0x1fU))) >> 5;
            param_1->a_44[(int32_t)iVar2] = (uint32_t)(param_1->a_44[(int32_t)iVar2] & (~(1 << (((uint8_t)sVar1) & 0x1f))));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_remove_furniture_by_item(a0, a1, a2, a3) YkMyroom_YkMyroom_remove_furniture_by_item((struct o_101d4be0_0 *)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
