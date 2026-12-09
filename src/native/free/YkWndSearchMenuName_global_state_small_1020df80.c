/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020df80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_global_state_small_1020df80.h"

uint32_t YkWndSearchMenuName_global_state_small(uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if (!((XI_GLOBAL(uint32_t, 0x1048569au)) & 1u))
    {
        ecx = 0u;
        edx = 0u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10485699u));
        edx = (XI_GLOBAL(uint32_t, 0x10485699u));
    }
    t1 = (XI_GLOBAL(uint32_t, 0x106644d4u));
    xi_st16(XI_PTR(unsigned char *, t1) + (24), (uint16_t)((uint16_t)ecx));
    xi_st16(XI_PTR(unsigned char *, t1) + (26), (uint16_t)((uint16_t)edx));
    *out_edx = edx;
    return (t1 & 0xffffff00u) | 1u;
    return 0u;
}
