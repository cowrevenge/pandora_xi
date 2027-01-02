/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052af0 */
#define XI_TYPED
#include "GeneratorClone_IsA4NonZero_10052af0.h"

void GeneratorClone_IsA4NonZero(struct o_100473f0_v49 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_a4 != 0)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_IsA4NonZero(a0, a1) GeneratorClone_IsA4NonZero((struct o_100473f0_v49 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
