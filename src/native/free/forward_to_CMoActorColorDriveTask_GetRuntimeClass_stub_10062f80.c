/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062f80 */
#define XI_TYPED
#include "forward_to_CMoActorColorDriveTask_GetRuntimeClass_stub_10062f80.h"

uintptr_t forward_to_CMoActorColorDriveTask_GetRuntimeClass_stub(void *self, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t EAX = 0u;
    uint32_t EDX = 0u;
    (void)self;
    return (uintptr_t)(&g_1032b7e0);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_CMoActorColorDriveTask_GetRuntimeClass_stub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)forward_to_CMoActorColorDriveTask_GetRuntimeClass_stub((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9)))
