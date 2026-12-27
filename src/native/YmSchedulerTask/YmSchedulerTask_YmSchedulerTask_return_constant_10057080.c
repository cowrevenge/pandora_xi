/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057080 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_return_constant_10057080.h"

void YmSchedulerTask_YmSchedulerTask_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_return_constant(a0) YmSchedulerTask_YmSchedulerTask_return_constant((uintptr_t *)(uintptr_t)(a0))
