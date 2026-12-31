/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a00 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"

/* not converted yet: YmSchedulerTask_fn_10074a10 */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_fn_10074a10_10074a10.h"
#ifdef XI_STACK
#define YmSchedulerTask_fn_10074a10(sp, a0, a2, a3) (YmSchedulerTask_fn_10074a10)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define YmSchedulerTask_fn_10074a10(sp, a0, a2, a3) (YmSchedulerTask_fn_10074a10)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void YmSchedulerTask_fn_10074a10(uintptr_t, uintptr_t *, uintptr_t *);
#define YmSchedulerTask_fn_10074a10(sp, ...) (YmSchedulerTask_fn_10074a10)(__VA_ARGS__)
#endif
void YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (YmSchedulerTask_fn_10074a10(-8, in_eax, &pnx_callee_ecx, out_edx), 0u);
    return;
}

#undef YmSchedulerTask_fn_10074a10

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(a0, a1, a2, a3) (XI_SP(a2) YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
