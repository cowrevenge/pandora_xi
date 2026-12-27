/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e3b0 */
#define XI_TYPED
#include "YmCameraManager_fn_1001e3b0_1001e3b0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void YmCameraManager_fn_1001e3b0(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)(*out_eax), (struct o_1000d950_0 *)(*out_ecx), out_eax, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_fn_1001e3b0(a0, a1, a2, a3, a4) YmCameraManager_fn_1001e3b0((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
