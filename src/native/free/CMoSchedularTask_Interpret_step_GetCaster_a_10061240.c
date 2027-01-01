/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061240 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_GetCaster_a_10061240.h"
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"

/* not converted yet: YmSchedulerTask_GetCaster_a */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_GetCaster_a_100611d0.h"
#ifdef XI_STACK
#define YmSchedulerTask_GetCaster_a(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmSchedulerTask_GetCaster_a(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmSchedulerTask_GetCaster_a(uintptr_t, uintptr_t *, uintptr_t *);
#define YmSchedulerTask_GetCaster_a(sp, ...) (YmSchedulerTask_GetCaster_a)(__VA_ARGS__)
#endif
uintptr_t CMoSchedularTask_Interpret_step_GetCaster_a(struct o_10061240_0 *self, uint32_t arg4, uintptr_t arg1, struct o_1003b7b0_1 *arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10055780_v93 **t4;
    struct o_10055780_v93 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10061240_v28 *t8;
    (XI_AT(-20) CMoSchedularTask_do_ctor_P12YmParentTask((struct o_100610c0_0 *)self, (struct o_100439c0_3 *)arg1, arg2, arg3, arg1, out_edx));
    t1 = (*out_edx);
    self->f_0 = (struct o_100013c0_v172 *)c_1032bce8;
    self->f_34 = (uintptr_t)c_1032bccc;
    self->f_80 = (float)((float)((double)((int32_t)arg3)));
    self->f_7c = arg4;
    *out_eax = arg4;
    *out_edx = t1;
    {
        reg_ecx = (uintptr_t)self;
        t2 = YmSchedulerTask_GetCaster_a(-8, (*out_eax), &reg_ecx, out_edx);
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        {
            reg_ecx = (uintptr_t)self;
            t4 = ((struct o_10055780_v93 **)YmSchedulerTask_GetCaster_a(-8, (*out_eax), &reg_ecx, out_edx));
        }
        *out_edx = (uintptr_t)(*t4);
        t5 = *t4;
        t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)2u);
        t7 = (*out_edx);
        {
            reg_ecx = (uintptr_t)self;
            t8 = ((struct o_10061240_v28 *)YmSchedulerTask_GetCaster_a(-8, (*out_eax), &reg_ecx, out_edx));
        }
        d9 = (double)t8->f_744;
        self->f_78 = (float)((float)d9);
    }
    return (uintptr_t)self;
}

#undef YmSchedulerTask_GetCaster_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_GetCaster_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoSchedularTask_Interpret_step_GetCaster_a((struct o_10061240_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_1003b7b0_1 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
