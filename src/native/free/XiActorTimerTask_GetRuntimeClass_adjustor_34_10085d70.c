/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085d70 */
#define XI_TYPED
#include "XiActorTimerTask_GetRuntimeClass_adjustor_34_10085d70.h"

uintptr_t XiActorTimerTask_GetRuntimeClass_adjustor_34(void *self, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)(((void *)((unsigned char *)self - XI_BY(52, 104))));
    return (uintptr_t)(&g_1032cfa0);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActorTimerTask_GetRuntimeClass_adjustor_34(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)XiActorTimerTask_GetRuntimeClass_adjustor_34((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
