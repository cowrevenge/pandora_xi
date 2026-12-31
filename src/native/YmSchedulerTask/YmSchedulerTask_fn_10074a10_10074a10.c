/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a10 */
#define XI_TYPED
#include "YmSchedulerTask_fn_10074a10_10074a10.h"
#include "CMoTaskMng_InsertAfterCursor_10075120.h"

void YmSchedulerTask_fn_10074a10(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_1047d140;
    (XI_AT(0) CMoTaskMng_InsertAfterCursor((struct o_10075120_0 *)g_1047d140, (struct o_10074f80_2 *)((struct o_100749e0_0 *)(*out_edx)), (uintptr_t)((struct o_100749e0_0 *)(*out_edx)), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_fn_10074a10(a0, a1, a2, a3) (XI_SP(a1) YmSchedulerTask_fn_10074a10((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
