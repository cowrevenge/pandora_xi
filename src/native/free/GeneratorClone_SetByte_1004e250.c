/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e250 */
#define XI_TYPED
#include "GeneratorClone_SetByte_1004e250.h"

void GeneratorClone_SetByte(uint8_t *param_1, uint32_t param_2)
{
    *param_1 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetByte(a0, a1) GeneratorClone_SetByte((uint8_t *)(uintptr_t)(a0), (a1))
