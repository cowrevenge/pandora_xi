/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e4b0 */
#define XI_TYPED
#include "YmCameraManager_fn_1001e4b0_1001e4b0.h"

void YmCameraManager_fn_1001e4b0(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_10456d6c != 0)
    {
        XI_CALL((uintptr_t)((struct o_1001e470_v27 *)g_10456d6c)->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_10351224));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_fn_1001e4b0(a0, a1, a2) YmCameraManager_fn_1001e4b0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
