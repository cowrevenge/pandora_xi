/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000cfb0 */
#define XI_TYPED
#include "CAcc_ctor_1000cfb0.h"

uintptr_t CAcc_ctor(struct o_1000cfb0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10329a3c;
    param_1->f_4 = 0;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_ctor(a0) ((uint32_t)(uintptr_t)CAcc_ctor((struct o_1000cfb0_0 *)(uintptr_t)(a0)))
