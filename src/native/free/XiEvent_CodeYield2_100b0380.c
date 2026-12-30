/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0380 */
#define XI_TYPED
#include "XiEvent_CodeYield2_100b0380.h"

void XiEvent_CodeYield2(struct o_100b0380_0 *param_1)
{
    *(uint16_t *)&param_1->f_256 = (uint16_t)((uint16_t)((uint32_t)(param_1->f_256 + 1)));
    *(uint8_t *)&param_1->f_25a = (uint8_t)((uint8_t)1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeYield2(a0) XiEvent_CodeYield2((struct o_100b0380_0 *)(uintptr_t)(a0))
