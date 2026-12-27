/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6ef0 */
#define XI_TYPED
#include "gcPMsgResetReceivedMessageCounter_100f6ef0.h"

void gcPMsgResetReceivedMessageCounter(void)
{
    if (g_104df908 != 0)
    {
        ((struct o_100f7020_v1 *)g_104df908)->f_c = (uint16_t)0;
    }
    return;
}
