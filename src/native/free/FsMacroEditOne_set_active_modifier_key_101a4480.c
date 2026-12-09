/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditOne_set_active_modifier_key_101a4480.h"

uint32_t FsMacroEditOne_set_active_modifier_key(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;

    if (xi_ld8(self + (12)) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (12));
        goto L_101a4496;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (12));
    xi_st8(self + (13), (uint8_t)((uint8_t)arg1));
    return 1u;
L_101a4496: ;
    if ((uint8_t)eax == 2u)
    {
        xi_st8(self + (14), (uint8_t)((uint8_t)arg1));
    }
    return 1u;
    return eax;
}
