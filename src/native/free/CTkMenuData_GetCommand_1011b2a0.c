/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_GetCommand_1011b2a0.h"

uint32_t CTkMenuData_GetCommand(unsigned char *self, uint32_t arg1)
{
    uint32_t eax;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) <= (int32_t)((uint32_t)(int16_t)arg1 - 1u)) goto L_1011b2cf;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int16_t)arg1 * 0x14u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x14u)) + 0x12u)) != (uint16_t)arg1) goto L_1011b2cf;
    eax = (uint32_t)(int16_t)arg1 * 0x14u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x14u;
    return xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
L_1011b2cf: ;
    return 0u;
}
