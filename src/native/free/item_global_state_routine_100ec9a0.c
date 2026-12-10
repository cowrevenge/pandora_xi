/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_global_state_routine_100ec9a0.h"

uint32_t item_global_state_routine(uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) * 8u + 0x194c6u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (11))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) * 8u + 0x194c0u), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    xi_st16(XI_PTR(unsigned char *, t2 + xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) * 8u + 0x194c4u), (uint16_t)((uint16_t)t3));
    *out_edx = (t1 & 0xffff0000u) | t3;
    return (t2 & 0xffffff00u) | 1u;
    return 0u;
}
