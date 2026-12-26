/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feb30 */
#define XI_TYPED
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b_inner_step_100feb30.h"

uint32_t CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b_inner_step(uintptr_t p)
{
    if (p == 0)
    {
        return 1u;
    }
    if (((struct o_100feb30_0 *)p)->f_0 != 1u)
    {
        return ((uint32_t)p & 0xFFFFFF00u) | 1u;
    }
    uint32_t eax = ((uint32_t)p & 0xFFFF0000u) | ((uint32_t)((struct o_100feb30_0 *)p)->f_2);
    eax >>= 13;
    eax &= 1u;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b_inner_step(a0) CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b_inner_step((uintptr_t)(uintptr_t)(a0))
