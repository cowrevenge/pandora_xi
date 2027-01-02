/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d4be0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_YkMyroom_remove_furniture_by_item_101d4be0.h"
#include "YkMyroom_fn_101d4c20_101d4c20.h"

void YkMyroom_YkMyroom_remove_furniture_by_item(struct o_101d4be0_0 *param_1, struct o_10004f10_18 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (param_2 != 0)
    {
        *out_eax = (uintptr_t)param_2;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (YkMyroom_fn_101d4c20((uint16_t *)param_2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        eax = t1;
        if (((int16_t)eax) >= 0)
        {
            t2 = (uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x44, 0x88) + ((int32_t)((uint32_t)(((int32_t)(((uint32_t)((int16_t)eax)) + (((uint32_t)(((int32_t)((uint32_t)((int16_t)eax))) >> 0x1fu)) & 0x1fu))) >> 5u))) * XI_BY(4, 8))) & (~(1u << (((uint32_t)((int16_t)eax)) & 0x1fu)));
            *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x44, 0x88) + ((int32_t)((uint32_t)(((int32_t)(((uint32_t)((int16_t)eax)) + (((uint32_t)(((int32_t)((uint32_t)((int16_t)eax))) >> 0x1fu)) & 0x1fu))) >> 5u))) * XI_BY(4, 8)) = t2;
        }
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_remove_furniture_by_item(a0, a1, a2, a3) YkMyroom_YkMyroom_remove_furniture_by_item((struct o_101d4be0_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
