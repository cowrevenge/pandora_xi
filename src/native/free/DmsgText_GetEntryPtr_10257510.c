/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257510 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_GetEntryPtr_10257510.h"

uintptr_t DmsgText_GetEntryPtr(uint32_t pnx_entry, struct o_10257510_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            goto E_10257518;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            goto E_1025751b;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            goto E_10257528;
        case 4:
            edx = (*out_edx);
            goto E_1025752b;
        case 5:
            eax = in_eax;
            edx = (*out_edx);
            goto E_10257533;
        case 6:
            edx = (*out_edx);
            goto E_10257536;
        case 7:
            eax = in_eax;
            edx = (*out_edx);
            goto E_10257542;
        case 8:
            eax = in_eax;
            edx = (*out_edx);
            goto E_10257545;
        default:
            break;
    }
    if (arg1 != 0)
    {
        goto L_1025751b;
    }
E_10257518:;
    return 0u;
L_1025751b:;
E_1025751b:;
    if ((uint32_t)arg2 < arg1->f_0_2)
    {
        goto L_1025752b;
    }
    edx = arg1->f_0_2;
E_10257528:;
    *out_edx = edx;
    return 0u;
L_1025752b:;
E_1025752b:;
    if ((*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(8, 16))) == 0)
    {
        edx = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(8, 16));
        goto L_10257536;
    }
    edx = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(8, 16));
E_10257533:;
    *out_edx = edx;
    return 0u;
L_10257536:;
E_10257536:;
    if ((*(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(8, 16))))) * XI_BY(1, 5)))) == 1u)
    {
        eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(8, 16))))) * XI_BY(1, 5)));
        goto L_10257545;
    }
E_10257542:;
    *out_edx = edx;
    return 0u;
L_10257545:;
E_10257545:;
    *out_edx = edx;
    return (uint32_t)eax + 0x1cu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_GetEntryPtr(((a0) == 0x10257518u ? 1u : (a0) == 0x1025751bu ? 2u : (a0) == 0x10257528u ? 3u : (a0) == 0x1025752bu ? 4u : (a0) == 0x10257533u ? 5u : (a0) == 0x10257536u ? 6u : (a0) == 0x10257542u ? 7u : (a0) == 0x10257545u ? 8u : 0u), (struct o_10257510_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
