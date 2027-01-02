/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068050 */
#define XI_TYPED
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"

void gcPMsgDbg_ScanMessageCB_read_members_helper(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)((struct o_10064910_22 *)param_1)->a_400[(int32_t)((uint32_t)param_2)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_ScanMessageCB_read_members_helper(a0, a1, a2) gcPMsgDbg_ScanMessageCB_read_members_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
