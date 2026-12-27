/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067e50 */
#define XI_TYPED
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"

void gcPMsgDbg_ScanMessageCB_return_constant_helper(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_ScanMessageCB_return_constant_helper(a0, a1) gcPMsgDbg_ScanMessageCB_return_constant_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
