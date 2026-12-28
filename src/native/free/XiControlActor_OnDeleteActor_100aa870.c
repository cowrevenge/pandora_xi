/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa870 */
#define XI_TYPED
#include "XiControlActor_OnDeleteActor_100aa870.h"

/* not converted yet: XiActorHandle_SetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_SetActor_100814f0.h"
#define XiActorHandle_SetActor(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(XiActorHandle_SetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t XiActorHandle_SetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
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
/* not converted yet: ActorHandle_ResolveObject */
#ifdef XI_JUDGE32
#include "ActorHandle_ResolveObject_10081600.h"
#ifdef XI_STACK
#define ActorHandle_ResolveObject(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(ActorHandle_ResolveObject)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define ActorHandle_ResolveObject(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(ActorHandle_ResolveObject)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t ActorHandle_ResolveObject(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ActorHandle_ResolveObject(sp, ...) (ActorHandle_ResolveObject)(__VA_ARGS__)
#endif
uintptr_t XiControlActor_OnDeleteActor(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (arg1 != t1)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        (XiActorHandle_SetActor((uintptr_t)(&g_1047d600), 0u, edx, out_edx), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    t4 = ActorHandle_ResolveObject(-8, (uintptr_t)(&g_10487f58), 0u, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    if (arg1 == t4)
    {
        eax = t4;
        edx = t5;
        (XiActorHandle_SetActor((uintptr_t)(&g_10487f58), 0u, edx, out_edx), 0u);
    }
    return eax;
}

#undef XiActorHandle_SetActor
#undef XiActorHandle_GetActor
#undef ActorHandle_ResolveObject

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_OnDeleteActor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiControlActor_OnDeleteActor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
