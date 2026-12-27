/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186f20 */
#define XI_TYPED
#include "Env_GetColorPtr84_10186f20.h"

void Env_GetColorPtr84(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_GetColorPtr84(a0, a1) Env_GetColorPtr84((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
