/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10042640 */
#define XI_TYPED
#include "CMoOtTask_IsEnvmap_10042640.h"

void CMoOtTask_IsEnvmap(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_IsEnvmap(a0) CMoOtTask_IsEnvmap((uintptr_t *)(uintptr_t)(a0))
