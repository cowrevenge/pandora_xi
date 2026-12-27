/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6f20 */
#define XI_TYPED
#include "FFPMsg_global_state_small_100f6f20.h"

void FFPMsg_global_state_small(uintptr_t *out_eax)
{
    *out_eax = g_104df908;
    if (g_104df908 != 0)
    {
        ((struct o_100f7020_v1 *)g_104df908)->f_e = (uint16_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_global_state_small(a0) FFPMsg_global_state_small((uintptr_t *)(uintptr_t)(a0))
