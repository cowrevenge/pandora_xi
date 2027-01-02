/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeResetEntityEventVm_100b3a50.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_XiEvent_reset_entity_event_by_id_100b3cc0.h"
#include "XiEvent_fn_100b3d70_100b3d70.h"
#include "XiEvent_fn_100b3dc0_100b3dc0.h"

void XiEvent_CodeResetEntityEventVm(struct o_100b3a50_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10004ed0_0 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    t1 = self->f_20->a_1[self->f_256];
    if ((uint32_t)t1 > 5u)
    {
        goto L_100b3aac;
    }
    eax = t1;
    edx = t1;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100b3a76;
        case 1:
            goto L_100b3ab1;
        case 2:
            goto L_100b3afd;
        case 3:
            goto L_100b3b97;
        case 4:
            goto L_100b3bf8;
        case 5:
            goto L_100b3c61;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b3a76:;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 2u;
    *out_edx = edx;
    t34 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t35 = (*out_edx);
    l_18.f_0 = t34;
    t36 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t34, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t35, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t37 = (*out_ecx);
    if (((uint8_t)t36) == 1u)
    {
        ecx = t37;
        l_10.f_0 = 0xffffffffu;
        t38 = l_4;
        l_14.f_0 = t38;
        {
            pnx_callee_eax = reg_eax;
            XiEvent_fn_100b3dc0(0u, t38, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
        }
    }
L_100b3aa4:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
L_100b3aac:;
    return;
L_100b3ab1:;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 2u;
    *out_edx = edx;
    t29 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t30 = (*out_edx);
    l_18.f_0 = t29;
    t31 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t29, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t30, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t31) == 1u)
    {
        t32 = self->f_20->a_6[self->f_256];
        l_10.f_0 = t32;
        t33 = l_4;
        l_14.f_0 = t33;
        {
            pnx_callee_eax = reg_eax;
            XiEvent_fn_100b3dc0(0u, t33, t32, &pnx_callee_eax, out_ecx, out_edx);
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    *out_esi = l_c.f_0;
    return;
L_100b3afd:;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = 2u;
    *out_edx = edx;
    t22 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t23 = (*out_edx);
    l_18.f_0 = t22;
    t24 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t22, (struct o_10005a40_v6732 *)(&l_8), (struct o_100af180_3 *)(&l_4), t23, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t24) == 1u)
    {
        t25 = l_4;
        if (g_10480af0.a_0[(uint16_t)t25] != 0)
        {
            eax = (uintptr_t)(&g_10480af0.a_0[(uint16_t)t25]);
            ecx = g_10480af0.a_0[(uint16_t)t25];
            edx = t25;
            if (((struct o_10077950_v12 *)ecx)->f_d4 != 0)
            {
                ecx = ((struct o_10077950_v12 *)ecx)->f_d4;
                l_10.f_0 = in_edi;
                if ((*(uintptr_t *)((unsigned char *)ecx + XI_BY(0x260, 0x2bc))) != 0)
                {
                    t26 = l_8.f_0;
                    self->f_2_2 = (uint16_t)((uint16_t)edx);
                    self->f_8 = t26;
                    t27 = *(uintptr_t *)((unsigned char *)(((struct o_10077950_v12 *)((uintptr_t *)eax)[0])->f_d4) + XI_BY(0x260, 0x2bc));
                    self->f_260 = t27;
                    t28 = (*(uint32_t *)((unsigned char *)(((struct o_10077950_v12 *)((uintptr_t *)eax)[0])->f_d4) + XI_BY(0x264, 0x2c4))) + 1u;
                    *(uint32_t *)((unsigned char *)(((struct o_10077950_v12 *)((uintptr_t *)eax)[0])->f_d4) + XI_BY(0x264, 0x2c4)) = t28;
                    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
                }
            }
        }
    }
    self->f_25a = (uint8_t)1u;
    *out_esi = l_c.f_0;
    return;
L_100b3b97:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
    }
    else
    {
        eax = g_10480af0.a_0[self->f_2_2];
        if (((struct o_10077950_v12 *)eax)->f_d4 == 0)
        {
            eax = ((struct o_10077950_v12 *)eax)->f_d4;
        }
        else
        {
            eax = ((struct o_10077950_v12 *)eax)->f_d4;
            t17 = (*(uint32_t *)((unsigned char *)eax + XI_BY(0x264, 0x2c4))) - 1u;
            t18 = *(uint32_t *)((unsigned char *)eax + XI_BY(0x264, 0x2c4));
            *(uint32_t *)((unsigned char *)eax + XI_BY(0x264, 0x2c4)) = t17;
            if (((int32_t)(t18 - 1u)) < 0)
            {
                *(uint32_t *)((unsigned char *)eax + XI_BY(0x264, 0x2c4)) = 0u;
            }
        }
    }
    t19 = self->f_0_2;
    t20 = self->f_25c;
    t21 = self->f_4;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_8 = t21;
    self->f_2_2 = (uint16_t)((uint16_t)t19);
    self->f_260 = t20;
    self->f_25a = (uint8_t)1u;
    return;
L_100b3bf8:;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 3u;
    *out_edx = (uintptr_t)(&l_8);
    t9 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 3u, &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_edx);
    l_18.f_0 = t9;
    t11 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t9, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t10, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t11) != 1u)
    {
        goto L_100b3c54;
    }
    t12 = self->f_20->a_2[self->f_256];
    l_10.f_0 = t12;
    t13 = self->f_20->a_7[self->f_256];
    l_14.f_0 = t13;
    t14 = self->f_8;
    l_18.f_0 = t14;
    t15 = l_4;
    l_1c.f_0 = t15;
    {
        pnx_callee_eax = reg_eax;
        t16 = (XI_AT(-32) XiEvent_XiEvent_reset_entity_event_by_id(0u, ((void *)(*out_ecx)), t12, t15, t14, t13, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (t16 != 2u)
    {
        goto L_100b3c54;
    }
    self->f_25a = (uint8_t)1u;
    *out_esi = l_c.f_0;
    return;
L_100b3c54:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_esi = l_c.f_0;
    return;
L_100b3c61:;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_8);
    t3 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    l_18.f_0 = t3;
    t5 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t3, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t4, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (((uint8_t)t5) != 1u)
    {
        goto L_100b3aa4;
    }
    edx = t6;
    t7 = l_4;
    l_10.f_0 = t7;
    t8 = XiEvent_fn_100b3d70(t7, &pnx_callee_eax, out_edx);
    if (t8 != 2u)
    {
        goto L_100b3aa4;
    }
    self->f_25a = (uint8_t)1u;
    *out_esi = l_c.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeResetEntityEventVm(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiEvent_CodeResetEntityEventVm((struct o_100b3a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
