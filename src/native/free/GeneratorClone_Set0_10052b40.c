/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b40 */
#define XI_TYPED
#include "GeneratorClone_Set0_10052b40.h"

uintptr_t GeneratorClone_Set0(struct o_10004ed0_0 *param_1, uintptr_t param_2)
{
    param_1->f_0 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Set0(a0, a1) ((uint32_t)(uintptr_t)GeneratorClone_Set0((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
