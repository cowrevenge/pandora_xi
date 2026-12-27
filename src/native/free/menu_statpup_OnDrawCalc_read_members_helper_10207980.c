/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207980 */
#define XI_TYPED
#include "menu_statpup_OnDrawCalc_read_members_helper_10207980.h"

uintptr_t menu_statpup_OnDrawCalc_read_members_helper(uintptr_t index)
{
    return (uint32_t)((uint32_t)((uint32_t)g_10385530[(int32_t)((uint32_t)index)]));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_statpup_OnDrawCalc_read_members_helper(a0) ((uint32_t)(uintptr_t)menu_statpup_OnDrawCalc_read_members_helper((uintptr_t)(uintptr_t)(a0)))
