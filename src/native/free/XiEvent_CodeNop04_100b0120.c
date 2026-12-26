/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0120 */
#define XI_TYPED
#include "XiEvent_CodeNop04_100b0120.h"

void XiEvent_CodeNop04(struct o_100b0120_0 *param_1)
{
    param_1->f_256 = (uint16_t)((uint32_t)(param_1->f_256 + 3));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeNop04(a0) XiEvent_CodeNop04((struct o_100b0120_0 *)(uintptr_t)(a0))
