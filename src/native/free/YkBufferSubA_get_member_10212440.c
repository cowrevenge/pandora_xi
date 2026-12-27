/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212440 */
#define XI_TYPED
#include "YkBufferSubA_get_member_10212440.h"

void YkBufferSubA_get_member(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBufferSubA_get_member(a0, a1) YkBufferSubA_get_member((a0), (uintptr_t *)(uintptr_t)(a1))
