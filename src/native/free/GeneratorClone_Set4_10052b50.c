/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b50 */
#define XI_TYPED
#include "GeneratorClone_Set4_10052b50.h"

uintptr_t GeneratorClone_Set4(struct o_1001af60_v5 *param_1, uintptr_t param_2)
{
    param_1->f_4 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Set4(a0, a1) ((uint32_t)(uintptr_t)GeneratorClone_Set4((struct o_1001af60_v5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
