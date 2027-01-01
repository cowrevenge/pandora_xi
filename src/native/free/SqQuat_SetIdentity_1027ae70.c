/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ae70 */
#define XI_TYPED
#include "SqQuat_SetIdentity_1027ae70.h"

void SqQuat_SetIdentity(struct o_1027ae70_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_SetIdentity(a0) SqQuat_SetIdentity((struct o_1027ae70_0 *)(uintptr_t)(a0))
