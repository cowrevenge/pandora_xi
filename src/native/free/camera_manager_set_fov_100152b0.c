/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100152b0 */
#define XI_TYPED
#include "camera_manager_set_fov_100152b0.h"

void camera_manager_set_fov(struct o_100152b0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_2f8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_set_fov(a0, a1, a2) camera_manager_set_fov((struct o_100152b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
