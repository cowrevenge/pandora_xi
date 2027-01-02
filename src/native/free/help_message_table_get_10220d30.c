/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220d30 */
#define XI_TYPED
#include "help_message_table_get_10220d30.h"

void help_message_table_get(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    *out_eax = (uintptr_t)g_10666e88[(int32_t)((uint32_t)param_1)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define help_message_table_get(a0, a1) help_message_table_get((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
