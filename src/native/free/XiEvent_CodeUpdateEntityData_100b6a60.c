/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6a60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeUpdateEntityData_100b6a60.h"
#include "XiEvent_CodeUpdateEntityData_inner_step_1008a790.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeUpdateEntityData(struct o_100b6a60_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d25;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = self->f_20->a_1[self->f_256];
    if ((uint32_t)t1 > 8u)
    {
        goto L_100b6db8;
    }
    eax = t1;
    edx = t1;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100b6a90;
        case 1:
            goto L_100b6acc;
        case 2:
            goto L_100b6b2e;
        case 3:
            goto L_100b6b6a;
        case 4:
            goto L_100b6bcc;
        case 5:
            goto L_100b6c47;
        case 6:
            goto L_100b6cb7;
        case 7:
            goto L_100b6d29;
        case 8:
            goto L_100b6d65;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b6a90:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = self->f_2_2;
        l_18.f_0 = 2u;
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            reg_ecx = (uintptr_t)self;
            t37 = ((XI_AT(-28) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        }
        ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_dc = t37;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100b6acc:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = edx;
    t32 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t33 = (*out_edx);
    l_20.f_0 = t32;
    t34 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t32, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t33, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t34) != 1u)
    {
        goto L_100b6db1;
    }
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        goto L_100b6db1;
    }
    eax = g_10480af0.a_0[(uint16_t)l_8];
    edx = (uint16_t)l_8;
    edi = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_8]);
    l_18.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t35 = ((XI_AT(-28) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = l_14.f_0;
    ((struct o_10077950_v12 *)((uintptr_t *)edi)[0])->f_dc = t35;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t36;
    return;
L_100b6b2e:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        edx = self->f_2_2;
        l_18.f_0 = 2u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            reg_ecx = (uintptr_t)self;
            t31 = ((XI_AT(-28) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        }
        ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_e0 = t31;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100b6b6a:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = edx;
    t26 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t27 = (*out_edx);
    l_20.f_0 = t26;
    t28 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t26, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t27, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t28) != 1u)
    {
        goto L_100b6db1;
    }
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        goto L_100b6db1;
    }
    eax = g_10480af0.a_0[(uint16_t)l_8];
    edx = (uint16_t)l_8;
    edi = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_8]);
    l_18.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t29 = ((XI_AT(-28) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = l_14.f_0;
    ((struct o_10077950_v12 *)((uintptr_t *)edi)[0])->f_e0 = t29;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t30;
    return;
L_100b6bcc:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_8);
    t19 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t20 = (*out_edx);
    l_20.f_0 = t19;
    t21 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t19, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t20, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    t22 = (*out_edx);
    if (((uint8_t)t21) != 1u)
    {
        goto L_100b6db1;
    }
    edx = t22;
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        goto L_100b6db1;
    }
    eax = g_10480af0.a_0[(uint16_t)l_8];
    if (((struct o_10077950_v12 *)eax)->f_d4 == 0)
    {
        goto L_100b6db1;
    }
    edi = ((struct o_10077950_v12 *)eax)->f_d4;
    l_18.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t23 = ((XI_AT(-28) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_8 = t23;
    t24 = l_14.f_0;
    d25 = xi_fr(pnx_fcw, ((double)((int32_t)t23)) * ((double)g_1032a378));
    ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x260, 0x2bc))))->f_168 = (float)((float)d25);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t24;
    return;
L_100b6c47:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = edx;
    t14 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t15 = (*out_edx);
    l_20.f_0 = t14;
    t16 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t14, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t15, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t16) == 1u)
    {
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_8];
            t17 = ((struct o_10077950_v12 *)eax)->f_120_4;
            t18 = (uint32_t)t17 ^ (((self->f_20->a_6[self->f_256] << 0x15u) ^ (uint32_t)t17) & 0x200000u);
            ((struct o_10077950_v12 *)eax)->f_120_4 = t18;
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
L_100b6cb7:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = edx;
    t9 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_edx);
    l_20.f_0 = t9;
    t11 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t9, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t10, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t11) != 1u)
    {
        goto L_100b6d1a;
    }
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        goto L_100b6d1a;
    }
    eax = g_10480af0.a_0[(uint16_t)l_8];
    if (((struct o_10077950_v12 *)eax)->f_1c4 == 0)
    {
        goto L_100b6d1a;
    }
    edx = ((struct o_10077950_v12 *)eax)->f_1c4;
    if (((struct o_10077950_v12 *)eax)->f_a0 == 0)
    {
        goto L_100b6d1a;
    }
    ecx = ((struct o_10077950_v12 *)eax)->f_a0;
    l_18.f_0 = ecx;
    l_1c.f_0 = edx;
    *out_eax = ((struct o_100983a0_v17 *)ecx)->f_0;
    t12 = ((struct o_100983a0_v17 *)ecx)->f_0;
    t13 = XI_CALL_AT(-20, (uintptr_t)((struct o_10021680_v44 *)t12)->a_0[5].f_48_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)edx, (uintptr_t)ecx);
    if (((uint8_t)t13) != 1u)
    {
        goto L_100b6d1a;
    }
    eax = t13;
    self->f_25a = (uint8_t)((uint8_t)eax);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
L_100b6d1a:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
L_100b6d29:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        l_18.f_0 = 2u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            reg_ecx = (uintptr_t)self;
            t8 = ((XI_AT(-28) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        }
        l_18.f_0 = t8;
        XiEvent_CodeUpdateEntityData_inner_step((struct o_1008a790_0 *)g_10480af0.a_0[self->f_2_2], g_10480af0.a_0[self->f_2_2], t8, (*out_edx));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100b6d65:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = edx;
    t3 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    l_20.f_0 = t3;
    t5 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t3, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t4, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t5) == 1u)
    {
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_8];
            edx = (uint16_t)l_8;
            edi = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_8]);
            l_18.f_0 = 6u;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                reg_ecx = (uintptr_t)self;
                t6 = ((XI_AT(-28) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
            }
            t7 = (*out_edx);
            l_18.f_0 = t6;
            XiEvent_CodeUpdateEntityData_inner_step((struct o_1008a790_0 *)((uintptr_t *)edi)[0], ((uintptr_t *)edi)[0], t6, (*out_edx));
        }
    }
L_100b6db1:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
L_100b6db8:;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeUpdateEntityData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a4) XiEvent_CodeUpdateEntityData((struct o_100b6a60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
