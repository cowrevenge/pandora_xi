/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081a30 */
#define XI_TYPED
#include "ActorBase_ReleaseQueued_10081a30.h"

/* not converted yet: XiActor_GetHead */
#ifdef XI_JUDGE32
#include "XiActor_GetHead_10085240.h"
#define XiActor_GetHead(a0, a1, a2, a3) (XiActor_GetHead)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiActor_GetHead(uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t ActorBase_ReleaseQueued(uintptr_t edx, struct x_YmMusicLoadTask *obj, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    XiActor_GetHead(out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    obj = ((struct x_YmMusicLoadTask *)(*out_eax));
    while (obj != 0)
    {
        uintptr_t edx = (uintptr_t)obj->f_0;
        uint32_t target = ((struct o_10001cc0_1 *)edx)->f_18;
        *out_eax = XI_CALL((uintptr_t)target, 0x4u, (uintptr_t)0u, (uintptr_t)obj, (uintptr_t)0u, 1u, (uintptr_t)1u);
        XiActor_GetHead(out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        obj = ((struct x_YmMusicLoadTask *)(*out_eax));
    }
    return 0u;
    return 0u;
}

#undef XiActor_GetHead

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorBase_ReleaseQueued(a0, a1, a2) ActorBase_ReleaseQueued((uintptr_t)(uintptr_t)(a0), (struct x_YmMusicLoadTask *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
