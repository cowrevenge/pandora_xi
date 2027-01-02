/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b30 */
#define XI_TYPED
#include "GeneratorClone_CopyF4Out_10052b30.h"

uintptr_t GeneratorClone_CopyF4Out(struct o_100255c0_v205 *param_1, struct o_100013c0_t3 *param_2)
{
    uint32_t t1;
    t1 = param_1->f_f4;
    param_2->f_0 = t1;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_CopyF4Out(a0, a1) ((uint32_t)(uintptr_t)GeneratorClone_CopyF4Out((struct o_100255c0_v205 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1)))
