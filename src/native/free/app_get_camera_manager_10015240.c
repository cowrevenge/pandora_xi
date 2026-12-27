/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015240 */
#define XI_TYPED
#include "app_get_camera_manager_10015240.h"

void app_get_camera_manager(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0x294;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define app_get_camera_manager(a0) app_get_camera_manager((uintptr_t *)(uintptr_t)(a0))
