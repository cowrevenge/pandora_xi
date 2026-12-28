/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b6d0 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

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
uintptr_t YmAttachments_YmAttachments_GetCaster(struct o_1003b6d0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->a_0[7].f_0 == 0x4000000u)
    {
        goto L_1003b6fa;
    }
    *out_edx = in_edx;
    t1 = self->a_0[3].f_0;
    t2 = XiActorHandle_GetActor(-4, (uintptr_t)(&self->a_0[5]), edx, 0u, &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    if (t2 != t1)
    {
        edx = t3;
        goto L_1003b6f6;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return XiActorHandle_GetActor(-8, (uintptr_t)(&self->a_0[5]), edx, 0u, &pnx_callee_eax, out_edx);
L_1003b6f6:;
    *out_edx = edx;
    return 0u;
L_1003b6fa:;
    return self->a_0[3].f_0;
    return eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_GetCaster(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
