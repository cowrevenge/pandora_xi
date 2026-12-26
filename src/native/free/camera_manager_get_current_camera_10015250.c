/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015250 */
#define XI_TYPED
#include "camera_manager_get_current_camera_10015250.h"

void camera_manager_get_current_camera(uint32_t *out_eax)
{
    *out_eax = ((struct o_10014d20_ecx *)g_104568fc)->f_50;
    return;
}
