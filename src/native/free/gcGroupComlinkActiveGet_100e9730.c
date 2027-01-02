/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9730 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcGroupComlinkActiveGet_100e9730.h"

uintptr_t gcGroupComlinkActiveGet(uintptr_t self, uintptr_t arg4, uintptr_t *arg1, uint8_t *arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = g_104dfd98;
        goto L_100e977f;
    }
    edx = g_104dfd98;
    if (((struct o_10014220_v6 *)edx)->a_9808[(uint8_t)arg4] == 0u)
    {
        eax = in_eax;
        goto L_100e977f;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10014220_v6 *)edx)->a_9808[(uint8_t)arg4];
    if ((*(uint16_t *)((unsigned char *)edx + XI_BY(0x9868, 0x98a0) + ((uint8_t)ecx) * XI_BY(44, 48) + (((struct o_10014220_v6 *)edx)->a_980f_1[(uint8_t)arg4]) * XI_BY(3564, 3892))) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x9868, 0x98a0) + ((uint8_t)ecx) * XI_BY(44, 48) + (((struct o_10014220_v6 *)edx)->a_980f_1[(uint8_t)arg4]) * XI_BY(3564, 3892)));
        goto L_100e9783;
    }
    eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x9868, 0x98a0) + ((uint8_t)ecx) * XI_BY(44, 48) + (((struct o_10014220_v6 *)edx)->a_980f_1[(uint8_t)arg4]) * XI_BY(3564, 3892)));
L_100e977f:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e9783:;
    if (arg1 != 0)
    {
        *arg1 = (uint32_t)((uint32_t)eax + 0x10u);
        edx = g_104dfd98;
    }
    if (arg2 != 0)
    {
        *arg2 = (uint8_t)((struct o_100e9730_v25 *)edx)->a_9808[(uint8_t)arg4];
        edx = g_104dfd98;
    }
    if (arg3 != 0)
    {
        t1 = ((struct o_100e9730_v28 *)edx)->a_980f[(uint8_t)arg4];
        *((uint8_t *)arg3) = (uint8_t)((uint8_t)t1);
        edx = ((uint32_t)edx & 0xffffff00u) | t1;
    }
    *out_edx = edx;
    return ((uint32_t)arg3 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)gcGroupComlinkActiveGet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
