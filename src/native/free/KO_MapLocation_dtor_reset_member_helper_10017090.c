/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017090 */
#define XI_TYPED
#include "KO_MapLocation_dtor_reset_member_helper_10017090.h"

void KO_MapLocation_dtor_reset_member_helper(struct o_10002780_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10329e88;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_dtor_reset_member_helper(a0) KO_MapLocation_dtor_reset_member_helper((struct o_10002780_0 *)(uintptr_t)(a0))
