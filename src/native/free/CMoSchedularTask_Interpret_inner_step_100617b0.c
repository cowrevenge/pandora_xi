/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100617b0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_100617b0.h"

/* not converted yet: CMoSchedularTask_do_ctor_P12YmParentTask */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"
#ifdef XI_STACK
#define CMoSchedularTask_do_ctor_P12YmParentTask(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(CMoSchedularTask_do_ctor_P12YmParentTask)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define CMoSchedularTask_do_ctor_P12YmParentTask(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(CMoSchedularTask_do_ctor_P12YmParentTask)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CMoSchedularTask_do_ctor_P12YmParentTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CMoSchedularTask_do_ctor_P12YmParentTask(sp, ...) (CMoSchedularTask_do_ctor_P12YmParentTask)(__VA_ARGS__)
#endif
/* not converted yet: forward_to_YmAttachments_GetCaster_stub */
#ifdef XI_JUDGE32
#include "forward_to_YmAttachments_GetCaster_stub_10061720.h"
#ifdef XI_STACK
#define forward_to_YmAttachments_GetCaster_stub(sp, a0, a2, a3) (forward_to_YmAttachments_GetCaster_stub)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define forward_to_YmAttachments_GetCaster_stub(sp, a0, a2, a3) (forward_to_YmAttachments_GetCaster_stub)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void forward_to_YmAttachments_GetCaster_stub(uintptr_t, uintptr_t *, uintptr_t *);
#define forward_to_YmAttachments_GetCaster_stub(sp, ...) (forward_to_YmAttachments_GetCaster_stub)(__VA_ARGS__)
#endif
uintptr_t CMoSchedularTask_Interpret_inner_step(uint32_t pnx_entry, struct o_100617b0_1 *self, uint32_t arg4, uint32_t arg5, struct o_100439c0_3 *arg1, struct o_1003b7b0_1 *arg2, uint32_t arg3, uint32_t in_esi, struct o_100617b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax = (uint32_t)(*out_eax);
    uintptr_t edx;
    uintptr_t t1;
    struct o_100617b0_v37 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10061240_v23 **t13;
    uint32_t t2;
    uint32_t t3;
    struct o_100617b0_v28 **t4;
    uint32_t t5;
    struct o_100617b0_v28 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100617b0_v37 **t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100617e8;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1006181d;
        default:
            break;
    }
E_100617b0:;
    CMoSchedularTask_do_ctor_P12YmParentTask(-20, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)arg2, arg4, (uintptr_t)arg1, out_edx);
    t1 = (*out_edx);
    self->f_0 = (struct o_10001cc0_1 *)c_1032bdc0;
    self->f_34 = (uintptr_t)c_1032bda4;
    self->f_78 = arg3;
    *out_eax = arg3;
    *out_edx = t1;
    t2 = (forward_to_YmAttachments_GetCaster_stub(-8, eax, &pnx_callee_ecx, out_edx), 0u);
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
    E_100617e8:;
        *out_eax = eax;
        t4 = (forward_to_YmAttachments_GetCaster_stub(-8, eax, &pnx_callee_ecx, out_edx), (struct o_100617b0_v28 **)0);
        t5 = self->f_78;
        *out_edx = (uintptr_t)(*t4);
        t6 = *t4;
        t7 = XI_CALL_AT(-4, (uintptr_t)t6->f_64, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t5);
        t8 = (*out_edx);
        t9 = (forward_to_YmAttachments_GetCaster_stub(-8, eax, &pnx_callee_ecx, out_edx), (struct o_100617b0_v37 **)0);
        *out_edx = (uintptr_t)(*t9);
        t10 = *t9;
        t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_7c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)arg5);
        t12 = (*out_edx);
        t13 = (forward_to_YmAttachments_GetCaster_stub(-8, eax, &pnx_callee_ecx, out_edx), (struct o_10061240_v23 **)0);
        XI_CALL_AT(-4, (uintptr_t)(*t13)->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)1u);
    }
E_1006181d:;
    *out_esi = in_esi;
    return (uintptr_t)self;
    return eax;
}

#undef CMoSchedularTask_do_ctor_P12YmParentTask
#undef forward_to_YmAttachments_GetCaster_stub
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) CMoSchedularTask_Interpret_inner_step(((a0) == 0x100617e8u ? 1u : (a0) == 0x1006181du ? 2u : 0u), (struct o_100617b0_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_100439c0_3 *)(uintptr_t)(a4), (struct o_1003b7b0_1 *)(uintptr_t)(a5), (a6), (a7), (struct o_100617b0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
