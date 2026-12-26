/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014d90 */
#define XI_TYPED
#include "Camera_SetClearColorRGB_10014d90.h"
#include "Camera_SetClearColorPacked_10014db0.h"

void Camera_SetClearColorRGB(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    *out_ecx = g_104568fc;
    (Camera_SetClearColorPacked(*out_ecx, param_1, param_2, param_3, out_eax, out_edx), *out_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_SetClearColorRGB(a0, a1, a2, a3, a4, a5) Camera_SetClearColorRGB((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
