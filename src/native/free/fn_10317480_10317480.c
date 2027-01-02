/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317480 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "fn_10317480_10317480.h"

uintptr_t fn_10317480(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (((uint32_t)arg1 & 3u) == 0u)
    {
        ecx = arg1;
        goto L_103174a0;
    }
    eax = in_eax;
    ecx = arg1;
L_1031748c:;
    if ((*((uint8_t *)ecx)) == 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = in_edx;
        goto L_103174d3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    if (((uint32_t)ecx & 3u) != 0u)
    {
        goto L_1031748c;
    }
L_103174a0:;
    if ((((~(*((uint32_t *)ecx))) ^ ((*((uint32_t *)ecx)) + 0x7efefeffu)) & 0x81010100u) == 0u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_103174a0;
    }
    edx = (*((uint32_t *)ecx)) + 0x7efefeffu;
    ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
    if (((uint8_t)((uint32_t *)ecx)[-1]) == 0u)
    {
        goto L_103174f1;
    }
    eax = ((uint32_t *)ecx)[-1];
    if (((uint8_t)(((uint32_t)eax) >> 8u)) == 0u)
    {
        goto L_103174e7;
    }
    if ((((uint32_t)eax) & 0xff0000u) == 0u)
    {
        goto L_103174dd;
    }
    if ((((uint32_t)eax) & 0xff000000u) == 0u)
    {
        goto L_103174d3;
    }
    goto L_103174a0;
L_103174d3:;
    *out_edx = edx;
    return ((uint32_t)ecx - 1u) - (uint32_t)arg1;
L_103174dd:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)(((uintptr_t)(((unsigned char *)((uint32_t *)ecx) - 2)) - arg1) / XI_BY(1, 8) * XI_BY(1, 4));
L_103174e7:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)(((uintptr_t)(((unsigned char *)((uint32_t *)ecx) - 3)) - arg1) / XI_BY(1, 8) * XI_BY(1, 4));
L_103174f1:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)(((uintptr_t)(((uint32_t *)ecx) + (-1)) - arg1) / XI_BY(1, 8) * XI_BY(1, 4));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10317480(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10317480((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
