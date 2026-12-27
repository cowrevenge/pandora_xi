/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063130 */
#define XI_TYPED
#include "PathDriveActorTask_GetRuntimeClass_10063130.h"

uintptr_t PathDriveActorTask_GetRuntimeClass(void *self, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_eax, uint32_t in_edx)
{
    (void)self;
    return (uintptr_t)(&g_1032b7bc);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_GetRuntimeClass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)PathDriveActorTask_GetRuntimeClass((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9)))
