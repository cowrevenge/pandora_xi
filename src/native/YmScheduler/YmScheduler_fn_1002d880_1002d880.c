/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1002d880_1002d880.h"

uint32_t YmScheduler_fn_1002d880(struct YmScheduler *self, uint32_t arg1, uint32_t *out_edx)
{
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u), (uint32_t)(t1));
    t3 = (t2 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t3));
    t5 = (t4 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u), (uint32_t)(t5));
    t7 = (t6 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t7));
    t9 = (t8 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu), (uint32_t)(t9));
    t11 = (t10 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), (uint32_t)(arg1));
    *out_edx = t11;
    return arg1;
}
