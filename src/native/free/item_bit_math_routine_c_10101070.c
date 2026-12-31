/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101070 */
#define XI_TYPED
#include "item_bit_math_routine_c_10101070.h"

uintptr_t item_bit_math_routine_c(void *self, struct o_10101070_1 *arg1, struct o_10101070_2 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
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
    arg2->f_0 = (uint8_t)2u;
    arg2->f_1 = (uint8_t)0x83u;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 3u;
    ebp = (uintptr_t)arg1;
    edi = (uintptr_t)(&arg2->p_2);
L_1010108d:;
    t1 = ((struct o_10101070_v5 *)ebp)->f_0;
    t2 = *((uint16_t *)edi);
    *((uint16_t *)edi) = (uint16_t)((uint16_t)(((t1 ^ t2) & 0x7ffu) ^ t2));
    t3 = ((struct o_10101070_v5 *)ebp)->f_4;
    *((uint16_t *)edi) = (uint16_t)(((t3 & 0xfu) << 0xbu) ^ (((t1 ^ t2) ^ t2) & 0x7ffu));
    if (ebx != 1u)
    {
        ecx = ((t1 ^ t2) ^ t2) & 0x7ffu;
        edx = ((t3 & 0xfu) << 0xbu) ^ (((t1 ^ t2) ^ t2) & 0x7ffu);
        ebx = ebx - 1u;
        ebp = (uintptr_t)((((struct o_10101070_v5 *)ebp) + (1)));
        edi = (uintptr_t)(((uint16_t *)edi) + (1));
        goto L_1010108d;
    }
    ecx = ((t1 ^ t2) ^ t2) & 0x7ffu;
    edx = ((t3 & 0xfu) << 0xbu) ^ (((t1 ^ t2) ^ t2) & 0x7ffu);
    t4 = arg1->f_8;
    t5 = arg2->f_8;
    arg2->f_8 = (uint16_t)((uint16_t)(((t4 ^ t5) & 0xfu) ^ t5));
    t6 = arg1->f_1c;
    arg2->f_8 = (uint16_t)((uint16_t)(((((t6 << 4u) ^ t5) & 0xf0u) ^ ((t4 ^ t5) & 0xfu)) ^ t5));
    t7 = arg1->f_30;
    arg2->f_8 = (uint16_t)((uint16_t)((((((t7 << 8u) ^ t5) & 0xf00u) ^ (((t6 << 4u) ^ t5) & 0xf0u)) ^ ((t4 ^ t5) & 0xfu)) ^ t5));
    t8 = arg1->f_10;
    t9 = arg2->f_a;
    arg2->f_8 = (uint16_t)((uint16_t)((((((((t7 << 8u) ^ t5) & 0xf00u) ^ (((t6 << 4u) ^ t5) & 0xf0u)) ^ ((t4 ^ t5) & 0xfu)) ^ t5) & 0xfffu) ^ (t8 << 0xcu)));
    t10 = arg1->f_24;
    arg2->f_a = (uint16_t)((uint16_t)(((t10 ^ t9) & 0xfu) ^ t9));
    t11 = arg1->f_38;
    arg2->f_a = (uint16_t)((uint16_t)(((((t11 << 4u) ^ t9) & 0xf0u) ^ ((t10 ^ t9) & 0xfu)) ^ t9));
    t12 = ((arg1->f_c << 8u) ^ t9) & 0x700u;
    arg2->f_a = (uint16_t)((uint16_t)(((t12 ^ (((t11 << 4u) ^ t9) & 0xf0u)) ^ ((t10 ^ t9) & 0xfu)) ^ t9));
    t13 = arg1->f_20;
    arg2->f_a = (uint16_t)((uint16_t)((((((((t13 << 0xbu) ^ t12) ^ t9) & 0x3800u) ^ t12) ^ (((t11 << 4u) ^ t9) & 0xf0u)) ^ ((t10 ^ t9) & 0xfu)) ^ t9));
    t14 = ((((((((t13 << 0xbu) ^ t12) ^ t9) & 0x3800u) ^ t12) ^ (((t11 << 4u) ^ t9) & 0xf0u)) ^ ((t10 ^ t9) & 0xfu)) ^ (((edx | t5) & 0xffff0000u) | t9)) ^ ((((edx | t5) | t9) & 0xffff0000u) | ((uint16_t)(arg1->f_34_2 << 0xeu)));
    t15 = arg2->f_6;
    arg2->f_a = (uint16_t)((uint16_t)((t14 & 0x3fffu) ^ (arg1->f_34_2 << 0xeu)));
    t16 = arg1->f_34_4;
    arg2->f_6 = (uint16_t)((uint16_t)((t15 & 0x7fffu) ^ ((t16 >> 2u) << 0xfu)));
    *out_edx = (t15 & 0x7fffu) ^ ((t16 >> 2u) << 0xfu);
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_routine_c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)item_bit_math_routine_c((void *)(uintptr_t)(a0), (struct o_10101070_1 *)(uintptr_t)(a1), (struct o_10101070_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
