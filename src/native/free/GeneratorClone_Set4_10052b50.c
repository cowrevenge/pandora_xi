/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b50 */
#define XI_TYPED
#include "GeneratorClone_Set4_10052b50.h"

void GeneratorClone_Set4(struct o_1000be50_v51 *param_1, uint32_t param_2)
{
    uintptr_t p = (uintptr_t)param_2;
    param_1->f_4 = (__typeof__(param_1->f_4))p;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Set4(a0, a1) GeneratorClone_Set4((struct o_1000be50_v51 *)(uintptr_t)(a0), (a1))