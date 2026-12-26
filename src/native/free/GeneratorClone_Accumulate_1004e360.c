/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e360 */
#define XI_TYPED
#include "GeneratorClone_Accumulate_1004e360.h"

void GeneratorClone_Accumulate(struct o_1004e360_0 *param_1, struct o_1004e360_1 *param_2)
{
    param_1->f_0 = param_2->f_0 + param_1->f_0;
    param_1->f_4 = param_2->f_4 + param_1->f_4;
    param_1->f_8 = param_2->f_8 + param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Accumulate(a0, a1) GeneratorClone_Accumulate((struct o_1004e360_0 *)(uintptr_t)(a0), (struct o_1004e360_1 *)(uintptr_t)(a1))
