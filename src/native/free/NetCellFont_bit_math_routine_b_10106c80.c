/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10106c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_routine_b_10106c80.h"

uint32_t NetCellFont_bit_math_routine_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) >= 0x14u) goto L_10106ccd;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0)));
    xi_st16(XI_PTR(unsigned char *, arg2 + (uint16_t)ecx * 0xcu + 4u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(XI_PTR(unsigned char *, arg2 + xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) * 0xcu + 8u), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (6));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2 + t3 * 0xcu + 0xcu), (uint32_t)(t2));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) + 1u)));
    *out_edx = t3 * 3u + 3u;
    return arg1 + 0xau;
L_10106ccd: ;
    return 0u;
    return 0u;
}
