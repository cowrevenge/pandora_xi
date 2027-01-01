/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e30c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfirmYesNoMenu_OnInitialUpdatePrimitive_101e30c0.h"

uint32_t ConfirmYesNoMenu_OnInitialUpdatePrimitive(uint32_t param_1)
{
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x84u), (uint8_t)(0u));
    return t1;
}
