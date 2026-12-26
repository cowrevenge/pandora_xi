/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015230 */
#define XI_TYPED
#include "camera_manager_get_view_matrix_10015230.h"

void camera_manager_get_view_matrix(uint32_t *out_eax)
{
    *out_eax = (uint32_t)(g_104568fc + 0xd4);
    return;
}
