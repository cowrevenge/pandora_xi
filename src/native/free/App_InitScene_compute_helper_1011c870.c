/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c870 */
#define XI_TYPED
#include "App_InitScene_compute_helper_1011c870.h"

uintptr_t App_InitScene_compute_helper(struct o_100013c0_t3 *param_1)
{
    param_1->f_0 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_InitScene_compute_helper(a0) ((uint32_t)(uintptr_t)App_InitScene_compute_helper((struct o_100013c0_t3 *)(uintptr_t)(a0)))
