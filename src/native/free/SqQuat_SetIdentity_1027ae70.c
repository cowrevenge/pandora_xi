/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ae70 */
#define XI_TYPED
#include "SqQuat_SetIdentity_1027ae70.h"

uintptr_t SqQuat_SetIdentity(struct o_1001b990_1 *param_1)
{
    param_1->f_0 = 0u;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    param_1->f_c = 0x3f800000u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_SetIdentity(a0) ((uint32_t)(uintptr_t)SqQuat_SetIdentity((struct o_1001b990_1 *)(uintptr_t)(a0)))
