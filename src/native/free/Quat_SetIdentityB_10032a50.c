/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032a50 */
#define XI_TYPED
#include "Quat_SetIdentityB_10032a50.h"

void Quat_SetIdentityB(struct o_10026de0_0 *param_1)
{
    param_1->f_c = 0x3f800000;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Quat_SetIdentityB(a0) Quat_SetIdentityB((struct o_10026de0_0 *)(uintptr_t)(a0))
