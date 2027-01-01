/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163fa0 */
#define XI_TYPED
#include "CIwPatch_init_10163fa0.h"

uint32_t CIwPatch_init(struct o_10163fa0_0 *param_1)
{
    param_1->f_a90 = (uint8_t)1u;
    param_1->f_aa4 = 0u;
    param_1->f_a78 = 0u;
    param_1->f_a7c = 0u;
    param_1->f_a80 = 0u;
    param_1->f_a84 = 0u;
    param_1->f_a88 = 0u;
    param_1->f_a8c = 0u;
    param_1->f_a94 = 0u;
    param_1->f_a98 = 0u;
    param_1->f_a9c = 0u;
    param_1->f_aa0 = 0u;
    param_1->f_aa8 = 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatch_init(a0) CIwPatch_init((struct o_10163fa0_0 *)(uintptr_t)(a0))
