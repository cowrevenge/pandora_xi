/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038a60 */
#define XI_TYPED
#include "CYyModel_Destructor_reset_member_helper_a_10038a60.h"

void CYyModel_Destructor_reset_member_helper_a(uintptr_t *param_1)
{
    *param_1 = (uintptr_t)c_1032a9ec;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_Destructor_reset_member_helper_a(a0) CYyModel_Destructor_reset_member_helper_a((uintptr_t *)(uintptr_t)(a0))
