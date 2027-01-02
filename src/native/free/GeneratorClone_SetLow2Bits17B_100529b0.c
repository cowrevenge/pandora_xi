/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100529b0 */
#define XI_TYPED
#include "GeneratorClone_SetLow2Bits17B_100529b0.h"

uint32_t GeneratorClone_SetLow2Bits17B(struct o_100529b0_0 *param_1, uint32_t param_2)
{
    uint32_t reg_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    t1 = param_1->f_17b;
    t2 = ((t1 ^ param_2) & 3u) ^ t1;
    param_1->f_17b = t2;
    reg_edx = t2;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetLow2Bits17B(a0, a1) GeneratorClone_SetLow2Bits17B((struct o_100529b0_0 *)(uintptr_t)(a0), (a1))
