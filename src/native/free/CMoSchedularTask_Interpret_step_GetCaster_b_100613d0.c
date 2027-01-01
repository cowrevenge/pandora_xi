/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100613d0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_GetCaster_b_100613d0.h"
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"

/* not converted yet: YmSchedulerTask_GetCaster_b */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_GetCaster_b_10061370.h"
#ifdef XI_STACK
#define YmSchedulerTask_GetCaster_b(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmSchedulerTask_GetCaster_b(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmSchedulerTask_GetCaster_b(uintptr_t, uintptr_t *, uintptr_t *);
#define YmSchedulerTask_GetCaster_b(sp, ...) (YmSchedulerTask_GetCaster_b)(__VA_ARGS__)
#endif
uintptr_t CMoSchedularTask_Interpret_step_GetCaster_b(uint32_t pnx_entry, struct o_100613d0_1 *self, uint32_t arg4, uintptr_t arg1, struct o_1003b7b0_1 *arg2, uint32_t arg3, uint32_t in_esi, struct o_100613d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_1001b230_v8 **t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100613ec;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10061421;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10061428;
        default:
            break;
    }
    (XI_AT(-28) CMoSchedularTask_do_ctor_P12YmParentTask((struct o_100610c0_0 *)self, (struct o_100439c0_3 *)arg1, arg2, arg3, arg1, out_edx));
    t1 = (*out_edx);
    edx = t1;
E_100613ec:;
    self->f_80 = (float)((float)((double)((int32_t)arg3)));
    self->f_0 = (struct o_100013c0_v172 *)c_1032bd30;
    self->f_34 = (uintptr_t)c_1032bd14;
    self->f_7c = (float)((float)((double)((int64_t)cow_i64(arg4, 0u))));
    *out_eax = arg4;
    {
        reg_ecx = (uintptr_t)self;
        t2 = ((struct o_1001b230_v8 **)YmSchedulerTask_GetCaster_b(-16, (*out_eax), &reg_ecx, out_edx));
    }
    eax = (uintptr_t)t2;
E_10061421:;
    *out_eax = (uintptr_t)((struct o_1001b230_v8 **)eax);
    t3 = XI_CALL_AT(-12, (uintptr_t)(*((struct o_1001b230_v8 **)eax))->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001b230_v8 **)eax), (uintptr_t)0u, 0u);
    eax = t3;
E_10061428:;
    self->f_78 = (float)((float)((double)((int64_t)cow_i64((uint32_t)eax, 0u))));
    *out_esi = in_esi;
    return (uintptr_t)self;
}

#undef YmSchedulerTask_GetCaster_b
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_GetCaster_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) CMoSchedularTask_Interpret_step_GetCaster_b(((a0) == 0x100613ecu ? 1u : (a0) == 0x10061421u ? 2u : (a0) == 0x10061428u ? 3u : 0u), (struct o_100613d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_1003b7b0_1 *)(uintptr_t)(a4), (a5), (a6), (struct o_100613d0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
