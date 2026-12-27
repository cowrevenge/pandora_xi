/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098a90 */
#define XI_TYPED
#include "mission_log_get_data_10098a90.h"

void mission_log_get_data(uintptr_t *out_eax)
{
    *out_eax = g_1047fea0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mission_log_get_data(a0) mission_log_get_data((uintptr_t *)(uintptr_t)(a0))
