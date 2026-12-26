/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052bb0 */
#define XI_TYPED
#include "GeneratorClone_Set46Short_10052bb0.h"

void GeneratorClone_Set46Short(struct o_10052bb0_0 *param_1, uint32_t param_2)
{
    param_1->f_46 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Set46Short(a0, a1) GeneratorClone_Set46Short((struct o_10052bb0_0 *)(uintptr_t)(a0), (a1))
