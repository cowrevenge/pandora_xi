/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100184e0 */
#define XI_TYPED
#include "ErrorReportSubB_return_true_indirect_a_100184e0.h"

void ErrorReportSubB_return_true_indirect_a(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReportSubB_return_true_indirect_a(a0) ErrorReportSubB_return_true_indirect_a((uintptr_t *)(uintptr_t)(a0))
