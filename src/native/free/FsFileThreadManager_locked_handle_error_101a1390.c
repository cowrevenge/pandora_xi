/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1390 */
#define XI_TYPED
#include "FsFileThreadManager_locked_handle_error_101a1390.h"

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
uintptr_t FsFileThreadManager_locked_handle_error(struct o_101a1390_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    Event_Wait((uintptr_t)self->f_90, 0xffffffffu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    if (((int32_t)self->f_84) <= 0)
    {
        edx = t1;
        goto L_101a13e1;
    }
    ecx = self->f_84;
    edx = t1;
    t2 = self->f_88 + 1u;
    t3 = self->a_4[(int32_t)(self->f_88)];
    t4 = self->f_88;
    self->f_88 = t2;
    if ((t4 + 1u) != 0x20u)
    {
        edi = t3;
    }
    else
    {
        edi = t3;
        self->f_88 = 0u;
    }
    self->f_84 = (uint32_t)(ecx - 1u);
    ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)self->f_90, 0u));
    return edi;
L_101a13e1:;
    ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)self->f_90, 0u));
    return 0u;
    return 0u;
}

#undef TextInputFiles_ReleaseSemaphoreAt4
#undef Event_Wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_locked_handle_error(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FsFileThreadManager_locked_handle_error((struct o_101a1390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
