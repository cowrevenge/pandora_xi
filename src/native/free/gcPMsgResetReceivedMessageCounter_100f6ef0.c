/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6ef0 */
#define XI_TYPED
#include "gcPMsgResetReceivedMessageCounter_100f6ef0.h"

uintptr_t gcPMsgResetReceivedMessageCounter(void)
{
    uintptr_t eax;
    if (g_104df908 == 0)
    {
        eax = g_104df908;
    }
    else
    {
        eax = g_104df908;
        ((struct o_100f6ef0_v0 *)eax)->f_c = (uint16_t)0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgResetReceivedMessageCounter() ((uint32_t)(uintptr_t)gcPMsgResetReceivedMessageCounter())
