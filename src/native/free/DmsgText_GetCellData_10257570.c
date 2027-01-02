/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257570 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_GetCellData_10257570.h"

uintptr_t DmsgText_GetCellData(struct o_10257570_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    struct o_10257570_v12 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (((int32_t)arg3) < ((int32_t)(*(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x40, 0x44) + ((int32_t)(arg1->f_20 * (uint32_t)arg2)))))))
    {
        eax = (struct o_10257570_v12 *)(((unsigned char *)arg1 + XI_BY(0x40, 0x44) + ((int32_t)(arg1->f_20 * (uint32_t)arg2))));
        goto L_10257592;
    }
    edx = *(uint16_t *)&(*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x40, 0x44) + ((int32_t)(arg1->f_20 * (uint32_t)arg2))));
    *out_edx = (uint32_t)edx;
    return 0u;
L_10257592:;
    if ((*(uintptr_t *)((unsigned char *)eax + 8 + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 12))) == 0)
    {
        edx = *(uintptr_t *)((unsigned char *)eax + 8 + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 12));
        goto L_1025759d;
    }
    edx = *(uintptr_t *)((unsigned char *)eax + 8 + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 12));
    *out_edx = edx;
    return 0u;
L_1025759d:;
    if ((*(uint16_t *)&eax->a_0[(int32_t)(*(uint32_t *)((unsigned char *)eax + 4 + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 12)))]) == 1u)
    {
        ecx = (uintptr_t)(&eax->a_0[(int32_t)(*(uint32_t *)((unsigned char *)eax + 4 + ((int32_t)((uint32_t)arg3)) * XI_BY(8, 12)))]);
        goto L_102575ac;
    }
    *out_edx = edx;
    return 0u;
L_102575ac:;
    *out_edx = edx;
    return (uint32_t)ecx + 0x1cu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetCellData(a0, a1, a2, a3) ((uint32_t)(uintptr_t)DmsgText_GetCellData((struct o_10257570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
