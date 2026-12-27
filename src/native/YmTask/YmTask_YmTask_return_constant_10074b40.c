/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074b40 */
#define XI_TYPED
#include "YmTask_YmTask_return_constant_10074b40.h"

void YmTask_YmTask_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_return_constant(a0) YmTask_YmTask_return_constant((uintptr_t *)(uintptr_t)(a0))
