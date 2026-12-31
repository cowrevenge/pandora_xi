/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141fe0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubD_on_key_inner_step_10141fe0.h"

void SynthFavoriteToggleMenuSubD_on_key_inner_step(uint32_t arg1, uint32_t arg2)
{
    if (((uint8_t)arg1) != 0u)
    {
        goto L_10141ff1;
    }
    g_1057825c.f_0_1 = (uint8_t)(g_1057825c.f_0_1 | 8u);
L_10141ffc:;
    g_105782aa = (uint8_t)1u;
    g_1057827a.a_0[(uint8_t)arg1] = (uint8_t)((uint8_t)arg2);
L_10142012:;
    return;
L_10141ff1:;
    if (((uint8_t)arg1) != 1u)
    {
        goto L_10142012;
    }
    g_1057825c.f_0_1 = (uint8_t)(g_1057825c.f_0_1 | 0x10u);
    goto L_10141ffc;
}
