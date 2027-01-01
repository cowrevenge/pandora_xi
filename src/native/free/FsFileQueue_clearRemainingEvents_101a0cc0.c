/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0cc0 */
#define XI_TYPED
#include "FsFileQueue_clearRemainingEvents_101a0cc0.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_clearRemainingEvents(struct o_101a0cc0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101a0cc0_v13 *t2;
    Event_Wait((struct o_1001b0f0_v31 *)self->f_1c, 0xffffffffu, &pnx_callee_eax, out_edx);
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
        if (eax == self->f_10)
        {
            edx = self->f_10;
        }
        else
        {
        L_101a0ceb:;
            self->f_4->a_4[(int32_t)eax].f_0 = 0xau;
            if (((int32_t)(eax - 1u)) >= 0)
            {
                edx = eax * 0x49u;
                eax = eax - 1u;
            }
            else
            {
                edx = eax * 0x49u;
                eax = self->f_8 - 1u;
            }
            if (eax != self->f_10)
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
            t2->a_4[(int32_t)eax].f_0 = 0xau;
            eax = eax * 0x49u;
            edx = (uintptr_t)t2;
        }
    }
    TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)self->f_1c, reg_eax);
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileQueue_clearRemainingEvents(a0, a1, a2, a3) FsFileQueue_clearRemainingEvents((struct o_101a0cc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
