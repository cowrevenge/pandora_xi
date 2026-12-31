/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100570a0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_forward_to_YmSchedulerTask_call_atexit_100570a0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_atexit_100570c0.h"

/* not converted yet: YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_100570b0.h"
#define YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit(a0, a1) (YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit(uintptr_t, uintptr_t *);
#endif
void YmSchedulerTask_YmSchedulerTask_forward_to_YmSchedulerTask_call_atexit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) YmSchedulerTask_YmSchedulerTask_call_atexit((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

#undef YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_forward_to_YmSchedulerTask_call_atexit(a0, a1, a2, a3) (XI_SP(a0) YmSchedulerTask_YmSchedulerTask_forward_to_YmSchedulerTask_call_atexit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
