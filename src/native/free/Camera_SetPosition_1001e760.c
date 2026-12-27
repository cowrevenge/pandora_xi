/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e760 */
#define XI_TYPED
#include "Camera_SetPosition_1001e760.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void Camera_SetPosition(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)(*out_ecx), (struct o_1000d950_0 *)(*out_eax), out_eax, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_SetPosition(a0, a1, a2, a3, a4) Camera_SetPosition((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
