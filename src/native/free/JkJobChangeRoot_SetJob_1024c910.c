/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c910 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "JkJobChangeRoot_SetJob_1024c910.h"

void JkJobChangeRoot_SetJob(struct o_101ebb60_0 *self, uintptr_t value)
{
    if ((((int32_t)value) >= 0) || (((int32_t)value) < 0x18))
    {
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = value;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_SetJob(a0, a1) JkJobChangeRoot_SetJob((struct o_101ebb60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
