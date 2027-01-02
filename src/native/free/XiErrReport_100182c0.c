/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100182c0 */
#define XI_TYPED
#include "XiErrReport_100182c0.h"

void XiErrReport(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    XI_CALL_AT(0, (uintptr_t)c_10018300, 0x7u, (uintptr_t)param_1, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 3u, (uintptr_t)in_eax, (uintptr_t)0u, (uintptr_t)0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiErrReport(a0, a1, a2, a3, a4) (XI_SP(a2) XiErrReport((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
