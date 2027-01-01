/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOs2_check_version_shared_step_10022470.h"

uint32_t KzOs2_check_version_shared_step(uint32_t *param_1)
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

    t1 = (uint32_t)(uintptr_t)(param_1) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x36u)) * 2u + 0x30u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x36u), (uint32_t)(t1));
    t3 = (uint32_t)(uintptr_t)(param_1) + t2 * 2u + 0x30u;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x42u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x3cu), (uint32_t)(t3));
    t5 = (uint32_t)(uintptr_t)(param_1) + t4 * 2u + 0x30u;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x48u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x42u), (uint32_t)(t5));
    t7 = (uint32_t)(uintptr_t)(param_1) + t6 * 2u + 0x30u;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x4eu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x48u), (uint32_t)(t7));
    t9 = (uint32_t)(uintptr_t)(param_1) + t8 * 2u + 0x30u;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x54u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x4eu), (uint32_t)(t9));
    t11 = (uint32_t)(uintptr_t)(param_1) + t10 * 2u + 0x30u;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x5eu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x54u), (uint32_t)(t11));
    t13 = (uint32_t)(uintptr_t)(param_1) + t12 * 2u + 0x30u;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x7cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x5eu), (uint32_t)(t13));
    t15 = (uint32_t)(uintptr_t)(param_1) + t14 * 2u + 0x30u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x7cu), (uint32_t)(t15));
    return t14;
}
