/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101597c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entry_InitKey_101597c0.h"

uint32_t Entry_InitKey(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t t1;

    xi_st32(self + (0), (uint32_t)(arg2));
    xi_st32(self + (4), (uint32_t)(arg1));
    t1 = xi_ld16(self + (4));
    xi_st16(self + (36), (uint16_t)(uintptr_t)((uint16_t)((uint32_t)(uintptr_t)((int32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) >> 3u) + ((arg2 & 0xffff0000u) | (uint16_t)((uint16_t)arg2 * 3u)) + ((arg2 & 0xffff0000u) | (uint16_t)(t1 * 2u)))));
    return (uint32_t)((uint32_t)(uintptr_t)((int32_t)(uintptr_t)(self) >> 3u) + ((arg2 & 0xffff0000u) | (uint16_t)((uint16_t)arg2 * 3u)) + ((arg2 & 0xffff0000u) | (uint16_t)(t1 * 2u)));
}
