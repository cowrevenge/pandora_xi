/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bac90 */
#define XI_TYPED
#include "XiEvent_CodeEntityRenderFlagsMulti_100bac90.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_1008aba0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_a_1008ab70.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "event_set_entity_render_flag_10087120.h"
#include "npc_table_set_name_display_mode_1008aa80.h"

void XiEvent_CodeEntityRenderFlagsMulti(struct o_100b1150_1 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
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
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    t1 = ((uint32_t)in_edx & 0xffff0000u) | self->f_256;
    t2 = ((uint32_t)self->f_20 & 0xffffff00u) | (*(uint8_t *)((intptr_t)(int32_t)((uint16_t)t1) + self->f_20 + 1));
    if (((uint8_t)t2) > 0x1cu)
    {
        ebx = in_ebx;
        goto L_100bb101;
    }
    eax = (uint8_t)t2;
    ecx = t2;
    edx = t1;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100bacc2;
        case 1:
            goto L_100bacd1;
        case 2:
            goto L_100bacf9;
        case 3:
            goto L_100bad2a;
        case 4:
            goto L_100bad5b;
        case 5:
            goto L_100badac;
        case 6:
            goto L_100baddd;
        case 7:
            goto L_100bae0a;
        case 8:
            goto L_100bae37;
        case 9:
            goto L_100bae5f;
        case 10:
            goto L_100bae63;
        case 11:
            goto L_100bae7a;
        case 12:
            goto L_100bae9f;
        case 13:
            goto L_100baec4;
        case 14:
            goto L_100baeec;
        case 15:
            goto L_100baf11;
        case 16:
            goto L_100baf25;
        case 17:
            goto L_100baf39;
        case 18:
            goto L_100baf54;
        case 19:
            goto L_100baf7c;
        case 20:
            goto L_100bafa4;
        case 21:
            goto L_100bafca;
        case 22:
            goto L_100baff0;
        case 23:
            goto L_100bb016;
        case 24:
            goto L_100bb03c;
        case 25:
            ;
        case 26:
            goto L_100bb062;
        case 27:
            ;
        case 28:
            goto L_100bb0a2;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100bacc2:;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)edx + 2u));
    return;
L_100bacd1:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ((struct o_10077950_v12 *)eax)->f_120_4 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 | 2u);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bacf9:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        goto L_100bae6d;
    }
    eax = g_10480af0.a_0[self->f_2_2];
    t31 = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 & 0xfffffffdu;
    ((struct o_10077950_v12 *)eax)->f_120_4 = t31;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bad2a:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        goto L_100bae6d;
    }
    eax = g_10480af0.a_0[self->f_2_2];
    t30 = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 | 4u;
    ((struct o_10077950_v12 *)eax)->f_120_4 = t30;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bad5b:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        goto L_100bae6d;
    }
    eax = g_10480af0.a_0[self->f_2_2];
    if (((struct o_10077950_v12 *)eax)->f_174 != 0)
    {
        goto L_100bad90;
    }
    ecx = ((struct o_10077950_v12 *)eax)->f_174;
    if (((struct o_10077950_v12 *)eax)->f_1bc == 0u)
    {
        goto L_100bad90;
    }
    self->f_25a = (uint8_t)1u;
    return;
L_100bad90:;
    t29 = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 & 0xfffffffbu;
    ((struct o_10077950_v12 *)eax)->f_120_4 = t29;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100badac:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        goto L_100bae6d;
    }
    eax = g_10480af0.a_0[self->f_2_2];
    t28 = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 | 8u;
    ((struct o_10077950_v12 *)eax)->f_120_4 = t28;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100baddd:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        goto L_100bae6d;
    }
    eax = g_10480af0.a_0[self->f_2_2];
    t27 = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 & 0xfffffff7u;
    ((struct o_10077950_v12 *)eax)->f_120_4 = t27;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bae0a:;
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        goto L_100bae6d;
    }
    eax = g_10480af0.a_0[self->f_2_2];
    t26 = (uint32_t)((struct o_10077950_v12 *)eax)->f_128 & 0xfffffffdu;
    ((struct o_10077950_v12 *)eax)->f_128 = t26;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bae37:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ((struct o_10077950_v12 *)eax)->f_128 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)eax)->f_128 | 2u);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bae5f:;
    l_10.f_0 = 1u;
    loc_10 = 1u;
L_100bae65:;
    event_set_entity_render_flag(loc_10);
L_100bae6d:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bae63:;
    l_10.f_0 = 0u;
    loc_10 = 0u;
    goto L_100bae65;
L_100bae7a:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ((struct o_10077950_v12 *)eax)->f_120_4 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 | 0x40u);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bae9f:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ((struct o_10077950_v12 *)eax)->f_120_4 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 & 0xffffffbfu);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100baec4:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ((struct o_10077950_v12 *)eax)->f_130 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)eax)->f_130 | 2u);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100baeec:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ((struct o_10077950_v12 *)eax)->f_130 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)eax)->f_130 & 0xfffffffdu);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100baf11:;
    g_10489900 = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100baf25:;
    g_10489900 = (uint8_t)0u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100baf39:;
    l_10.f_0 = 2u;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t25 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    g_1035af3c = t25;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100baf54:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ((struct o_10077950_v12 *)eax)->f_128 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)eax)->f_128 | 0x1000000u);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100baf7c:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        ((struct o_10077950_v12 *)eax)->f_128 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)eax)->f_128 & 0xfeffffffu);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bafa4:;
    l_10.f_0 = 2u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t22 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    l_10.f_0 = t22;
    t24 = self->f_2_2;
    l_14.f_0 = t24;
    npc_table_set_name_display_mode(t24, t22);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100bafca:;
    l_10.f_0 = 2u;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t19 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    l_10.f_0 = t19;
    t21 = self->f_2_2;
    l_14.f_0 = t21;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_c(t21, t19);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100baff0:;
    l_10.f_0 = 2u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t15 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    l_10.f_0 = t15;
    t18 = self->f_2_2;
    l_14.f_0 = t18;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_b(t18, t15);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100bb016:;
    l_10.f_0 = 2u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t12 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    l_10.f_0 = t12;
    t14 = self->f_2_2;
    l_14.f_0 = t14;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_a(t14, t12);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100bb03c:;
    l_10.f_0 = 2u;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t9 = ((XI_AT(-20) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    l_10.f_0 = t9;
    t11 = self->f_2_2;
    l_14.f_0 = t11;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step(t11, t9);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100bb062:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        t8 = (uint32_t)((struct o_10077950_v12 *)eax)->f_13c_4 ^ (((((uint32_t)((int8_t)(((uint8_t)((uint32_t)ecx)) == 0x19u))) << 0x13u) ^ (uint32_t)((struct o_10077950_v12 *)eax)->f_13c_4) & 0x80000u);
        ((struct o_10077950_v12 *)eax)->f_13c_4 = t8;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100bb0a2:;
    l_10.f_0 = in_ebx;
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 2u;
    *out_edx = edx;
    t4 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    l_1c.f_0 = t4;
    t6 = (uint32_t)(XI_AT(-32) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t4, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t5, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t6) == 1u)
    {
        ebx = ((uint8_t)((uint32_t)ecx)) == 0x1bu;
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            ecx = g_10480af0.a_0[(uint16_t)l_8];
            t7 = ((((uint32_t)ebx) & 1u) << 0x13u) ^ ((uint32_t)((struct o_10077950_v12 *)ecx)->f_13c_4 & 0xfff7ffffu);
            ((struct o_10077950_v12 *)ecx)->f_13c_4 = t7;
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    ebx = l_10.f_0;
L_100bb101:;
    *out_ebx = ebx;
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
#define XiEvent_CodeEntityRenderFlagsMulti(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiEvent_CodeEntityRenderFlagsMulti((struct o_100b1150_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
