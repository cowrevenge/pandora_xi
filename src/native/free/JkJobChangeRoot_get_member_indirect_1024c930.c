/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c930 */
#define XI_TYPED
#include "JkJobChangeRoot_get_member_indirect_1024c930.h"

void JkJobChangeRoot_get_member_indirect(struct o_100446a0_v307 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_1c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_get_member_indirect(a0, a1) JkJobChangeRoot_get_member_indirect((struct o_100446a0_v307 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
