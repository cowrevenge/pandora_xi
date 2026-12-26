/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103f20 */
#define XI_TYPED
#include "FFWCaInitQueryExInfo_10103f20.h"
#include "FFWCaInitQueryInfo_10103ec0.h"

void FFWCaInitQueryExInfo(uintptr_t param_1, uintptr_t in_eax, uint32_t *out_ecx, uintptr_t *out_edx)
{
    (FFWCaInitQueryInfo(param_1), 0u);
    ((struct o_10103ec0_0 *)param_1)->f_68 = (uint16_t)0;
    ((struct o_10103ec0_0 *)param_1)->f_6c = 0;
    ((struct o_10103ec0_0 *)param_1)->f_38c = (uint16_t)0;
    ((struct o_10103ec0_0 *)param_1)->f_390 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaInitQueryExInfo(a0, a1, a2, a3) FFWCaInitQueryExInfo((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
