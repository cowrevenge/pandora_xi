/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e250 */
#define XI_TYPED
#include "GeneratorClone_SetByte_1004e250.h"

uint32_t GeneratorClone_SetByte(uint8_t *param_1, uintptr_t param_2)
{
    uint32_t in_eax = 0u;
    *param_1 = (uint8_t)((uint8_t)param_2);
    return (in_eax & 0xffffff00u) | ((uint8_t)param_2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetByte(a0, a1) GeneratorClone_SetByte((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
