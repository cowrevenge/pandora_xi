/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087a20 */
#define XI_TYPED
#include "recv_0x075_battlefield_inner_step_10087a20.h"

void recv_0x075_battlefield_inner_step(uint32_t arg1)
{
    uint32_t t1;
    t1 = g_10480824.f_0_1;
    g_10480824.f_0_1 = (uint8_t)((uint8_t)(t1 | 8u));
    ((struct o_10480826 *)((unsigned char *)&g_10480824.f_0_4 + 2))->f_0_1 = (uint8_t)((uint8_t)arg1);
    g_104808a8.f_0_1 = (uint8_t)(g_104808a8.f_0_1 | 2u);
    return;
}
