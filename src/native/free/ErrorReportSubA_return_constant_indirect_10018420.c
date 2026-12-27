/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018420 */
#define XI_TYPED
#include "ErrorReportSubA_return_constant_indirect_10018420.h"

void ErrorReportSubA_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReportSubA_return_constant_indirect(a0) ErrorReportSubA_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
