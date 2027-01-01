/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d09c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpgBit_WriteByte_101d09c0.h"

uint32_t YkJpgBit_WriteByte(uint32_t param_1, uint32_t param_2)
{
    uint32_t eax;
    uint32_t t1;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu));
        xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, param_1 + 8u))), (uint8_t)((uint8_t)param_2));
        t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)) + 1u;
        xi_st32(XI_PTR(unsigned char *, param_1 + 0xcu), (uint32_t)(t1));
        eax = t1;
    }
    return eax;
}
