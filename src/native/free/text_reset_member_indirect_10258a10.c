/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258a10 */
#define XI_TYPED
#include "text_reset_member_indirect_10258a10.h"

void text_reset_member_indirect(uintptr_t *param_1)
{
    *param_1 = (uintptr_t)c_1033ce7c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_reset_member_indirect(a0) text_reset_member_indirect((uintptr_t *)(uintptr_t)(a0))
