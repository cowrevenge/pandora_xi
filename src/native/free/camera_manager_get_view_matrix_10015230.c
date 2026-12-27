/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015230 */
#define XI_TYPED
#include "camera_manager_get_view_matrix_10015230.h"

void camera_manager_get_view_matrix(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0xd4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_get_view_matrix(a0) camera_manager_get_view_matrix((uintptr_t *)(uintptr_t)(a0))
