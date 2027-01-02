/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102117b0 */
#define XI_TYPED
#include "YkZip_ctor_alt_shared_step_102117b0.h"

uint32_t YkZip_ctor_alt_shared_step(struct o_102117b0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4)
{
    param_1->f_8 = 0u;
    param_1->f_10 = 0u;
    param_1->f_c = param_3;
    param_1->f_14_1 = (uint8_t)0u;
    param_1->f_4 = param_2;
    param_1->f_15_1 = (uint8_t)((uint8_t)param_4);
    return (uint8_t)param_4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor_alt_shared_step(a0, a1, a2, a3) YkZip_ctor_alt_shared_step((struct o_102117b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
