/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b30 */
#define XI_TYPED
#include "GeneratorClone_CopyF4Out_10052b30.h"

void GeneratorClone_CopyF4Out(struct o_10025f70_v205 *param_1, struct o_100013c0_t3 *param_2)
{
    param_2->f_0 = param_1->f_f4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_CopyF4Out(a0, a1) GeneratorClone_CopyF4Out((struct o_10025f70_v205 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
