/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1300 */
#define XI_TYPED
#include "FsErrorQueue_addError_101a1300.h"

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
void FsErrorQueue_addError(struct o_101a1300_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    Event_Wait((uintptr_t)self->f_90, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    if (((int32_t)(self->a_4[32] + 1u)) >= 32)
    {
        edx = t1;
    }
    else
    {
        self->a_4[(int32_t)(self->a_4[34])] = arg1;
        t2 = self->a_4[34] + 1u;
        self->a_4[34] = t2;
        if (t2 == 0x20u)
        {
            self->a_4[34] = 0u;
        }
        self->a_4[32] = (uint32_t)(self->a_4[32] + 1u);
        edx = arg1;
    }
    ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)self->f_90, 0u));
    return;
}

#undef TextInputFiles_ReleaseSemaphoreAt4
#undef Event_Wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsErrorQueue_addError(a0, a1, a2, a3, a4) FsErrorQueue_addError((struct o_101a1300_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
