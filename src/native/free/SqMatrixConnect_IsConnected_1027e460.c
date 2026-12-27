/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e460 */
#define XI_TYPED
#include "SqMatrixConnect_IsConnected_1027e460.h"

void SqMatrixConnect_IsConnected(uint8_t *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((*param_1) >> 1) & 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_IsConnected(a0, a1) SqMatrixConnect_IsConnected((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
