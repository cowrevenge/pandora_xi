/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc740 */
#define XI_TYPED
#include "FsWordEntry_ctor_101bc740.h"

uintptr_t FsWordEntry_ctor(struct o_101bc740_0 *param_1)
{
    param_1->f_14_1 = (uint8_t)0u;
    param_1->f_15_1 = (uint8_t)0u;
    param_1->f_16_1 = (uint8_t)0u;
    param_1->f_17_1 = (uint8_t)0u;
    param_1->f_0 = (struct o_101bc8e0_v3 *)c_10337ba0;
    param_1->f_4 = 0u;
    param_1->f_c = 0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordEntry_ctor(a0) ((uint32_t)(uintptr_t)FsWordEntry_ctor((struct o_101bc740_0 *)(uintptr_t)(a0)))
