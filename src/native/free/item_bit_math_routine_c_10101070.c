/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_routine_c_10101070.h"

void item_bit_math_routine_c(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (1), (uint8_t)(0x83u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 3u;
    ebp = arg1;
    edi = arg2 + 2u;
L_1010108d: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, ebp) + (0));
    t2 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(((t1 ^ t2) & 0x7ffu) ^ t2)));
    t3 = xi_ld8(XI_PTR(unsigned char *, ebp) + (4));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((t3 & 0xfu) << 0xbu ^ ((t1 ^ t2 ^ t2) & 0x7ffu)));
    if (ebx != 1u)
    {
        ecx = (t1 ^ t2 ^ t2) & 0x7ffu;
        edx = (t3 & 0xfu) << 0xbu ^ ((t1 ^ t2 ^ t2) & 0x7ffu);
        ebx = ebx - 1u;
        ebp = ebp + 0x14u;
        edi = edi + 2u;
        goto L_1010108d;
    }
    ecx = (t1 ^ t2 ^ t2) & 0x7ffu;
    edx = (t3 & 0xfu) << 0xbu ^ ((t1 ^ t2 ^ t2) & 0x7ffu);
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
    t5 = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
    xi_st16(XI_PTR(unsigned char *, arg2) + (8), (uint16_t)((uint16_t)(((t4 ^ t5) & 0xfu) ^ t5)));
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1) + (28));
    xi_st16(XI_PTR(unsigned char *, arg2) + (8), (uint16_t)((uint16_t)(((t6 << 4u ^ t5) & 0xf0u) ^ ((t4 ^ t5) & 0xfu) ^ t5)));
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1) + (48));
    xi_st16(XI_PTR(unsigned char *, arg2) + (8), (uint16_t)((uint16_t)(((t7 << 8u ^ t5) & 0xf00u) ^ ((t6 << 4u ^ t5) & 0xf0u) ^ ((t4 ^ t5) & 0xfu) ^ t5)));
    t8 = xi_ld16(XI_PTR(unsigned char *, arg1) + (16));
    t9 = xi_ld16(XI_PTR(unsigned char *, arg2) + (10));
    xi_st16(XI_PTR(unsigned char *, arg2) + (8), (uint16_t)((uint16_t)(((((t7 << 8u ^ t5) & 0xf00u) ^ ((t6 << 4u ^ t5) & 0xf0u) ^ ((t4 ^ t5) & 0xfu) ^ t5) & 0xfffu) ^ t8 << 0xcu)));
    t10 = xi_ld8(XI_PTR(unsigned char *, arg1) + (36));
    xi_st16(XI_PTR(unsigned char *, arg2) + (10), (uint16_t)((uint16_t)(((t10 ^ t9) & 0xfu) ^ t9)));
    t11 = xi_ld8(XI_PTR(unsigned char *, arg1) + (56));
    xi_st16(XI_PTR(unsigned char *, arg2) + (10), (uint16_t)((uint16_t)(((t11 << 4u ^ t9) & 0xf0u) ^ ((t10 ^ t9) & 0xfu) ^ t9)));
    t12 = (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) << 8u ^ t9) & 0x700u;
    xi_st16(XI_PTR(unsigned char *, arg2) + (10), (uint16_t)((uint16_t)(t12 ^ ((t11 << 4u ^ t9) & 0xf0u) ^ ((t10 ^ t9) & 0xfu) ^ t9)));
    t13 = xi_ld16(XI_PTR(unsigned char *, arg1) + (32));
    xi_st16(XI_PTR(unsigned char *, arg2) + (10), (uint16_t)((uint16_t)(((t13 << 0xbu ^ t12 ^ t9) & 0x3800u) ^ t12 ^ ((t11 << 4u ^ t9) & 0xf0u) ^ ((t10 ^ t9) & 0xfu) ^ t9)));
    t14 = ((t13 << 0xbu ^ t12 ^ t9) & 0x3800u) ^ t12 ^ ((t11 << 4u ^ t9) & 0xf0u) ^ ((t10 ^ t9) & 0xfu) ^ (((edx | t5) & 0xffff0000u) | t9) ^ (((edx | t5 | t9) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (52)) << 0xeu));
    t15 = xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
    xi_st16(XI_PTR(unsigned char *, arg2) + (10), (uint16_t)((uint16_t)((t14 & 0x3fffu) ^ xi_ld16(XI_PTR(unsigned char *, arg1) + (52)) << 0xeu)));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st16(XI_PTR(unsigned char *, arg2) + (6), (uint16_t)((uint16_t)((t15 & 0x7fffu) ^ t16 >> 2u << 0xfu)));
    *out_edx = (t15 & 0x7fffu) ^ t16 >> 2u << 0xfu;
    return;
}
