/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265bb0 */
#define XI_TYPED
#include "CAMEvent_dtor_10265bb0.h"

void CAMEvent_dtor(struct o_10002780_0 *self)
{
    uintptr_t handle = self->f_0;
    if (handle != 0)
    {
        XI_CALL((uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)handle);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMEvent_dtor(a0) CAMEvent_dtor((struct o_10002780_0 *)(uintptr_t)(a0))
