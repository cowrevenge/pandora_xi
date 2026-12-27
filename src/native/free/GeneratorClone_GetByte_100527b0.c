/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100527b0 */
#define XI_TYPED
#include "GeneratorClone_GetByte_100527b0.h"

void GeneratorClone_GetByte(uint8_t *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(*param_1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetByte(a0, a1) GeneratorClone_GetByte((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
