/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141e40 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_on_key_shared_step_10141e40.h"

void SynthFavoriteToggleMenuSubA_on_key_shared_step(uintptr_t arg1)
{
    if (((int32_t)((uint32_t)arg1 - 0xf000u)) > 0)
    {
        *((uint16_t *)&g_1057825c.p_2) = (uint16_t)((uint16_t)((uint32_t)arg1 - 0xf000u));
        g_1057825c.f_0_2 = (uint16_t)(g_1057825c.f_0_2 | 1u);
        g_105782aa = (uint8_t)1u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_on_key_shared_step(a0) SynthFavoriteToggleMenuSubA_on_key_shared_step((uintptr_t)(uintptr_t)(a0))
