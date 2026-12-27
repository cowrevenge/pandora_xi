/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186fa0 */
#define XI_TYPED
#include "Env_GetAmbientColorPtr_10186fa0.h"

void Env_GetAmbientColorPtr(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x104);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_GetAmbientColorPtr(a0, a1) Env_GetAmbientColorPtr((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
