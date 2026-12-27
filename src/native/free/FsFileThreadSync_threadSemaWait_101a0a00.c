/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0a00 */
#define XI_TYPED
#include "FsFileThreadSync_threadSemaWait_101a0a00.h"

/* not converted yet: Event_Wait */
#ifdef XI_JUDGE32
#include "Event_Wait_101b9550.h"
#define Event_Wait(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(Event_Wait)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t Event_Wait(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FsFileThreadSync_threadSemaWait(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t iVar1;
    iVar1 = Event_Wait((uintptr_t)((struct o_101a0950_1 *)(*out_ecx)), 0xffffffff, &pnx_callee_eax, &pnx_callee_edx);
    *out_eax = (uint32_t)((((uint32_t)((-1) < (uint32_t)iVar1)) * 2) + (-1));
    return;
}

#undef Event_Wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadSync_threadSemaWait(a0, a1, a2) FsFileThreadSync_threadSemaWait((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
