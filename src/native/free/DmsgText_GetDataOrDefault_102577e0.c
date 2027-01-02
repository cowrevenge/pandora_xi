/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102577e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_GetDataOrDefault_102577e0.h"

uintptr_t DmsgText_GetDataOrDefault(uint32_t arg4, struct o_102577e0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t edx;
    if (arg1 != 0)
    {
        goto L_102577ee;
    }
    return g_10389dac;
L_102577ee:;
    if ((*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 16) + ((int32_t)(((uint16_t)arg4) * (uint32_t)arg2)) * XI_BY(8, 16))) != 0)
    {
        edx = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 16) + ((int32_t)(((uint16_t)arg4) * (uint32_t)arg2)) * XI_BY(8, 16));
        goto L_10257813;
    }
    edx = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 16) + ((int32_t)(((uint16_t)arg4) * (uint32_t)arg2)) * XI_BY(8, 16));
    *out_edx = edx;
    return g_10389dac;
L_10257813:;
    *out_edx = edx;
    return (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 16) + ((int32_t)(((uint16_t)arg4) * (uint32_t)arg2)) * XI_BY(8, 16))))) * XI_BY(1, 5)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDataOrDefault(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_GetDataOrDefault((a0), (struct o_102577e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
