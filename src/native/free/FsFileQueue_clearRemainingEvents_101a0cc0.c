/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0cc0 */
#define XI_TYPED
#include "FsFileQueue_clearRemainingEvents_101a0cc0.h"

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
uint32_t FsFileQueue_clearRemainingEvents(struct o_101a0cc0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101a0cc0_v13 *t2;
    Event_Wait((uintptr_t)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    if (self->f_c == 0u)
    {
        eax = self->f_c;
        edx = t1;
    }
    else
    {
        if (((int32_t)(self->f_14 - 1u)) >= 0)
        {
            eax = self->f_14 - 1u;
        }
        else
        {
            eax = self->f_8 - 1u;
        }
        if (((uint32_t)eax) == self->f_10)
        {
            edx = self->f_10;
        }
        else
        {
        L_101a0ceb:;
            self->f_4->a_4[(int32_t)((uint32_t)eax)].f_0 = 0xau;
            if (((int32_t)((uint32_t)eax - 1u)) >= 0)
            {
                edx = (uint32_t)eax * 0x49u;
                eax = (uint32_t)eax - 1u;
            }
            else
            {
                edx = (uint32_t)eax * 0x49u;
                eax = self->f_8 - 1u;
            }
            if (((uint32_t)eax) != self->f_10)
            {
                goto L_101a0ceb;
            }
        }
        if (self->f_18 != 0u)
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | self->f_18;
        }
        else
        {
            t2 = self->f_4;
            t2->a_4[(int32_t)((uint32_t)eax)].f_0 = 0xau;
            eax = (uint32_t)eax * 0x49u;
            edx = (uintptr_t)t2;
        }
    }
    ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)self->f_1c, eax));
    return 1u;
    return (uint32_t)eax;
}

#undef TextInputFiles_ReleaseSemaphoreAt4
#undef Event_Wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_clearRemainingEvents(a0, a1, a2, a3) FsFileQueue_clearRemainingEvents((struct o_101a0cc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
