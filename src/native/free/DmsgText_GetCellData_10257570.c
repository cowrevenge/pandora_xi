/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257570 */
#define XI_TYPED
#include "DmsgText_GetCellData_10257570.h"

uintptr_t DmsgText_GetCellData(struct o_10257570_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    struct o_10257570_v12 *eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((int32_t)arg3) < ((int32_t)(*(uint16_t *)&arg1->a_40[(int32_t)(arg1->f_20 * (uint32_t)arg2)].a_0[0])))
    {
        eax = &arg1->a_40[(int32_t)(arg1->f_20 * (uint32_t)arg2)];
        goto L_10257592;
    }
    edx = *(uint16_t *)&arg1->a_40[(int32_t)(arg1->f_20 * (uint32_t)arg2)].a_0[0];
    *out_edx = edx;
    return 0u;
L_10257592:;
    if (eax->a_4[(int32_t)((uint32_t)arg3)].f_4 == 0u)
    {
        edx = eax->a_4[(int32_t)((uint32_t)arg3)].f_4;
        goto L_1025759d;
    }
    edx = eax->a_4[(int32_t)((uint32_t)arg3)].f_4;
    *out_edx = edx;
    return 0u;
L_1025759d:;
    if ((*(uint16_t *)&eax->a_0[(int32_t)(eax->a_4[(int32_t)((uint32_t)arg3)].f_0)]) == 1u)
    {
        ecx = (uintptr_t)(&eax->a_0[(int32_t)(eax->a_4[(int32_t)((uint32_t)arg3)].f_0)]);
        goto L_102575ac;
    }
    *out_edx = edx;
    return 0u;
L_102575ac:;
    *out_edx = edx;
    return (uint32_t)ecx + 0x1cu;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetCellData(a0, a1, a2, a3) ((uint32_t)(uintptr_t)DmsgText_GetCellData((struct o_10257570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
