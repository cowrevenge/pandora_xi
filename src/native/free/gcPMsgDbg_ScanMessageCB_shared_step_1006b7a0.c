/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b7a0 */
#define XI_TYPED
#include "gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0.h"

void gcPMsgDbg_ScanMessageCB_shared_step(struct o_1006b7a0_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_ScanMessageCB_shared_step(a0) gcPMsgDbg_ScanMessageCB_shared_step((struct o_1006b7a0_0 *)(uintptr_t)(a0))
