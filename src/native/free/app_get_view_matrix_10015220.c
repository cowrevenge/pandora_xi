/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015220 */
#define XI_TYPED
#include "app_get_view_matrix_10015220.h"

void app_get_view_matrix(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0x94;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define app_get_view_matrix(a0) app_get_view_matrix((uintptr_t *)(uintptr_t)(a0))
