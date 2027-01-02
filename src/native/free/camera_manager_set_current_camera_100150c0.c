/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100150c0 */
#define XI_TYPED
#include "camera_manager_set_current_camera_100150c0.h"

void camera_manager_set_current_camera(struct o_100150c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    ((struct o_10001520_v99 *)g_104568fc)->f_50 = (struct o_1008abe0_v193 *)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_set_current_camera(a0, a1, a2) camera_manager_set_current_camera((struct o_100150c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
