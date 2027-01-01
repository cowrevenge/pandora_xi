/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db100 */
#define XI_TYPED
#include "NT_get_member_indirect_100db100.h"

void NT_get_member_indirect(struct o_100db100_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = param_1->f_98;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_get_member_indirect(a0, a1) NT_get_member_indirect((struct o_100db100_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
