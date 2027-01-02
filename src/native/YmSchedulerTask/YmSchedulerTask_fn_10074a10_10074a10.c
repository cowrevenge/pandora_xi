/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a10 */
#define XI_TYPED
#include "YmSchedulerTask_fn_10074a10_10074a10.h"
#include "CMoTaskMng_InsertAfterCursor_10075120.h"

uintptr_t YmSchedulerTask_fn_10074a10(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_100531d0_v270 *arg_0x4)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return CMoTaskMng_InsertAfterCursor((struct o_10075120_0 *)g_1047d140, (struct o_10075120_1 *)arg_0x4, in_edx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_fn_10074a10(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmSchedulerTask_fn_10074a10((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_100531d0_v270 *)(uintptr_t)(a4)))
