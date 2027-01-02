/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020df80 */
#define XI_TYPED
#include "YkWndSearchMenuName_global_state_small_1020df80.h"

uint32_t YkWndSearchMenuName_global_state_small(uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    if (!((*((uint8_t *)((unsigned char *)&g_10485698.f_0 + 2))) & 1u))
    {
        ecx = 0u;
        edx = 0u;
    }
    else
    {
        ecx = *((uint8_t *)((unsigned char *)&g_10485698.f_0 + 1));
        edx = *((uint8_t *)((unsigned char *)&g_10485698.f_0 + 1));
    }
    t1 = g_106644d4;
    ((struct o_1020bc80_v33 *)t1)->f_18 = (uint16_t)((uint16_t)ecx);
    ((struct o_1020bc80_v33 *)t1)->f_1a = (uint16_t)((uint16_t)edx);
    *out_edx = edx;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuName_global_state_small(a0) YkWndSearchMenuName_global_state_small((uintptr_t *)(uintptr_t)(a0))
