/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5410 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100c5410_100c5410.h"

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
uintptr_t XiSkeletonActor_fn_100c5410(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    struct o_100c5410_v6 *t1;
    uintptr_t t2;
    struct o_100a7b80_v899 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((struct o_100c5410_v6 *)XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), edx, 0u, out_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_eax = (uintptr_t)((struct o_100c5410_v6 *)eax);
        *out_edx = (uintptr_t)((struct o_100c5410_v6 *)eax)->f_0;
        t3 = ((struct o_100c5410_v6 *)eax)->f_0;
        t4 = XI_CALL_AT(0, (uintptr_t)t3->f_334, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100c5410_v6 *)eax), (uintptr_t)1u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    g_10456dac = 0u;
    *out_edx = edx;
    return eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100c5410(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) XiSkeletonActor_fn_100c5410((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
