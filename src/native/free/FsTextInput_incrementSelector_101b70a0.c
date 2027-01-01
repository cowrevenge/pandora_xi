/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b70a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_incrementSelector_101b70a0.h"

uint32_t FsTextInput_incrementSelector(uint32_t *param_1)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xec30u)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xec28u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xec30u), (uint32_t)(t1));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x8c84u)) + 1u;
    t4 = -(t3 != t2) & t3;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x8c84u), (uint32_t)(t4));
    return t3;
}
