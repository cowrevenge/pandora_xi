/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fec0 */
#define XI_TYPED
#include "YkWndShop_get_sell_slot_value_1020fec0.h"
#include "YkWndShop_get_sell_slot_value_inner_step_1020fe50.h"

void YkWndShop_get_sell_slot_value(struct o_10065250_v113 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    uint32_t iVar1;
    iVar1 = YkWndShop_get_sell_slot_value_inner_step((uint16_t *)param_1, (uint32_t)((uint16_t)((uint32_t)(*out_eax))), (uintptr_t)((struct o_1020fec0_3 *)(*out_ecx)), (*out_edx), out_edx);
    if (iVar1 >= 0x80000000u)
    {
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = ((struct o_1020fec0_3 *)(*out_ecx))->a_a4[(int32_t)iVar1];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_get_sell_slot_value(a0, a1, a2, a3, a4) YkWndShop_get_sell_slot_value((struct o_10065250_v113 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
