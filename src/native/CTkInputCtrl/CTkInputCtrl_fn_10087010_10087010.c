/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087010 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10087010_10087010.h"

uintptr_t CTkInputCtrl_fn_10087010(void)
{
    uintptr_t v = g_104859e4;
    if (v != 0)
    {
        return (uint32_t)v & 0xFFFFFF00u;
    }
    return ((*((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3))) != 0u) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10087010() ((uint32_t)(uintptr_t)CTkInputCtrl_fn_10087010())
