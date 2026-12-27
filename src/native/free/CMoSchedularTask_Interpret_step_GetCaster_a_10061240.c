/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061240 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_GetCaster_a_10061240.h"

/* not converted yet: CMoSchedularTask_do_ctor_P12YmParentTask */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"
#define CMoSchedularTask_do_ctor_P12YmParentTask(a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(CMoSchedularTask_do_ctor_P12YmParentTask)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t CMoSchedularTask_do_ctor_P12YmParentTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YmSchedulerTask_GetCaster_a */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_GetCaster_a_100611d0.h"
#define YmSchedulerTask_GetCaster_a(a0, a2, a3) (YmSchedulerTask_GetCaster_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YmSchedulerTask_GetCaster_a(uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t CMoSchedularTask_Interpret_step_GetCaster_a(struct o_10061240_0 *self, uint32_t arg4, struct o_10060990_3 *arg1, struct o_10061240_3 *arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    double d9;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_10061240_v22 **t4;
    struct o_10061240_v22 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10061240_v28 *t8;
    CMoSchedularTask_do_ctor_P12YmParentTask((uintptr_t)self, (uintptr_t)arg1, (uintptr_t)arg2, arg3, (uintptr_t)arg1, out_edx);
    t1 = (*out_edx);
    self->f_0 = (uintptr_t)c_1032bce8;
    self->f_34 = (uintptr_t)c_1032bccc;
    self->f_80 = (float)((float)((double)((int32_t)arg3)));
    self->f_7c = arg4;
    *out_eax = arg4;
    *out_edx = t1;
    t2 = (YmSchedulerTask_GetCaster_a(eax, &pnx_callee_ecx, out_edx), 0u);
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = (uint32_t)t3;
        *out_eax = eax;
        t4 = (YmSchedulerTask_GetCaster_a(eax, &pnx_callee_ecx, out_edx), (struct o_10061240_v22 **)0);
        *out_edx = (uintptr_t)(*t4);
        t5 = *t4;
        t6 = XI_CALL((uintptr_t)t5->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)2u);
        t7 = (*out_edx);
        t8 = (YmSchedulerTask_GetCaster_a(eax, &pnx_callee_ecx, out_edx), (struct o_10061240_v28 *)0);
        d9 = (double)t8->f_744;
        self->f_78 = (float)((float)d9);
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_GetCaster_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_step_GetCaster_a((struct o_10061240_0 *)(uintptr_t)(a0), (a1), (struct o_10060990_3 *)(uintptr_t)(a2), (struct o_10061240_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
