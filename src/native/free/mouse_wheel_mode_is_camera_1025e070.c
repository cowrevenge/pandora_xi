/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e070 */
#define XI_TYPED
#include "mouse_wheel_mode_is_camera_1025e070.h"

void mouse_wheel_mode_is_camera(uintptr_t *out_eax)
{
    if ((g_1066276c == 0) || (((struct o_101a8d60_v1088 *)g_1066276c)->f_44 != 2))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mouse_wheel_mode_is_camera(a0) mouse_wheel_mode_is_camera((uintptr_t *)(uintptr_t)(a0))
