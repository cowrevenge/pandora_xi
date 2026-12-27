/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020dc40 */
#define XI_TYPED
#include "YkWndSearchMenuLv_global_state_small_1020dc40.h"

uint32_t YkWndSearchMenuLv_global_state_small(uint32_t in_eax)
{
    uint32_t t1;
    struct o_1020dc40_v0 *t2;
    t1 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
    t2 = g_106644ac;
    t2->f_18 = (uint16_t)((uint16_t)t1);
    t2->f_1a = (uint16_t)((uint16_t)t1);
    return (((in_eax & 0xffff0000u) | t1) & 0xffffff00u) | 1u;
    return 0u;
}
