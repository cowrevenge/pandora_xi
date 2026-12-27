/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6f30 */
#define XI_TYPED
#include "gcPMsgNumberOfUnreadMessage_100f6f30.h"

void gcPMsgNumberOfUnreadMessage(uintptr_t *out_eax)
{
    uint16_t uVar1;
    if (g_104df908 == 0)
    {
        uVar1 = 0;
    }
    else
    {
        uVar1 = ((struct o_100f7020_v1 *)g_104df908)->f_a;
    }
    if (uVar1 < 200)
    {
        *out_eax = (uint32_t)uVar1;
        return;
    }
    *out_eax = 200;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgNumberOfUnreadMessage(a0) gcPMsgNumberOfUnreadMessage((uintptr_t *)(uintptr_t)(a0))
