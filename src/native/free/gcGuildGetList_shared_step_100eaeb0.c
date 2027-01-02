/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaeb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcGuildGetList_shared_step_100eaeb0.h"

uintptr_t gcGuildGetList_shared_step(uint32_t arg1, uintptr_t *out_edx)
{
    if (((uint8_t)arg1) < 2u)
    {
        goto L_100eaebb;
    }
    return 0u;
L_100eaebb:;
    *out_edx = g_104dfd98;
    return (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x19de4, 0x1a374) + ((uint8_t)arg1) * XI_BY(1032, 1128)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGuildGetList_shared_step(a0, a1) ((uint32_t)(uintptr_t)gcGuildGetList_shared_step((a0), (uintptr_t *)(uintptr_t)(a1)))
