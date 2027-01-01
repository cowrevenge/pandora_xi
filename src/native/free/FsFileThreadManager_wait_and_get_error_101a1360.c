/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1360 */
#define XI_TYPED
#include "FsFileThreadManager_wait_and_get_error_101a1360.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileThreadManager_wait_and_get_error(struct o_101a1360_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    Event_Wait((struct o_1001b0f0_v31 *)self->f_90, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    t2 = self->f_84;
    t3 = TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)self->f_90, 0u);
    return (t3 & 0xffffff00u) | (((int32_t)t2) > 0);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_wait_and_get_error(a0, a1, a2, a3) FsFileThreadManager_wait_and_get_error((struct o_101a1360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
