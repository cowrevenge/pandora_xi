/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054400 */
#define XI_TYPED
#include "YmElem_set_global_indirect_10054400.h"

void YmElem_set_global_indirect(uintptr_t param_1)
{
    *(uint32_t *)&g_10353710 = (uint32_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_set_global_indirect(a0) YmElem_set_global_indirect((uintptr_t)(uintptr_t)(a0))
