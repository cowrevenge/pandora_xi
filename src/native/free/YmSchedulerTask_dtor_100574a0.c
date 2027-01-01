/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100574a0 */
#define XI_TYPED
#include "YmSchedulerTask_dtor_100574a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmParentTask_Resume_10074a50.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmSchedulerTask_free_buffers_10055650.h"

/* not converted yet: script_value_free_owned_string */
#ifdef XI_JUDGE32
#include "script_value_free_owned_string_100683d0.h"
#ifdef XI_STACK
#define script_value_free_owned_string(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(script_value_free_owned_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define script_value_free_owned_string(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(script_value_free_owned_string)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t script_value_free_owned_string(uintptr_t, uintptr_t, uintptr_t *);
#define script_value_free_owned_string(sp, ...) (script_value_free_owned_string)(__VA_ARGS__)
#endif
/* not converted yet: CXiSchStatus_Release */
#ifdef XI_JUDGE32
#include "CXiSchStatus_Release_1018cea0.h"
#ifdef XI_STACK
#define CXiSchStatus_Release(sp, a0, a1, a3, a4, a5, a6) (CXiSchStatus_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CXiSchStatus_Release(sp, a0, a1, a3, a4, a5, a6) (CXiSchStatus_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CXiSchStatus_Release(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiSchStatus_Release(sp, ...) (CXiSchStatus_Release)(__VA_ARGS__)
#endif
void YmSchedulerTask_dtor(uint32_t pnx_entry, struct o_100574a0_1 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_100574a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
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
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100574a0_v122 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100574c1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100574d2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100574dd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100574ee;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100574ff;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057504;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057509;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057511;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057517;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1005751e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057528;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1005752d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057537;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1005753c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057553;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057560;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10057572;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1005757f;
        default:
            break;
    }
    self->f_0 = (struct o_100013c0_v172 *)c_1032b860;
    self->f_34 = (uintptr_t)c_1032b844;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_100574c1:;
        *out_eax = eax;
        t3 = ((uintptr_t *)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
        *out_edx = *t3;
        t4 = *t3;
        t5 = XI_CALL_AT(-16, (uintptr_t)((struct o_100574a0_v106 *)t4)->f_16c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_100574d2:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uintptr_t)(XI_AT(-20) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->f_34), (*out_edx), out_edx));
    t8 = (*out_edx);
    if (t7 == 0)
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
    E_100574dd:;
        *out_eax = eax;
        t9 = ((struct o_100574a0_v122 *)(XI_AT(-20) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->f_34), (*out_edx), out_edx)));
        *out_edx = t9->f_0;
        t10 = t9->f_0;
        XI_CALL_AT(-16, (uintptr_t)((struct o_100574a0_v106 *)t10)->f_16c, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 0u);
        t11 = (*out_edx);
        edx = t11;
    }
E_100574ee:;
    if (((struct o_100108b0_v474 *)g_1047d140)->f_d50 == 0)
    {
        eax = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
    }
    else
    {
        eax = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
    E_100574ff:;
    L_10057504:;
    E_10057504:;
        if (((struct o_100446a0_v319 *)eax)->f_1c == 0x4d730000u)
        {
        E_10057509:;
            if (((struct o_100574a0_v129 *)eax)->f_84 == (uintptr_t)self)
            {
            E_10057511:;
                ((struct o_100574a0_v130 *)eax)->f_84 = 0u;
            }
        }
    E_10057517:;
        if (((struct o_10034c70_2 *)eax)->f_c != 0)
        {
            eax = ((struct o_10034c70_2 *)eax)->f_c;
            goto L_10057504;
        }
        eax = ((struct o_10034c70_2 *)eax)->f_c;
    }
E_1005751e:;
    if (self->f_84 != 0)
    {
        ecx = self->f_84;
    E_10057528:;
        *out_ebp = (uintptr_t)(&self->f_34);
        t12 = YmParentTask_Resume((struct o_10074a50_0 *)((struct o_100574a0_v134 *)ecx), eax, edx, out_edx);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_1005752d:;
    if (self->f_90 != 0)
    {
        ecx = self->f_90;
    E_10057537:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t14 = (CXiSchStatus_Release(-20, (uintptr_t)((struct o_10004f10_18 *)ecx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_1005753c:;
    *out_edx = edx;
    t16 = self->f_80->f_0;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)t16, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (self->f_ac == 0)
    {
        eax = self->f_ac;
        edx = t18;
    }
    else
    {
        eax = self->f_ac;
        ecx = t17;
    E_10057553:;
        t19 = self->f_b0;
        *out_eax = eax;
        *out_edx = t19;
        t20 = XI_CALL_AT(-16, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t19);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_10057560:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (XI_AT(-20) YmAttachments_YmAttachments_are_both_valid((struct o_1003b690_0 *)(&self->f_34), (*out_edx), out_edx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    ebx = 0x10u;
    edi = (uintptr_t)(&self->p_140);
L_10057572:;
E_10057572:;
    *out_eax = eax;
    {
        *out_edx = edx;
        t24 = script_value_free_owned_string(-20, (uint32_t)edi - 8u, (*out_eax), out_edx);
    }
    t25 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t24;
        edx = t25;
        ebx = ebx - 1u;
        edi = (uint32_t)edi - 8u;
        goto L_10057572;
    }
    eax = t24;
    edx = t25;
E_1005757f:;
    *out_eax = eax;
    t26 = ((XI_AT(-20) YmSchedulerTask_free_buffers((struct o_10055650_0 *)(&self->p_b4), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (XI_AT(-20) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t29;
    {
        *out_edx = t29;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t28, out_edx));
    }
    return;
}

#undef script_value_free_owned_string
#undef CXiSchStatus_Release
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) YmSchedulerTask_dtor(((a0) == 0x100574c1u ? 1u : (a0) == 0x100574d2u ? 2u : (a0) == 0x100574ddu ? 3u : (a0) == 0x100574eeu ? 4u : (a0) == 0x100574ffu ? 5u : (a0) == 0x10057504u ? 6u : (a0) == 0x10057509u ? 7u : (a0) == 0x10057511u ? 8u : (a0) == 0x10057517u ? 9u : (a0) == 0x1005751eu ? 10u : (a0) == 0x10057528u ? 11u : (a0) == 0x1005752du ? 12u : (a0) == 0x10057537u ? 13u : (a0) == 0x1005753cu ? 14u : (a0) == 0x10057553u ? 15u : (a0) == 0x10057560u ? 16u : (a0) == 0x10057572u ? 17u : (a0) == 0x1005757fu ? 18u : 0u), (struct o_100574a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_100574a0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
