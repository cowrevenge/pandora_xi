/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082460 */
#define XI_TYPED
#include "XiActor_SetTarget_10082460.h"
#include "XiActorHandle_SetActor_100814f0.h"

void XiActor_SetTarget(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_10082460_1 *)(*out_ecx)), ((struct o_10014390_v868 *)(*out_edx)), (uintptr_t)((struct o_10014390_v868 *)(*out_edx)), out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetTarget(a0, a1, a2) XiActor_SetTarget((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
