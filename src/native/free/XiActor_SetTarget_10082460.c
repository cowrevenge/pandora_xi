/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082460 */
#define XI_TYPED
#include "XiActor_SetTarget_10082460.h"

/* not converted yet: XiActorHandle_SetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_SetActor_100814f0.h"
#define XiActorHandle_SetActor(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(XiActorHandle_SetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t XiActorHandle_SetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiActor_SetTarget(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XiActorHandle_SetActor((uintptr_t)((struct o_10017520_4 *)(*out_ecx)), (uintptr_t)((struct o_10014390_v859 *)(*out_edx)), (uintptr_t)((struct o_10014390_v859 *)(*out_edx)), out_edx);
    return;
    return;
}

#undef XiActorHandle_SetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetTarget(a0, a1, a2) XiActor_SetTarget((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
