/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020dc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuLv_global_state_small_1020dc40.h"

uint32_t YkWndSearchMenuLv_global_state_small(uint32_t in_eax)
{
uint32_t t1;
    uint32_t t2;

    t1 = (XI_GLOBAL(uint32_t, 0x10485641u));
    t2 = (XI_GLOBAL(uint32_t, 0x106644acu));
    xi_st16(XI_PTR(unsigned char *, t2) + (24), (uint16_t)((uint16_t)t1));
    xi_st16(XI_PTR(unsigned char *, t2) + (26), (uint16_t)((uint16_t)t1));
    return (((in_eax & 0xffff0000u) | t1) & 0xffffff00u) | 1u;
    return 0u;
}
