/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0760 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeReturn_100b0760.h"

void XiEvent_CodeReturn(struct o_100b0760_0 *param_1, uintptr_t *out_edx, uint32_t in_eax)
{
    uint32_t eax;
    if (param_1->f_244 != 0u)
    {
        eax = (in_eax & 0xffff0000u) | param_1->f_244;
        goto L_100b07d0;
    }
    *(uint16_t *)((unsigned char *)param_1 + XI_BY(0x26, 0x3e) + (param_1->a_246[9]) * XI_BY(32, 36)) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)param_1 + XI_BY(0x24, 0x3c) + (param_1->a_246[9]) * XI_BY(32, 36)) = (uint16_t)0xffu;
    *(uint32_t *)((unsigned char *)param_1 + XI_BY(0x3c, 0x54) + (param_1->a_246[9]) * XI_BY(32, 36)) = 0xbf800000u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x40, 0x58) + (param_1->a_246[9]) * XI_BY(32, 36)) = 0u;
    *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x3a, 0x52) + (param_1->a_246[9]) * XI_BY(32, 36)) = (uint8_t)0u;
    param_1->f_25a = (uint8_t)1u;
    return;
L_100b07d0:;
    param_1->f_244 = (uint16_t)((uint16_t)(eax - 1u));
    param_1->a_246[8] = (uint16_t)param_1->a_246[(uint16_t)(eax - 1u)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeReturn(a0, a1, a2) XiEvent_CodeReturn((struct o_100b0760_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2))
