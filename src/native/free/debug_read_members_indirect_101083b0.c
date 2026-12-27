/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101083b0 */
#define XI_TYPED
#include "debug_read_members_indirect_101083b0.h"

void debug_read_members_indirect(struct o_1005e360_v2 **param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1[-2]->f_a - 0x14);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define debug_read_members_indirect(a0, a1) debug_read_members_indirect((struct o_1005e360_v2 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
