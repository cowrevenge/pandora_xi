/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_GetButton_1011b2e0.h"

uint32_t CTkMenuData_GetButton(unsigned char *self, uint32_t arg1)
{
if ((int16_t)xi_ld16(self + (24)) > (int32_t)((uint32_t)(int16_t)arg1 - 1u)) goto L_1011b2f7;
    return 0u;
L_1011b2f7: ;
    return (uint32_t)(int16_t)arg1 * 0x14u + xi_ld32(self + (4)) - 0x14u;
    return 0u;
}
