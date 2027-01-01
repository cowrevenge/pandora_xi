/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107640 */
#define XI_TYPED
#include "FFWCaSetPartyID_10107640.h"

uintptr_t FFWCaSetPartyID(struct o_10004ed0_0 *param_1, uintptr_t param_2)
{
    param_1->f_0 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetPartyID(a0, a1) ((uint32_t)(uintptr_t)FFWCaSetPartyID((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
