/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015740 */
#define XI_TYPED
#include "YmDB_SetScreenCol_10015740.h"

void YmDB_SetScreenCol(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_SetScreenCol(a0) YmDB_SetScreenCol((uintptr_t *)(uintptr_t)(a0))
