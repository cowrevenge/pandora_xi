/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085b10 */
#define XI_TYPED
#include "XiActor_fn_10085b10_10085b10.h"

/* not converted yet: XiActor_XiActor_SuspendAllGenerater */
#ifdef XI_JUDGE32
#include "XiActor_XiActor_SuspendAllGenerater_10085620.h"
#define XiActor_XiActor_SuspendAllGenerater(a0, a1, a2, a4, a5) (XiActor_XiActor_SuspendAllGenerater)((struct XiActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiActor_XiActor_SuspendAllGenerater(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiActor_XiActor_SuspendAllScheduler */
#ifdef XI_JUDGE32
#include "XiActor_XiActor_SuspendAllScheduler_10085820.h"
#define XiActor_XiActor_SuspendAllScheduler(a0, a1, a2, a3, a5, a6, a7, a8) (XiActor_XiActor_SuspendAllScheduler)((struct XiActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void XiActor_XiActor_SuspendAllScheduler(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiActor_fn_10085b10(struct o_10085b10_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    struct o_100859d0_v4 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (!(self->f_b3 & 1u))
    {
        goto L_10085b24;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10085b39;
    }
L_10085b24:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL((uintptr_t)t1->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    t4 = (XiActor_XiActor_SuspendAllScheduler((uintptr_t)self, (uint32_t)eax, 0u, t3, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
    t5 = (*out_edx);
    t6 = (XiActor_XiActor_SuspendAllGenerater((uintptr_t)self, (uint32_t)eax, t5, out_eax, out_edx), (*out_eax));
    eax = t6;
L_10085b39:;
    self->f_b3 = (uint8_t)(self->f_b3 | 1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10085b10(a0, a1, a2, a3, a4, a5, a6) XiActor_fn_10085b10((struct o_10085b10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
