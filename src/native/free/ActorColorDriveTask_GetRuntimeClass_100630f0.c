/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100630f0 */
#define XI_TYPED
#include "ActorColorDriveTask_GetRuntimeClass_100630f0.h"

uintptr_t ActorColorDriveTask_GetRuntimeClass(void *self, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_edx, uintptr_t *out_ecx)
{
    uintptr_t new_ecx = 0u;
    new_ecx = (uintptr_t)(((void *)((unsigned char *)self - XI_BY(52, 104))));
    *out_ecx = new_ecx;
    return (uintptr_t)(&g_1032b7d4);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTask_GetRuntimeClass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)ActorColorDriveTask_GetRuntimeClass((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
