/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060990 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_k_10060990.h"

/* not converted yet: YmTask_ctor_P12YmParentTask */
#ifdef XI_JUDGE32
#include "YmTask_ctor_P12YmParentTask_10074790.h"
#define YmTask_ctor_P12YmParentTask(a0, a1, a2, a4, a5, a6, a7) (YmTask_ctor_P12YmParentTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void YmTask_ctor_P12YmParentTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_k(struct o_10060990_0 *self, uint32_t arg4, uint32_t arg5, struct o_10060990_3 *arg1, struct o_10060990_4 *arg2, uint32_t arg3, uint32_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d2;
    double d3;
    uintptr_t t1;
    t1 = (YmTask_ctor_P12YmParentTask((uintptr_t)self, (uintptr_t)arg1, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    self->f_40 = arg4;
    self->f_0 = (uintptr_t)c_1032bb80;
    self->f_48 = (uint8_t)((uint8_t)arg5);
    self->f_44 = (uintptr_t)arg2;
    self->f_34 = arg3;
    self->f_38 = arg3;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_100609d5;
    }
    d2 = (double)arg2->f_1a4;
    self->f_3c = (float)((float)d2);
    return (uintptr_t)self;
L_100609d5:;
    d3 = (double)arg2->f_1a8;
    self->f_3c = (float)((float)d3);
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_k(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_k((struct o_10060990_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10060990_3 *)(uintptr_t)(a3), (struct o_10060990_4 *)(uintptr_t)(a4), (a5), (a6)))
