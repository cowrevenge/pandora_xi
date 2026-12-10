/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100223e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_bit_math_routine_100223e0.h"

void XiSkeletonActor_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(uintptr_t)((xi_ld32(self + (54)) - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u);
    t2 = xi_ld32(self + (60));
    xi_st32(self + (54), (uint32_t)(t1));
    t3 = (uint32_t)(uintptr_t)((t2 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u);
    t4 = xi_ld32(self + (66));
    xi_st32(self + (60), (uint32_t)(t3));
    t5 = (uint32_t)(uintptr_t)((t4 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u);
    t6 = xi_ld32(self + (72));
    xi_st32(self + (66), (uint32_t)(t5));
    t7 = (uint32_t)(uintptr_t)((t6 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u);
    t8 = xi_ld32(self + (78));
    xi_st32(self + (72), (uint32_t)(t7));
    t9 = (uint32_t)(uintptr_t)((t8 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u);
    t10 = xi_ld32(self + (84));
    xi_st32(self + (78), (uint32_t)(t9));
    t11 = (uint32_t)(uintptr_t)((t10 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u);
    t12 = xi_ld32(self + (94));
    xi_st32(self + (84), (uint32_t)(t11));
    t13 = (uint32_t)(uintptr_t)((t12 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u);
    t14 = xi_ld32(self + (124));
    xi_st32(self + (94), (uint32_t)(t13));
    t15 = (uint32_t)(uintptr_t)((t14 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u);
    xi_st32(self + (124), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (20))) + (0), (uint32_t)(arg1));
    *out_edx = t15;
    return;
}
