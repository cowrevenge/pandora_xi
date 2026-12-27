/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5410 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100c5410_100c5410.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#define XiActorHandle_GetActor(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiSkeletonActor_fn_100c5410(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    struct o_100c5410_t3 **t1;
    uintptr_t t2;
    struct o_100c5410_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((struct o_100c5410_t3 **)XiActorHandle_GetActor((uintptr_t)(&g_1047d600), edx, 0u, out_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_eax = (uintptr_t)((struct o_100c5410_t3 **)eax);
        *out_edx = (uintptr_t)(*((struct o_100c5410_t3 **)eax));
        t3 = *((struct o_100c5410_t3 **)eax);
        t4 = XI_CALL((uintptr_t)t3->f_334, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100c5410_t3 **)eax), (uintptr_t)1u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    g_10456dac = 0u;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100c5410(a0, a1, a2, a3) XiSkeletonActor_fn_100c5410((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
