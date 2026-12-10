/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020dec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_scmlev_OnKeyDown_inner_step_1020dec0.h"

void menu_scmlev_OnKeyDown_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
uint32_t eax;
    uint32_t edx;

    if (xi_ld8(self + (20)) == 0u) goto L_1020df12;
    if ((int32_t)((uint32_t)(int16_t)arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (22)) * 2u + 0x18u))) >= 0)
    {
        eax = (uint32_t)(int16_t)arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (22)) * 2u + 0x18u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (22));
        if ((int32_t)eax > 99)
        {
            eax = 0x63u;
        }
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (22));
        eax = 0u;
    }
    if ((uint8_t)edx != 0u) goto L_1020df02;
    if ((int32_t)eax > (int16_t)xi_ld16(self + (26)))
    {
        xi_st16(self + (26), (uint16_t)((uint16_t)eax));
    }
    xi_st16(self + (24), (uint16_t)((uint16_t)eax));
    return;
L_1020df02: ;
    if ((int32_t)eax < (int16_t)xi_ld16(self + (24)))
    {
        xi_st16(self + (24), (uint16_t)((uint16_t)eax));
    }
    xi_st16(self + (26), (uint16_t)((uint16_t)eax));
L_1020df12: ;
    return;
}
