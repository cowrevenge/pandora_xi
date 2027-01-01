/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1210 */
#define XI_TYPED
#include "FsFileQueue_cancelNextEvent_101a1210.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_cancelNextEvent(struct o_101a1210_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100141c0_0 *t2;
    uint32_t t3;
    Event_Wait((struct o_1001b0f0_v31 *)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    if (((int32_t)self->f_c) <= 0)
    {
        edx = t1;
        goto L_101a123e;
    }
    eax = self->f_c;
    edx = t1;
    if (self->f_18 == 0u)
    {
        goto L_101a123e;
    }
    t2 = self->f_1c;
    self->f_18 = (uint8_t)0u;
    TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)t2, eax);
    return 1u;
L_101a123e:;
    t3 = TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)self->f_1c, eax);
    return 0xffffffffu;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_cancelNextEvent(a0, a1, a2, a3) FsFileQueue_cancelNextEvent((struct o_101a1210_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
