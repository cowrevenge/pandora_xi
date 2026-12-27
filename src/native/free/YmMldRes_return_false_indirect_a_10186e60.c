/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186e60 */
#define XI_TYPED
#include "YmMldRes_return_false_indirect_a_10186e60.h"

void YmMldRes_return_false_indirect_a(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMldRes_return_false_indirect_a(a0) YmMldRes_return_false_indirect_a((uintptr_t *)(uintptr_t)(a0))
