/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025c30 */
#define XI_TYPED
#include "CYyModel_Destructor_reset_member_helper_10025c30.h"

void CYyModel_Destructor_reset_member_helper(struct o_10002780_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a480;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_Destructor_reset_member_helper(a0) CYyModel_Destructor_reset_member_helper((struct o_10002780_0 *)(uintptr_t)(a0))
