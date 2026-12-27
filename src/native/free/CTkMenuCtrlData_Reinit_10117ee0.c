/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_Reinit_10117ee0.h"

void CTkMenuCtrlData_Reinit(unsigned char *self, uint32_t in_eax, uint32_t in_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((int8_t)xi_ld8(self + (111)) <= 0)
    {
        eax = in_eax;
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (111));
        t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
        xi_st16(XI_PTR(unsigned char *, t1) + (106), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, t1) + (106)) - (uint16_t)(uint32_t)(int8_t)edx)));
        xi_st8(self + (111), (uint8_t)(0u));
        eax = t1;
    }
    xi_st8(self + (112), (uint8_t)(0u));
    xi_st8(self + (110), (uint8_t)(0u));
    return;
}
