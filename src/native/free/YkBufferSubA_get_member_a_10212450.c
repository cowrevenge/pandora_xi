/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212450 */
#define XI_TYPED
#include "YkBufferSubA_get_member_a_10212450.h"

void YkBufferSubA_get_member_a(struct o_10212450_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBufferSubA_get_member_a(a0, a1) YkBufferSubA_get_member_a((struct o_10212450_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
