/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015100 */
#define XI_TYPED
#include "camera_manager_set_camera_10015100.h"
#include "YmDB_SetCamera_P15YmCameraManager_100151a0.h"

void camera_manager_set_camera(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_1;
    *out_ecx = g_104568fc;
    ((XI_AT(-8) YmDB_SetCamera_P15YmCameraManager((struct o_100151a0_0 *)(*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, (*out_edx), 0u, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_set_camera(a0, a1, a2, a3, a4) (XI_SP(a1) camera_manager_set_camera((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
