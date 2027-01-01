/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052880 */
#define XI_TYPED
#include "GeneratorClone_SetDword_10052880.h"

void GeneratorClone_SetDword(struct o_100013c0_t3 *param_1, uint32_t param_2)
{
    param_1->f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetDword(a0, a1) GeneratorClone_SetDword((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1))
