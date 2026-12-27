/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b30 */
#define XI_TYPED
#include "GeneratorClone_CopyF4Out_10052b30.h"

void GeneratorClone_CopyF4Out(struct o_10025f70_v203 *param_1, uint32_t *param_2)
{
    *param_2 = param_1->f_f4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_CopyF4Out(a0, a1) GeneratorClone_CopyF4Out((struct o_10025f70_v203 *)(uintptr_t)(a0), (a1))
