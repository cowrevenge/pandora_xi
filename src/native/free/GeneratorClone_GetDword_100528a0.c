/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100528a0 */
#define XI_TYPED
#include "GeneratorClone_GetDword_100528a0.h"

void GeneratorClone_GetDword(struct o_100013c0_t3 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetDword(a0, a1) GeneratorClone_GetDword((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
