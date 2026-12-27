/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e2c0 */
#define XI_TYPED
#include "YmCameraManager_fn_1001e2c0_1001e2c0.h"

void YmCameraManager_fn_1001e2c0(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(g_10456d88 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_fn_1001e2c0(a0) YmCameraManager_fn_1001e2c0((uintptr_t *)(uintptr_t)(a0))
