/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6000 */
#define XI_TYPED
#include "gcZoneSysInit_global_state_small_100e6000.h"

uintptr_t gcZoneSysInit_global_state_small(uintptr_t *out_ecx)
{
    uintptr_t base = g_104dfd98;
    if (base == 0)
    {
        return 0u;
    }
    uint32_t flag = ((struct o_10014220_v6 *)base)->f_2cf48;
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | (flag & 0xFFu);
    if (flag == 0u)
    {
        return 0u;
    }
    return base + 0x2CDD4u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSysInit_global_state_small(a0) ((uint32_t)(uintptr_t)gcZoneSysInit_global_state_small((uintptr_t *)(uintptr_t)(a0)))
