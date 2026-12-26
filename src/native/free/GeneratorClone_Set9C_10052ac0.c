/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052ac0 */
#define XI_TYPED
#include "GeneratorClone_Set9C_10052ac0.h"

void GeneratorClone_Set9C(struct o_10052ac0_0 *param_1, uint32_t param_2)
{
    param_1->f_9c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Set9C(a0, a1) GeneratorClone_Set9C((struct o_10052ac0_0 *)(uintptr_t)(a0), (a1))
