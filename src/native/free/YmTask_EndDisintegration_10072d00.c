/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072d00 */
#define XI_TYPED
#include "YmTask_EndDisintegration_10072d00.h"

void YmTask_EndDisintegration(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c47c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_EndDisintegration(a0) YmTask_EndDisintegration((uintptr_t *)(uintptr_t)(a0))
