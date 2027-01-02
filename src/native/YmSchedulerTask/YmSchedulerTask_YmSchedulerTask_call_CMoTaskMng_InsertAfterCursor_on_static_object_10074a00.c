/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a00 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmSchedulerTask_fn_10074a10_10074a10.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(struct o_100531d0_v270 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = YmSchedulerTask_fn_10074a10(reg_eax, &reg_ecx, out_edx, param_1);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object((struct o_100531d0_v270 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
