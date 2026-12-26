/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa410 */
#define XI_TYPED
#include "YkWndMapMain_OnRecvRequest_a_reset_member_helper_101fa410.h"

void YkWndMapMain_OnRecvRequest_a_reset_member_helper(uintptr_t param_1)
{
    ((struct o_101f7d80_t1 *)param_1)->f_10d = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnRecvRequest_a_reset_member_helper(a0) YkWndMapMain_OnRecvRequest_a_reset_member_helper((uintptr_t)(uintptr_t)(a0))
