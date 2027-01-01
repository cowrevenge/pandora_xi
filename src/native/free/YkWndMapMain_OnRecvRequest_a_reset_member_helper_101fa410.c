/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa410 */
#define XI_TYPED
#include "YkWndMapMain_OnRecvRequest_a_reset_member_helper_101fa410.h"

void YkWndMapMain_OnRecvRequest_a_reset_member_helper(struct o_101fa410_0 *param_1)
{
    param_1->f_10d_1 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnRecvRequest_a_reset_member_helper(a0) YkWndMapMain_OnRecvRequest_a_reset_member_helper((struct o_101fa410_0 *)(uintptr_t)(a0))
