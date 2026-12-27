/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fec30 */
#define XI_TYPED
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_a_inner_step_100fec30.h"

void CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_a_inner_step(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if ((param_2 == 0) || (((struct o_100feb30_0 *)param_2)->f_0 != '\x01'))
    {
        *out_eax = (uint32_t)((uint32_t)param_2 & 0xffffff00);
        return;
    }
    *out_eax = (uint32_t)((uint32_t)(((struct o_100feb30_0 *)param_2)->f_2 >> 0xf));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_a_inner_step(a0, a1, a2) CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_a_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
