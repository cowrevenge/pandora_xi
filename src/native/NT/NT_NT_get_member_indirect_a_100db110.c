/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db110 */
#define XI_TYPED
#include "NT_NT_get_member_indirect_a_100db110.h"

void NT_NT_get_member_indirect_a(struct o_10052ab0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_9c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_get_member_indirect_a(a0, a1) NT_NT_get_member_indirect_a((struct o_10052ab0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
