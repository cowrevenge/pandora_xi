/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8c40 */
#define XI_TYPED
#include "SetWalkOnCallBack_100a8c40.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
uintptr_t SetWalkOnCallBack(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)((struct o_100a8c20_t3 **)XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), (*out_edx), 0u, out_eax, out_edx));
    if (((struct o_100a8c20_t3 **)(*out_eax)) == 0)
    {
        return (uintptr_t)((struct o_100a8c20_t3 **)(*out_eax));
    }
    *out_edx = (uintptr_t)(*((struct o_100a8c20_t3 **)(*out_eax)));
    *out_eax = XI_CALL_AT(0, (uintptr_t)((struct o_100a8c20_t3 *)(*out_edx))->f_33c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100a8c20_t3 **)(*out_eax)), (uintptr_t)1u);
    return (*out_eax);
    return 0u;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetWalkOnCallBack(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a0) SetWalkOnCallBack((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))))
