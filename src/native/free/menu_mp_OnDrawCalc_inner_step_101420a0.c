/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101420a0 */
#define XI_TYPED
#include "menu_mp_OnDrawCalc_inner_step_101420a0.h"

uint32_t menu_mp_OnDrawCalc_inner_step(void)
{
    uint16_t *counter = &g_105782a8;
    uint8_t *flag = &g_105782aa;
    uint16_t w = *counter;
    if (w != 0u)
    {
        uint16_t nw = (uint16_t)(w - 1u);
        *counter = (uint16_t)nw;
        if (nw != 0u)
        {
            return 0u;
        }
    }
    uint8_t b = *flag;
    if (b != 0u)
    {
        return 1u;
    }
    return 0u;
    return 0u;
}
