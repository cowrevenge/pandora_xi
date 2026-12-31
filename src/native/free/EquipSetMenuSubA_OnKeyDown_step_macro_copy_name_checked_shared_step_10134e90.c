/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"

uint32_t EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)(((t1 ^ t2) & 3u) ^ t2)));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)(((t1 ^ t2 ^ t2 ^ t3) & 3u) ^ t3)));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)t4));
    t5 = xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)t5));
    *out_edx = ((in_edx | t2 | t3) & 0xffff0000u) | t5;
    return (uint32_t)(((in_eax | t2 | t3) & 0xffffff00u) | t4);
}
