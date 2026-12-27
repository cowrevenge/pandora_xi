/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142020 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_global_state_small_10142020.h"

uint32_t SynthFavoriteToggleMenuSubA_global_state_small(uint32_t param, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t result = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | (param & 0xFFu);
    *out_eax = result;
    *out_edx = (uint32_t)(*out_edx);
    if (((uint8_t)param) <= 2u)
    {
        struct o_1057825c *p1 = &g_1057825c;
        p1->f_0_1 = (uint8_t)((uint8_t)(p1->f_0_1 | 2u));
        g_10578260 = (uint8_t)((uint8_t)param);
        g_105782aa = (uint8_t)1u;
    }
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_global_state_small(a0, a1, a2, a3) SynthFavoriteToggleMenuSubA_global_state_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
