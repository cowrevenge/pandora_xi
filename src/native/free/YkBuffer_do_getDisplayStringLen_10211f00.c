/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211f00 */
#define XI_TYPED
#include "YkBuffer_do_getDisplayStringLen_10211f00.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"
#include "menu_do_Draw_102167d0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

void YkBuffer_do_getDisplayStringLen(struct o_10211f00_0 *self, struct o_10003640_1 *arg1, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10211f00_v99 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10211f00_v99 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v5 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_1012d8c0_v106 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    struct o_10211f00_v111 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-24, (uintptr_t)t1->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        t5 = arg_0x8;
        l_1c.f_0 = t5;
        l_20.f_0 = (uintptr_t)arg1;
        l_24.f_0 = eax;
        *out_eax = eax;
        *out_edx = (uintptr_t)arg1;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)(&self->f_10);
            t6 = ((XI_AT(-40) YkBuffer_wraps_mojishadow_do_next_char_to_sq((struct x_menu_conf1 *)eax, arg1, t5, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    t9 = self->f_1a;
    self->f_2c = (uint16_t)0x10u;
    self->f_2e = (uint16_t)((uint16_t)t9);
    t10 = self->f_10;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    self->f_28 = (uint16_t)((uint16_t)(t10 + 0x10u));
    t11 = self->f_12;
    self->f_2a = (uint16_t)((uint16_t)(((uint16_t)t9) + t11));
    t12 = self->f_18;
    self->f_30 = (uint16_t)((uint16_t)t12);
    self->f_32 = (uint16_t)0xeu;
    if (((uint8_t)arg3) == 0u)
    {
        eax = (((((uint32_t)eax | t9) & 0xffff0000u) | t12) & 0xffffff00u) | ((uint8_t)arg3);
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(t10 + 0x10u));
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)t9) + t11));
    }
    else
    {
        eax = (((((uint32_t)eax | t9) & 0xffff0000u) | t12) & 0xffffff00u) | ((uint8_t)arg3);
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(t10 + 0x10u));
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)t9) + t11));
        arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    t13 = (uint32_t)arg_0x8;
    l_24.f_0 = t13;
    t14 = self->f_30;
    l_28.f_0 = t14;
    t15 = (uint32_t)((int16_t)self->f_2a);
    l_2c.f_0 = t15;
    t16 = (uint32_t)((int16_t)self->f_28);
    l_30.f_0 = t16;
    t17 = self->f_24;
    *out_edx = t16;
    {
        l_30.f_0 = t16;
        l_2c.f_0 = t15;
        l_28.f_0 = t14;
        l_24.f_0 = t13;
        pnx_callee_eax = t14;
        t18 = (XI_AT(-52) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)t17, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    l_34.f_0 = t18;
    *out_edx = t19;
    {
        l_34.f_0 = t18;
        pnx_callee_eax = t18;
        t20 = (uint32_t)(XI_AT(-56) XiTextInputContext_getDisplayString(0u, (uintptr_t)t17, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t21 = (*out_edx);
    l_38.f_0 = t20;
    *out_edx = t21;
    t22 = XI_CALL_AT(-32, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 6u, (uintptr_t)t20, (uintptr_t)l_34.f_0, (uintptr_t)l_30.f_0, (uintptr_t)l_2c.f_0, (uintptr_t)l_28.f_0, (uintptr_t)l_24.f_0);
    t23 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = reg_ebx;
        t24 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&l_10), (uintptr_t)(&l_10), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = self->f_28;
    t27 = self->f_2a;
    l_10.f_0 = (uint16_t)((uint16_t)(t26 - 0x10u));
    t28 = self->f_36;
    *((uint16_t *)&l_10.p_4) = (uint16_t)0xfff0u;
    *((uint16_t *)&l_10.p_6) = (uint16_t)0u;
    *((uint16_t *)&l_10.p_2) = (uint16_t)((uint16_t)t27);
    if (!(t28 & 1u))
    {
        eax = ((((uint32_t)t24 & 0xffff0000u) | ((uint16_t)(t26 - 0x10u))) & 0xffffff00u) | t28;
        ecx = ((uint32_t)t25 & 0xffff0000u) | t27;
    }
    else
    {
        l_1c.f_0 = (uintptr_t)arg1;
        l_20.f_0 = 1u;
        l_24.f_0 = 0u;
        l_28.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        t29 = g_10664530;
        {
            pnx_callee_eax = (*out_eax);
            t30 = (XI_AT(-44) menu_do_Draw(0u, (struct o_102167d0_1 *)t29, 0u, 1u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, (struct o_102167d0_1 *)reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)(&l_10), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t31 = (*out_ecx);
        eax = t30;
        ecx = t31;
    }
    if ((self->f_36 & 2u) == 0u)
    {
        goto L_10212022;
    }
    l_1c.f_0 = (uintptr_t)arg1;
    l_20.f_0 = 0u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&l_10);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-44) menu_do_Draw(0u, (struct o_102167d0_1 *)g_10664530, 1u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, (struct o_102167d0_1 *)reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)(&l_10), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_1a = (uint16_t)((uint16_t)(self->f_1a + self->f_32));
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return;
L_10212022:;
    self->f_1a = (uint16_t)((uint16_t)(self->f_1a + self->f_32));
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBuffer_do_getDisplayStringLen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) YkBuffer_do_getDisplayStringLen((struct o_10211f00_0 *)(uintptr_t)(a0), (struct o_10003640_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
