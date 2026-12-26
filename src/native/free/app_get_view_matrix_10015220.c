/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015220 */
#define XI_TYPED
#include "app_get_view_matrix_10015220.h"

void app_get_view_matrix(uint32_t *out_eax)
{
    *out_eax = (uint32_t)(g_104568fc + 0x94);
    return;
}
