/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feaf0 */
#define XI_TYPED
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step_100feaf0.h"

void CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if ((((uint8_t *)param_2) == 0) || ((*((uint8_t *)param_2)) != '\x01'))
    {
        param_2 = 0x0;
    }
    *out_eax = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step(a0, a1, a2) CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
