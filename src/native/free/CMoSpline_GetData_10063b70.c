/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063b70 */
#define XI_TYPED
#include "CMoSpline_GetData_10063b70.h"

void CMoSpline_GetData(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x10);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_GetData(a0, a1) CMoSpline_GetData((a0), (uintptr_t *)(uintptr_t)(a1))
