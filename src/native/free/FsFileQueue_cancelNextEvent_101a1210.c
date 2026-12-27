/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1210 */
#define XI_TYPED
#include "FsFileQueue_cancelNextEvent_101a1210.h"

/* not converted yet: TextInputFiles_ReleaseSemaphoreAt4 */
#ifdef XI_JUDGE32
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"
#define TextInputFiles_ReleaseSemaphoreAt4(a0, a1) ((uintptr_t)(uint32_t)(TextInputFiles_ReleaseSemaphoreAt4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t TextInputFiles_ReleaseSemaphoreAt4(uintptr_t, uintptr_t);
#endif
/* not converted yet: Event_Wait */
#ifdef XI_JUDGE32
#include "Event_Wait_101b9550.h"
#define Event_Wait(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(Event_Wait)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t Event_Wait(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t FsFileQueue_cancelNextEvent(struct o_101a1210_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101a0950_1 *t2;
    uint32_t t3;
    Event_Wait((uintptr_t)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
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
    ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)t2, eax));
    return 1u;
L_101a123e:;
    t3 = ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)self->f_1c, eax));
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef TextInputFiles_ReleaseSemaphoreAt4
#undef Event_Wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_cancelNextEvent(a0, a1, a2, a3) FsFileQueue_cancelNextEvent((struct o_101a1210_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
