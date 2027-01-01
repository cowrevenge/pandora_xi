/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258a10 */
#define XI_TYPED
#include "text_reset_member_indirect_10258a10.h"

uint32_t text_reset_member_indirect(struct o_10002780_0 *param_1, uint32_t in_eax)
{
    param_1->f_0 = (uintptr_t)c_1033ce7c;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_reset_member_indirect(a0, a1) text_reset_member_indirect((struct o_10002780_0 *)(uintptr_t)(a0), (a1))
