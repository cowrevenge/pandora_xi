/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100570f0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_static_init_YmSchedulerTask_clear_global_100570f0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_atexit_a_10057110.h"
#include "YmSchedulerTask_YmSchedulerTask_clear_global_10057100.h"

void YmSchedulerTask_YmSchedulerTask_static_init_YmSchedulerTask_clear_global(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (YmSchedulerTask_YmSchedulerTask_clear_global(), 0u);
    (XI_AT(0) YmSchedulerTask_YmSchedulerTask_call_atexit_a((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_static_init_YmSchedulerTask_clear_global(a0, a1, a2, a3) (XI_SP(a0) YmSchedulerTask_YmSchedulerTask_static_init_YmSchedulerTask_clear_global((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
