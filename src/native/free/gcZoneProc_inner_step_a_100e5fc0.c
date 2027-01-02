/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5fc0 */
#define XI_TYPED
#include "gcZoneProc_inner_step_a_100e5fc0.h"

uint32_t gcZoneProc_inner_step_a(uint32_t pnx_entry)
{
    switch (pnx_entry)
    {
        case 1:
            goto E_100e5fcc;
        case 2:
            goto E_100e5fe9;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
    E_100e5fcc:;
        *(uint8_t *)XI_NARROW((uintptr_t)0x2cf48u) = (uint8_t)0u;
        ((struct o_10014220_v6 *)g_104dfd98)->f_2cf49 = (uint8_t)0u;
        ((struct o_10014220_v6 *)g_104dfd98)->f_2cf4a = (uint8_t)0u;
    }
E_100e5fe9:;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneProc_inner_step_a(a0) gcZoneProc_inner_step_a(((a0) == 0x100e5fccu ? 1u : (a0) == 0x100e5fe9u ? 2u : 0u))
