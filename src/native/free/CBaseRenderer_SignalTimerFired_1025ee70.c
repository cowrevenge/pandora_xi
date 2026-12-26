/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ee70 */
#define XI_TYPED
#include "CBaseRenderer_SignalTimerFired_1025ee70.h"

void CBaseRenderer_SignalTimerFired(struct o_1025ee70_0 *param_1)
{
    param_1->f_68 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_SignalTimerFired(a0) CBaseRenderer_SignalTimerFired((struct o_1025ee70_0 *)(uintptr_t)(a0))
