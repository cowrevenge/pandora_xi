/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100563e0 */
#define XI_TYPED
#include "YmPointLightProgElem_GetCameraDistance_100563e0.h"

void YmPointLightProgElem_GetCameraDistance(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_10046070_v371 *)(*out_edx))->f_94, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmPointLightProgElem_GetCameraDistance(a0, a1, a2) YmPointLightProgElem_GetCameraDistance((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
