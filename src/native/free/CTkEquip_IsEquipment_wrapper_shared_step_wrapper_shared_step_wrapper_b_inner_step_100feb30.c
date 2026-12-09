/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100feb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b_inner_step_100feb30.h"

uint32_t CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b_inner_step(uint32_t p)
{
if (p == 0u)
    {
        return 1u;
    }

    if (xi_ld8(XI_PTR(unsigned char *, p) + (0)) != 1u)
    {
        return (p & 0xFFFFFF00u) | 1u;
    }

    uint32_t eax = (p & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, p) + (2));
    eax >>= 13;
    eax &= 1u;
    return eax;
    return eax;
}
