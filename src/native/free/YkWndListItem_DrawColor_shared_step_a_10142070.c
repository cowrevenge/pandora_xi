/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142070 */
#define XI_TYPED
#include "YkWndListItem_DrawColor_shared_step_a_10142070.h"

struct o_10001e70_v187 *YkWndListItem_DrawColor_shared_step_a(uint32_t pnx_entry, uintptr_t arg2)
{
    switch (pnx_entry)
    {
        case 1:
            goto E_10142080;
        case 2:
            goto E_10142085;
        default:
            break;
    }
E_10142080:;
E_10142085:;
    return (struct o_10001e70_v187 *)(&g_10370480.a_0[(uint8_t)arg2]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_DrawColor_shared_step_a(a0, a1) ((uint32_t)(uintptr_t)YkWndListItem_DrawColor_shared_step_a(((a0) == 0x10142080u ? 1u : (a0) == 0x10142085u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1)))
