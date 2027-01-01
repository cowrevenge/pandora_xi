/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101649d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnWarning_CIwHnWarning_OnInitialUpdatePrimitive_101649d0.h"

uint32_t CIwHnWarning_CIwHnWarning_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax)
{
    uint32_t reg_edx = 0u;
    uint32_t t1;

    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x5du), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x85u), (uint8_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x86u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x84u), (uint8_t)(0u));
    reg_edx = t1;
    return in_eax & 0xffffff00u;
}
