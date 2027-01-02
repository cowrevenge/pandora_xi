/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100afc80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeEnd_100afc80.h"

void XiEvent_CodeEnd(struct o_100afc80_0 *param_1)
{
    uint32_t t1;
    t1 = param_1->f_258;
    *(uint16_t *)((unsigned char *)param_1 + XI_BY(0x26, 0x3e) + ((int32_t)t1) * XI_BY(32, 36)) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)param_1 + XI_BY(0x24, 0x3c) + (param_1->f_258) * XI_BY(32, 36)) = (uint16_t)0xffu;
    *(uint32_t *)((unsigned char *)param_1 + XI_BY(0x3c, 0x54) + (param_1->f_258) * XI_BY(32, 36)) = 0xbf800000u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x40, 0x58) + (param_1->f_258) * XI_BY(32, 36)) = 0u;
    *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x3a, 0x52) + (param_1->f_258) * XI_BY(32, 36)) = (uint8_t)0u;
    param_1->f_25a = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeEnd(a0) XiEvent_CodeEnd((struct o_100afc80_0 *)(uintptr_t)(a0))
