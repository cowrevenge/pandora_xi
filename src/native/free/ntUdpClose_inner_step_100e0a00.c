/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0a00 */
#define XI_TYPED
#include "ntUdpClose_inner_step_100e0a00.h"

uint32_t ntUdpClose_inner_step(void)
{
    uintptr_t p = g_104dfd98;
    if (p == 0)
    {
        return 0u;
    }
    ((struct o_10014220_v6 *)p)->f_1a698_1 = (uint8_t)0u;
    return ((uint32_t)p & 0xFFFFFF00u) | 1u;
    return 0u;
}
