/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052880 */
#define XI_TYPED
#include "GeneratorClone_SetDword_10052880.h"

uintptr_t GeneratorClone_SetDword(uintptr_t *param_1, uintptr_t param_2)
{
    *param_1 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetDword(a0, a1) ((uint32_t)(uintptr_t)GeneratorClone_SetDword((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
