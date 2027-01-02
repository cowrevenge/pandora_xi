/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abea0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ConstructBase_100abea0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CXiActor_ConstructBase_10081cf0.h"
#include "YmTask_fn_100749f0_100749f0.h"
#include "fn_10026e90_10026e90.h"

uintptr_t CMoSchedularTask_Interpret_step_ConstructBase(uint32_t pnx_entry, struct o_100abea0_1 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_100abea0_1 *machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d19;
    double d22;
    double d25;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100abede;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100abee5;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100abf5d;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100abf72;
        default:
            break;
    }
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-20) CXiActor_ConstructBase((struct o_10081cf0_0 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CMoAttachments_Construct((uintptr_t)(&self->f_c4), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (*out_edx);
    self->f_0 = (struct o_100ac0f0_v13 *)c_1032f938;
    self->f_c4 = (uintptr_t)c_1032f91c;
    self->f_424_1 = (uint8_t)((uint8_t)arg2);
    self->f_425_1 = (uint8_t)((uint8_t)arg2);
    self->f_426_1 = (uint8_t)((uint8_t)arg2);
    if (((uint8_t)arg2) == 0u)
    {
        edx = t4;
    }
    else
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | ((uint8_t)arg2);
        edx = t4;
    E_100abede:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-20) YmTask_fn_100749f0((struct o_100749d0_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_edx);
        edx = t5;
    }
E_100abee5:;
    *out_eax = *arg1;
    *out_edx = edx;
    t6 = *arg1;
    t7 = XI_CALL_AT(-16, (uintptr_t)((struct o_100abea0_v54 *)t6)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t8 = (*out_edx);
    t9 = fn_10026e90((struct o_10026e90_0 *)(&self->a_1cc_16[35].f_8_4), (struct o_10026e90_1 *)t7, out_edx);
    *out_edx = *arg1;
    t10 = *arg1;
    t11 = XI_CALL_AT(-16, (uintptr_t)((struct o_100abea0_v54 *)t10)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_eax = (uintptr_t)(&self->a_1cc_16[36].f_8_4);
    *out_edx = t13;
    t14 = fn_10026e90((struct o_10026e90_0 *)(&self->a_1cc_16[36].f_8_4), (struct o_10026e90_1 *)t11, out_edx);
    t15 = (*out_edx);
    t16 = (XI_AT(-24) CMoAttachments_SetCaster((uintptr_t)(&self->f_c4), (struct o_1003b7b0_1 *)arg1, (*out_edx), &pnx_callee_eax, out_edx));
    *out_edx = *arg1;
    t17 = *arg1;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100abea0_v54 *)t17)->f_98, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    d19 = xi_fpop(pnx_st, pnx_top);
    self->f_434 = (float)((float)d19);
    *out_eax = *arg1;
    t20 = *arg1;
    t21 = XI_CALL_AT(-16, (uintptr_t)((struct o_100abea0_v54 *)t20)->f_9c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    d22 = xi_fpop(pnx_st, pnx_top);
    self->f_438 = (float)((float)d22);
    *out_edx = *arg1;
    t23 = *arg1;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100abea0_v54 *)t23)->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    self->f_43c = (float)((float)d25);
    edx = t24;
    ebx = 0u;
    ebp = (uintptr_t)(&self->a_c8[15]);
L_100abf5d:;
E_100abf5d:;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100abea0_v54 *)(*arg1))->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)ebx, (uintptr_t)ebp);
    t26 = (*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < 48)
    {
        edx = t26;
        ebx = (uint32_t)ebx + 1u;
        ebp = (uint32_t)ebp + 0x10u;
        goto L_100abf5d;
    }
E_100abf72:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ConstructBase(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoSchedularTask_Interpret_step_ConstructBase(((a0) == 0x100abedeu ? 1u : (a0) == 0x100abee5u ? 2u : (a0) == 0x100abf5du ? 3u : (a0) == 0x100abf72u ? 4u : 0u), (struct o_100abea0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_100abea0_1 *)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
