/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095d80 */
#define XI_TYPED
#include "Acter_get_update_budget_10095d80.h"

uint32_t Acter_get_update_budget(void)
{
    uint32_t eax;
    if (g_10482f44 == 0u)
    {
        goto L_10095d8f;
    }
    return 0x82u;
L_10095d8f:;
    if (((int32_t)g_1035af30) >= 1)
    {
        eax = g_1035af30;
    }
    else
    {
        eax = 1u;
    }
    return eax;
    return eax;
}
