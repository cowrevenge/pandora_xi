/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0f30 */
#define XI_TYPED
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_hasFileEvent(struct o_101a0f30_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_100141c0_0 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    Event_Wait((struct o_1001b0f0_v31 *)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    if (((int32_t)self->f_c) <= 0)
    {
        ecx = self->f_1c;
        edx = t1;
        goto L_101a0f50;
    }
    ecx = self->f_1c;
    edx = t1;
    t2 = TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)ecx, 0u);
    return (t2 & 0xffffff00u) | 1u;
L_101a0f50:;
    t3 = TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)ecx, 0u);
    return t3 & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_hasFileEvent(a0, a1, a2, a3) FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
