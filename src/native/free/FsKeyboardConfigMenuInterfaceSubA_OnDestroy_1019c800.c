/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenuInterfaceSubA_OnDestroy_1019c800.h"

uint32_t FsKeyboardConfigMenuInterfaceSubA_OnDestroy(unsigned char *self, uint32_t field8, uint32_t stack_byte, uint32_t in_edx, uint32_t *out_edx)
{
if (field8 == 0u)
    {
        xi_st8(self + (40), (uint8_t)(0u));
        *out_edx = in_edx;
        return 0u;
    }

    const uint32_t eax = (field8 & 0xFFFFFF00u) | (uint8_t)stack_byte;
    xi_st8(self + (40), (uint8_t)((uint8_t)eax));
    *out_edx = in_edx;
    return eax;
    return eax;
}
