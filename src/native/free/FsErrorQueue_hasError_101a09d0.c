/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a09d0 */
#define XI_TYPED
#include "FsErrorQueue_hasError_101a09d0.h"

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
void FsErrorQueue_hasError(struct o_101a09d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_101a0950_1 *)(*out_ecx));
    uintptr_t iVar1;
    iVar1 = ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)((struct o_101a0950_1 *)(*out_ecx)), (*out_eax)));
    if (((uint32_t)iVar1) < 0)
    {
        *out_eax = -1;
        return;
    }
    iVar1 = Event_Wait((uintptr_t)param_1->f_18, 0xffffffff, out_eax, out_edx);
    *out_eax = (uint32_t)((((uint32_t)((-1) < (uint32_t)iVar1)) * 2) + (-1));
    return;
}

#undef TextInputFiles_ReleaseSemaphoreAt4
#undef Event_Wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsErrorQueue_hasError(a0, a1, a2, a3, a4) FsErrorQueue_hasError((struct o_101a09d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
