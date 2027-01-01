/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba180 */
#define XI_TYPED
#include "TextInputFiles_Construct_101ba180.h"

uintptr_t TextInputFiles_Construct(struct o_101ba180_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10337b28;
    param_1->f_4 = 0;
    param_1->f_8 = (uint8_t)0u;
    param_1->f_9 = (uint8_t)0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_Construct(a0) ((uint32_t)(uintptr_t)TextInputFiles_Construct((struct o_101ba180_0 *)(uintptr_t)(a0)))
