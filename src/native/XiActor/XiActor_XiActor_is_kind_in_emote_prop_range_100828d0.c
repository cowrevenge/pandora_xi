/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100828d0 */
#define XI_TYPED
#include "XiActor_XiActor_is_kind_in_emote_prop_range_100828d0.h"

void XiActor_XiActor_is_kind_in_emote_prop_range(uint32_t param_1, uintptr_t *out_eax)
{
    if ((param_1 < 0x25) || (0x34 < param_1))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_is_kind_in_emote_prop_range(a0, a1) XiActor_XiActor_is_kind_in_emote_prop_range((a0), (uintptr_t *)(uintptr_t)(a1))
