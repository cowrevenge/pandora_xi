/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052ab0 */
#define XI_TYPED
#include "GeneratorClone_Get9C_10052ab0.h"

void GeneratorClone_Get9C(struct o_10052ab0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_9c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Get9C(a0, a1) GeneratorClone_Get9C((struct o_10052ab0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
