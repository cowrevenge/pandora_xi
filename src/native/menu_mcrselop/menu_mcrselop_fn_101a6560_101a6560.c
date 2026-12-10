/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a6560_101a6560.h"

uint32_t menu_mcrselop_fn_101a6560(struct menu_mcrselop *self, uint32_t flagByte, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = (in_eax & 0xFFFFFF00u) | (uint8_t)flagByte;
    uint32_t edx = (in_edx & 0xFFFFFF00u);

    if ((uint8_t)eax != 0u)
    {
    eax = (uint32_t)(uintptr_t)((self->field_0x14));
        xi_st8(XI_PTR(unsigned char *, eax) + (9054), (uint8_t)((uint8_t)edx));
        xi_st8(XI_PTR(unsigned char *, eax) + (9053), (uint8_t)((uint8_t)edx));
    }

    *out_edx = edx;
    return eax;
    return eax;
}
