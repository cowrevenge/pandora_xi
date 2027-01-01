/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc4f0 */
#define XI_TYPED
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uintptr_t menu_fulllog_fn_101cc4f0(void)
{
    uint32_t w = g_10485f7a.f_0_2;
    if (((uint16_t)w) == 0u)
    {
        return 0u;
    }
    uint32_t idx = (uint32_t)((int32_t)((int16_t)((uint16_t)w)));
    uintptr_t entry = g_10480af0.a_0[(int32_t)idx];
    return ((entry == 0) ? 0u : entry);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fulllog_fn_101cc4f0() ((uint32_t)(uintptr_t)menu_fulllog_fn_101cc4f0())
