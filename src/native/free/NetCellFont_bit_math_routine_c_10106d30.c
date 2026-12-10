/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10106d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_routine_c_10106d30.h"

uint32_t NetCellFont_bit_math_routine_c(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) != 0u)
    {
        eax = arg1;
        edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
    }
    else
    {
        edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
        xi_st16(XI_PTR(unsigned char *, arg2) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2));
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t1));
        xi_st16(XI_PTR(unsigned char *, arg2) + (8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (6))));
        eax = arg1 + 8u;
    }
    if ((uint16_t)edx >= 0xau) goto L_10106ddc;
    xi_st32(XI_PTR(unsigned char *, arg2 + (uint16_t)edx * 0x28u + 0xcu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2 + xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) * 0x28u + 0x10u), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    t4 = xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2 + t4 * 0x28u + 0x14u), (uint32_t)(t3));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2 + t4 * 0x28u + 0x18u), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(XI_PTR(unsigned char *, arg2 + t4 * 0x28u + 0x1cu), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg2 + t4 * 0x28u + 0x20u), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    t9 = xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2 + t9 * 0x28u + 0x24u), (uint32_t)(t8));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(XI_PTR(unsigned char *, arg2 + t9 * 0x28u + 0x28u), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
    xi_st32(XI_PTR(unsigned char *, arg2 + t9 * 0x28u + 0x2cu), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
    xi_st32(XI_PTR(unsigned char *, arg2 + t9 * 0x28u + 0x30u), (uint32_t)(t12));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) + 1u)));
    *out_edx = arg2 + t9 * 0x28u + 0x24u;
    return eax + 0x28u;
L_10106ddc: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
