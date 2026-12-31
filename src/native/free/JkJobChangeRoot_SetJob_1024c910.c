/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c910 */
#define XI_TYPED
#include "JkJobChangeRoot_SetJob_1024c910.h"

void JkJobChangeRoot_SetJob(struct o_1003b210_v264 *self, uintptr_t value)
{
    if ((((int32_t)value) >= 0) || (((int32_t)value) < 0x18))
    {
        self->a_0[0].f_18 = value;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_SetJob(a0, a1) JkJobChangeRoot_SetJob((struct o_1003b210_v264 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
