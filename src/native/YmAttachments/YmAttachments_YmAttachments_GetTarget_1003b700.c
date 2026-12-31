/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b700 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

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
struct o_1003b700_v14 *YmAttachments_YmAttachments_GetTarget(struct o_1003b700_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_28 == 0x4000000u)
    {
        goto L_1003b72a;
    }
    *out_edx = in_edx;
    t1 = (uintptr_t)self->f_10;
    t2 = XiActorHandle_GetActor(-12, (uintptr_t)(&self->f_20), edx, 0u, &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    if (t2 != t1)
    {
        edx = t3;
        goto L_1003b726;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return ((struct o_1003b700_v14 *)XiActorHandle_GetActor(-12, (uintptr_t)(&self->f_20), edx, 0u, &pnx_callee_eax, out_edx));
L_1003b726:;
    *out_edx = edx;
    return 0;
L_1003b72a:;
    return self->f_10;
    return ((struct o_1003b700_v14 *)eax);
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_GetTarget(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
