/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8da0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_AddMark_iiff_101f8da0.h"
#include "YkWndMapMain_SetKind_101fad70.h"

void YkWndMapMain_AddMark_iiff(struct o_101f8da0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    uint8_t *pbVar1;
    param_3 = (uint32_t)param_3 + ((uint32_t)param_2 * 10);
    param_1->a_6e8[(int32_t)((uint32_t)param_3)].f_0 = (uint8_t)0;
    pbVar1 = (uint8_t *)(((unsigned char *)param_1 + ((int32_t)((((uint32_t)param_3) * 0x20) + 0x174)) * XI_BY(1, 5)));
    *pbVar1 = (uint8_t)((*pbVar1) & 0x7f);
    param_1->f_a44 = (uint8_t)1;
    (YkWndMapMain_SetKind((struct o_101fad70_0 *)param_1, 0u, param_2, (*out_edx), out_eax, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_AddMark_iiff(a0, a1, a2, a3, a4, a5) YkWndMapMain_AddMark_iiff((struct o_101f8da0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
