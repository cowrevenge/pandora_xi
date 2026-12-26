/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7850 */
#define XI_TYPED
#include "XiEvent_CodeNop6D_100b7850.h"

void XiEvent_CodeNop6D(struct o_100b7850_0 *param_1)
{
    param_1->f_256 = (uint16_t)((uint32_t)(param_1->f_256 + 7));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeNop6D(a0) XiEvent_CodeNop6D((struct o_100b7850_0 *)(uintptr_t)(a0))
