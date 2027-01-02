/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085b10 */
#define XI_TYPED
#include "XiActor_fn_10085b10_10085b10.h"
#include "XiActor_XiActor_SuspendAllGenerater_10085620.h"
#include "XiActor_XiActor_SuspendAllScheduler_10085820.h"

void XiActor_fn_10085b10(struct o_10085b10_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    struct o_10085b10_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (!(self->f_b3_1 & 1u))
    {
        goto L_10085b24;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_10085b39;
    }
L_10085b24:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->a_0[0].f_48_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    t4 = (XI_AT(-4) XiActor_XiActor_SuspendAllScheduler((struct o_10085820_0 *)self, eax, 0u, t3, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    t5 = (*out_edx);
    t6 = (XI_AT(-4) XiActor_XiActor_SuspendAllGenerater((struct o_10085620_0 *)self, eax, t5, out_eax, out_edx));
    eax = t6;
L_10085b39:;
    self->f_b3_1 = (uint8_t)(self->f_b3_1 | 1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10085b10(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiActor_fn_10085b10((struct o_10085b10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
