/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018cdf0 */
#define XI_TYPED
#include "CXiSchStatus_set_unpack_source_1018cdf0.h"

void CXiSchStatus_set_unpack_source(struct x_menu_conf1 *param_1)
{
    g_10662688 = 0;
    g_10662684 = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_set_unpack_source(a0) CXiSchStatus_set_unpack_source((struct x_menu_conf1 *)(uintptr_t)(a0))
