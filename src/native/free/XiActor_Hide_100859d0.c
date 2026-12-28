/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100859d0 */
#define XI_TYPED
#include "XiActor_Hide_100859d0.h"

/* not converted yet: XiActor_XiActor_SuspendAllGenerater */
#ifdef XI_JUDGE32
#include "XiActor_XiActor_SuspendAllGenerater_10085620.h"
#ifdef XI_STACK
#define XiActor_XiActor_SuspendAllGenerater(sp, a0, a1, a2, a4, a5) (XiActor_XiActor_SuspendAllGenerater)((struct XiActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiActor_XiActor_SuspendAllGenerater(sp, a0, a1, a2, a4, a5) (XiActor_XiActor_SuspendAllGenerater)((struct XiActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiActor_XiActor_SuspendAllGenerater(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActor_XiActor_SuspendAllGenerater(sp, ...) (XiActor_XiActor_SuspendAllGenerater)(__VA_ARGS__)
#endif
/* not converted yet: XiActor_XiActor_SuspendAllScheduler */
#ifdef XI_JUDGE32
#include "XiActor_XiActor_SuspendAllScheduler_10085820.h"
#ifdef XI_STACK
#define XiActor_XiActor_SuspendAllScheduler(sp, a0, a1, a2, a3, a5, a6, a7, a8) (XiActor_XiActor_SuspendAllScheduler)((struct XiActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiActor_XiActor_SuspendAllScheduler(sp, a0, a1, a2, a3, a5, a6, a7, a8) (XiActor_XiActor_SuspendAllScheduler)((struct XiActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiActor_XiActor_SuspendAllScheduler(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiActor_XiActor_SuspendAllScheduler(sp, ...) (XiActor_XiActor_SuspendAllScheduler)(__VA_ARGS__)
#endif
void XiActor_Hide(struct o_100859d0_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    struct o_100859d0_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if ((self->f_b2 & 8u) == 0u)
    {
        goto L_100859e4;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_100859f9;
    }
L_100859e4:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    t4 = (XiActor_XiActor_SuspendAllScheduler(-4, (uintptr_t)self, eax, 0u, t3, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
    t5 = (*out_edx);
    t6 = (XiActor_XiActor_SuspendAllGenerater(-4, (uintptr_t)self, eax, t5, out_eax, out_edx), (*out_eax));
    eax = t6;
L_100859f9:;
    self->f_b2 = (uint8_t)(self->f_b2 | 8u);
    return;
}

#undef XiActor_XiActor_SuspendAllGenerater
#undef XiActor_XiActor_SuspendAllScheduler

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_Hide(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiActor_Hide((struct o_100859d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
