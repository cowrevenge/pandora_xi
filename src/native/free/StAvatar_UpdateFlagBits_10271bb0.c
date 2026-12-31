/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271bb0 */
#define XI_TYPED
#include "StAvatar_UpdateFlagBits_10271bb0.h"

void StAvatar_UpdateFlagBits(uint32_t param_1, uint32_t param_2)
{
    if (param_2 == (-1))
    {
        g_1099b0d8.f_0_4 = (uint32_t)((uint32_t)g_1099b0d8.f_0_4 ^ param_1);
        return;
    }
    if (param_2 == 0)
    {
        g_1099b0d8.f_0_4 = (uint32_t)((uint32_t)g_1099b0d8.f_0_4 & (~param_1));
        return;
    }
    g_1099b0d8.f_0_4 = (uint32_t)((uint32_t)g_1099b0d8.f_0_4 | param_1);
    return;
}
