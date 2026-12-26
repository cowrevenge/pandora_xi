/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032a50 */
#define XI_TYPED
#include "Quat_SetIdentityB_10032a50.h"

void Quat_SetIdentityB(uintptr_t param_1)
{
    ((struct o_1045f030 *)param_1)->f_c = 0x3f800000;
    ((struct o_1045f030 *)param_1)->f_8 = 0;
    ((struct o_1045f030 *)param_1)->f_4 = 0;
    ((struct o_1045f030 *)param_1)->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Quat_SetIdentityB(a0) Quat_SetIdentityB((uintptr_t)(uintptr_t)(a0))
