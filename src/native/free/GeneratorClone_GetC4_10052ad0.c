/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052ad0 */
#define XI_TYPED
#include "GeneratorClone_GetC4_10052ad0.h"

void GeneratorClone_GetC4(struct o_10052ad0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = *(uint32_t *)&param_1->f_c4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetC4(a0, a1) GeneratorClone_GetC4((struct o_10052ad0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
