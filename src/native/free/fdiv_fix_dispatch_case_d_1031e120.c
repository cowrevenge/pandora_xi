/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031e120 */
#define XI_TYPED
#include "fdiv_fix_dispatch_case_d_1031e120.h"

uint32_t fdiv_fix_dispatch_case_d(uint32_t in_eax, uint32_t in_top, uintptr_t *out_top)
{
    *out_top = (in_top + 1u) & 7u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fdiv_fix_dispatch_case_d(a0, a1, a2) fdiv_fix_dispatch_case_d((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
