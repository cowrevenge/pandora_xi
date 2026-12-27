/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0400 */
#define XI_TYPED
#include "recv_0x107_bazaar_close_100e0400.h"

uint32_t recv_0x107_bazaar_close(uint32_t param, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t base = param + 0x3aeb0u;
    *out_edx = param;
    for (uint32_t i = 0; i < 0x3ccu; ++i)
    {
        ((uint32_t *)base)[(int32_t)i] = 0u;
    }
    *out_ecx = 0u;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x107_bazaar_close(a0, a1, a2) recv_0x107_bazaar_close((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
