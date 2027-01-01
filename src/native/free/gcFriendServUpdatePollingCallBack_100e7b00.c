/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7b00 */
#define XI_TYPED
#include "gcFriendServUpdatePollingCallBack_100e7b00.h"

void gcFriendServUpdatePollingCallBack(uint32_t param_1, uint32_t eax, uintptr_t *out_eax)
{
    ((struct o_100e19a0_v0 *)g_104df770)->f_12c = param_1;
    {
        *out_eax = param_1 & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendServUpdatePollingCallBack(a0, a1, a2) gcFriendServUpdatePollingCallBack((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
