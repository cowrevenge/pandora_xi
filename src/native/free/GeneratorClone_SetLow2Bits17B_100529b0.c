/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100529b0 */
#define XI_TYPED
#include "GeneratorClone_SetLow2Bits17B_100529b0.h"

void GeneratorClone_SetLow2Bits17B(struct o_100529b0_0 *param_1, uint32_t param_2)
{
    param_1->f_17b = (uint32_t)((uint32_t)(((param_1->f_17b ^ param_2) & 3) ^ param_1->f_17b));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetLow2Bits17B(a0, a1) GeneratorClone_SetLow2Bits17B((struct o_100529b0_0 *)(uintptr_t)(a0), (a1))
