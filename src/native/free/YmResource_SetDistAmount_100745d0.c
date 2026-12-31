/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100745d0 */
#define XI_TYPED
#include "YmResource_SetDistAmount_100745d0.h"
#include "YmResource_GetCameraDistance_10071180.h"

void YmResource_SetDistAmount(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) YmResource_GetCameraDistance((struct o_10071180_0 *)((struct o_10070f60_0 *)(*out_ecx)), (*out_edx), in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_SetDistAmount(a0, a1, a2, a3) (XI_SP(a1) YmResource_SetDistAmount((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
