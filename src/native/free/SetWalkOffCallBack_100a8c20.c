/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8c20 */
#define XI_TYPED
#include "SetWalkOffCallBack_100a8c20.h"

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
uintptr_t SetWalkOffCallBack(uint32_t pnx_entry, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    struct o_100a8c20_t3 **t1;
    uintptr_t t2;
    struct o_100a8c20_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100a8c20_t3 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_100a8c2e;
        case 2:
            eax = (uintptr_t)((struct o_100a8c20_t3 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_100a8c3a;
        default:
            break;
    }
E_100a8c20:;
    *out_edx = in_edx;
    t1 = ((struct o_100a8c20_t3 **)XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), edx, 0u, out_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
    E_100a8c2e:;
        *out_eax = (uintptr_t)((struct o_100a8c20_t3 **)eax);
        *out_edx = (uintptr_t)(*((struct o_100a8c20_t3 **)eax));
        t3 = *((struct o_100a8c20_t3 **)eax);
        t4 = XI_CALL_AT(0, (uintptr_t)t3->f_33c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100a8c20_t3 **)eax), (uintptr_t)0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_100a8c3a:;
    *out_edx = edx;
    return eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetWalkOffCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) SetWalkOffCallBack(((a0) == 0x100a8c2eu ? 1u : (a0) == 0x100a8c3au ? 2u : 0u), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
