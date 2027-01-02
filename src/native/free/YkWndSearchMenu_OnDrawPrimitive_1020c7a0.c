/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c7a0 */
#define XI_TYPED
#include "YkWndSearchMenu_OnDrawPrimitive_1020c7a0.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t YkWndSearchMenu_OnDrawPrimitive(struct o_1020c7a0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101359c0_v40 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1013ff90_v14 *ecx;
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&l_8);
    t1 = (uintptr_t)self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t2 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t1, 1u, (uintptr_t)(&l_8), 1u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx));
    if (self->f_8->f_4c != 1u)
    {
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0x80808080u;
        t14 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
        l_20.f_0 = t14;
        t15 = (uint32_t)((int16_t)l_8.f_0_2);
        l_24.f_0 = t15;
        *out_eax = self->f_14;
        *out_edx = t15;
        t16 = self->f_14;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (XI_AT(-40) YmMenuShape_Draw(0u, (uintptr_t)self->a_18[(int32_t)((uint32_t)t16)], 0u, t15, t14, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    else
    {
        eax = t2;
        ecx = self->f_8;
        if (((int16_t)ecx->f_5e) <= 0)
        {
            l_14.f_0 = 0u;
            l_18.f_0 = 0u;
            l_1c.f_0 = 0u;
            l_20.f_0 = 0x80805020u;
            l_24.f_0 = 0x3f800000u;
            l_28.f_0 = 0x3f800000u;
            t9 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
            l_2c.f_0 = t9;
            t10 = (uint32_t)((int16_t)l_8.f_0_2);
            l_30.f_0 = t10;
            *out_eax = self->f_14;
            *out_edx = t10;
            t11 = self->f_14;
            {
                pnx_callee_eax = (*out_eax);
                t12 = (XI_AT(-52) YmMenuShape_ExtraDraw(0u, (uintptr_t)self->a_18[(int32_t)((uint32_t)t11)], 0x3f800000u, 0x80805020u, 0u, 0u, t10, t9, 0x3f800000u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ecx->f_5e;
            l_14.f_0 = eax;
            l_18.f_0 = 0x1eu;
            t3 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
            l_1c.f_0 = t3;
            t4 = l_8.f_0_4;
            l_20.f_0 = t4;
            t5 = (uintptr_t)self->a_18[(int32_t)((uint32_t)self->f_14)];
            l_24.f_0 = t5;
            *out_eax = t5;
            *out_edx = self->f_14;
            t6 = self->f_14;
            {
                pnx_callee_eax = (*out_eax);
                reg_ecx = (uintptr_t)ecx;
                t7 = ((XI_AT(-40) CTkMenuCtrlData_Blur4Draw(t5, t4, t3, 0x1eu, eax, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
            }
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = eax;
    t19 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 4u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx));
    if (self->f_8->f_4c != 4u)
    {
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0x80808080u;
        t31 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
        l_20.f_0 = t31;
        t32 = (uint32_t)((int16_t)l_8.f_0_2);
        l_24.f_0 = t32;
        *out_eax = self->f_20;
        *out_edx = t32;
        t33 = self->f_20;
        {
            pnx_callee_eax = (*out_eax);
            t34 = (XI_AT(-40) YmMenuShape_Draw(0u, (uintptr_t)self->a_24[(int32_t)((uint32_t)t33)], 0u, t32, t31, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
    else
    {
        eax = t19;
        ecx = self->f_8;
        if (((int16_t)ecx->f_5e) <= 0)
        {
            l_14.f_0 = 0u;
            l_18.f_0 = 0u;
            l_1c.f_0 = 0u;
            l_20.f_0 = 0x80805020u;
            l_24.f_0 = 0x3f800000u;
            l_28.f_0 = 0x3f800000u;
            t26 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
            l_2c.f_0 = t26;
            t27 = (uint32_t)((int16_t)l_8.f_0_2);
            l_30.f_0 = t27;
            *out_eax = self->f_20;
            *out_edx = t27;
            t28 = self->f_20;
            {
                pnx_callee_eax = (*out_eax);
                t29 = (XI_AT(-52) YmMenuShape_ExtraDraw(0u, (uintptr_t)self->a_24[(int32_t)((uint32_t)t28)], 0x3f800000u, 0x80805020u, 0u, 0u, t27, t26, 0x3f800000u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ecx->f_5e;
            l_14.f_0 = eax;
            l_18.f_0 = 0x1eu;
            t20 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
            l_1c.f_0 = t20;
            t21 = l_8.f_0_4;
            l_20.f_0 = t21;
            t22 = (uintptr_t)self->a_24[(int32_t)((uint32_t)self->f_20)];
            l_24.f_0 = t22;
            *out_eax = t22;
            *out_edx = self->f_20;
            t23 = self->f_20;
            {
                pnx_callee_eax = (*out_eax);
                reg_ecx = (uintptr_t)ecx;
                t24 = ((XI_AT(-40) CTkMenuCtrlData_Blur4Draw(t22, t21, t20, 0x1eu, eax, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
            }
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 5u;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = eax;
    t36 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 5u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx));
    if (self->f_8->f_4c != 5u)
    {
        goto L_1020c94d;
    }
    eax = t36;
    ecx = self->f_8;
    if (((int16_t)ecx->f_5e) <= 0)
    {
        goto L_1020c91d;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ecx->f_5e;
    l_14.f_0 = eax;
    l_18.f_0 = 0x1eu;
    t37 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_1c.f_0 = t37;
    t38 = l_8.f_0_4;
    l_20.f_0 = t38;
    t39 = (uintptr_t)self->a_2c[(int32_t)((uint32_t)self->f_20)];
    l_24.f_0 = t39;
    *out_eax = t39;
    *out_edx = self->f_20;
    t40 = self->f_20;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)ecx;
        t41 = ((XI_AT(-40) CTkMenuCtrlData_Blur4Draw(t39, t38, t37, 0x1eu, eax, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t42;
    return t41;
L_1020c91d:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x80805020u;
    l_24.f_0 = 0x3f800000u;
    l_28.f_0 = 0x3f800000u;
    t43 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
    l_2c.f_0 = t43;
    t44 = (uint32_t)((int16_t)l_8.f_0_2);
    l_30.f_0 = t44;
    *out_eax = self->f_20;
    *out_edx = t44;
    t45 = self->f_20;
    {
        pnx_callee_eax = (*out_eax);
        t46 = (XI_AT(-52) YmMenuShape_ExtraDraw(0u, (uintptr_t)self->a_2c[(int32_t)((uint32_t)t45)], 0x3f800000u, 0x80805020u, 0u, 0u, t44, t43, 0x3f800000u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t47 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t47;
    return t46;
L_1020c94d:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t48 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
    l_20.f_0 = t48;
    t49 = (uint32_t)((int16_t)l_8.f_0_2);
    l_24.f_0 = t49;
    *out_eax = self->f_20;
    *out_edx = t49;
    t50 = self->f_20;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (XI_AT(-40) YmMenuShape_Draw(0u, (uintptr_t)self->a_2c[(int32_t)((uint32_t)t50)], 0u, t49, t48, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t52 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t52;
    return t51;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndSearchMenu_OnDrawPrimitive((struct o_1020c7a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
