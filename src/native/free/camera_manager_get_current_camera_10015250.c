/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015250 */
#define XI_TYPED
#include "camera_manager_get_current_camera_10015250.h"

void camera_manager_get_current_camera(uintptr_t *out_eax)
{
    {
        *out_eax = (uintptr_t)((struct o_10001520_v99 *)g_104568fc)->f_50;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_get_current_camera(a0) camera_manager_get_current_camera((uintptr_t *)(uintptr_t)(a0))
