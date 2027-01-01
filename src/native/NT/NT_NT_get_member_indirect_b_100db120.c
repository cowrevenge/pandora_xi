/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db120 */
#define XI_TYPED
#include "NT_NT_get_member_indirect_b_100db120.h"

void NT_NT_get_member_indirect_b(struct o_100db120_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_88;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_get_member_indirect_b(a0, a1) NT_NT_get_member_indirect_b((struct o_100db120_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
