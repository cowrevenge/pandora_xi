/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0f30 */
#define XI_TYPED
#include "FsFileQueue_hasFileEvent_101a0f30.h"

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
uint32_t FsFileQueue_hasFileEvent(struct o_101a0f30_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_101a0950_1 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    Event_Wait((uintptr_t)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    if (((int32_t)self->f_c) <= 0)
    {
        ecx = self->f_1c;
        edx = t1;
        goto L_101a0f50;
    }
    ecx = self->f_1c;
    edx = t1;
    t2 = ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)ecx, 0u));
    return (t2 & 0xffffff00u) | 1u;
L_101a0f50:;
    t3 = ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)ecx, 0u));
    return t3 & 0xffffff00u;
    return 0u;
}

#undef TextInputFiles_ReleaseSemaphoreAt4
#undef Event_Wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_hasFileEvent(a0, a1, a2, a3) FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
