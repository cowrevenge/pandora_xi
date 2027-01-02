/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101781d0 */
#define XI_TYPED
#include "CTsZoneMap_InitZBiasPresets_101781d0.h"

uint32_t CTsZoneMap_InitZBiasPresets(struct o_101781d0_0 *self)
{
    *((uintptr_t *)&g_10631fd0.a_0[0].p_68) = 0u;
    g_10631f18 = 8u;
    g_1065c4d0 = 0xfu;
    g_10631c88 = 0xfu;
    g_10621c00 = 0u;
    self->a_39480[51] = 0x3f800000u;
    if (((struct o_10002040_t3 *)g_1045666c)->f_920_1 != 0u)
    {
        *((uintptr_t *)&g_10631fd0.a_0[0].p_68) = 0u;
        g_10631f18 = 1u;
        g_1065c4d0 = 2u;
        g_10631c88 = 2u;
        g_10621c00 = 0u;
        self->a_39480[51] = 0x3f800000u;
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTsZoneMap_InitZBiasPresets(a0) CTsZoneMap_InitZBiasPresets((struct o_101781d0_0 *)(uintptr_t)(a0))
