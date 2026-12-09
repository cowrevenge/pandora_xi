/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "matsui_settownno_100e3e70.h"

void matsui_settownno(uint32_t arg1, uint32_t arg2, uint32_t in_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (6), (uint8_t)((uint8_t)arg2));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg1) + (4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (29), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (14), (uint16_t)(0x1000u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16), (uint16_t)(0x2008u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (18), (uint16_t)(0x3008u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (20), (uint16_t)(0x4008u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (12), (uint16_t)((uint16_t)((((in_edx | t1) & 0xffff0000u) | (uint16_t)(t1 << 7u | t3)) * 2u | t2)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (22), (uint16_t)(0x5008u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (24), (uint16_t)(0x6000u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (26), (uint16_t)(0x7000u));
    return;
}
