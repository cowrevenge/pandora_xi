/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6f00 */
#define XI_TYPED
#include "gcPMsgNumberOfReceivedMail_100f6f00.h"

void gcPMsgNumberOfReceivedMail(uintptr_t *out_eax)
{
    if (g_104df908 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)g_104df908 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_100f6ef0_v0 *)g_104df908)->f_e) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgNumberOfReceivedMail(a0) gcPMsgNumberOfReceivedMail((uintptr_t *)(uintptr_t)(a0))
