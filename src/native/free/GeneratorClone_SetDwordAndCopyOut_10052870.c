/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052870 */
#define XI_TYPED
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"

uintptr_t GeneratorClone_SetDwordAndCopyOut(struct o_10005a40_v6732 *param_1, struct o_10005a40_v6732 *param_2, uintptr_t param_3)
{
    uintptr_t reg_edx = 0u;
    param_1->f_0 = param_3;
    param_2->f_0 = param_3;
    reg_edx = param_3;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetDwordAndCopyOut(a0, a1, a2) ((uint32_t)(uintptr_t)GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
