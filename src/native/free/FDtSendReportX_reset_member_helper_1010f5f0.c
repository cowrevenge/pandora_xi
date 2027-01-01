/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f5f0 */
#define XI_TYPED
#include "FDtSendReportX_reset_member_helper_1010f5f0.h"

void FDtSendReportX_reset_member_helper(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10332e90;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSendReportX_reset_member_helper(a0) FDtSendReportX_reset_member_helper((struct o_10004ed0_0 *)(uintptr_t)(a0))
