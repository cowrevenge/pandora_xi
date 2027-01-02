/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe0b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "BlueMagicSetListMenu_OnDrawPrimitive_101fe0b0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "menu_bluinven_fn_101fdc20_101fdc20.h"
#include "menu_bluinven_fn_101fdcc0_101fdcc0.h"
#include "mojishadow_10129f00.h"

uintptr_t BlueMagicSetListMenu_OnDrawPrimitive(uintptr_t self, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    struct x_menu_conf1 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_101fe0b0_v107 *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint8_t *t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint8_t *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    struct x_menu_conf1 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_101fe0b0_0 *)self)->f_16 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_101fe0b0_0 *)self)->f_16;
        edx = in_edx;
        loc_4 = self;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_101fe0b0_0 *)self)->f_16;
        if (((struct o_101fe0b0_0 *)self)->f_30 == 0u)
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_101fe0b0_0 *)self)->f_30;
            ecx = self;
            edx = in_edx;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_101fe0b0_0 *)self)->f_30;
            t1 = ((uint32_t)self & 0xffff0000u) | ((uint16_t)(((struct o_101fe0b0_0 *)self)->f_26 + 0x10u));
            t2 = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)(((struct o_101fe0b0_0 *)self)->f_24 + 8u));
            *out_edx = t2;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_ecx = (uintptr_t)g_10621808;
                ((XI_AT(-40) CTkItemData_IsLoaded(eax, t2, t1, 0x3f800000u, 0u, 0x80808080u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t3 = (*out_edx);
            t4 = ((struct o_101fe0b0_0 *)self)->f_30;
            *out_eax = t4;
            *out_edx = t3;
            t5 = (uintptr_t)g_10621808;
            t6 = (XI_AT(-16) CTkItemData_GetItemDataMenber(0u, t5, t4, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (t6 == 0)
            {
                eax = t6;
                ecx = t7;
                edx = t8;
            }
            else
            {
                eax = t6;
                t9 = ((struct o_101ec920_v139 *)eax)->f_14c8;
                t10 = ((uint32_t)((int16_t)((struct o_101fe0b0_0 *)self)->f_26)) + 0x18u;
                t11 = ((uint32_t)((int16_t)((struct o_101fe0b0_0 *)self)->f_24)) + 0x2cu;
                *out_eax = t11;
                *out_ecx = t9;
                *out_edx = t10;
                {
                    pnx_callee_eax = (*out_eax);
                    t12 = ((XI_AT(-32) mojishadow(t11, t10, t9, 0u, 0x80509050u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t13 = (*out_ecx);
                t14 = (*out_edx);
                eax = t12;
                ecx = t13;
                edx = t14;
            }
        }
        ((struct o_101fe0b0_0 *)self)->f_1c_2 = (uint16_t)((uint16_t)(((struct o_101fe0b0_0 *)self)->f_1c_2 + ((uint16_t)((uint32_t)((int8_t)((struct o_101fe0b0_0 *)self)->f_1f)))));
        if (((int16_t)((struct o_101fe0b0_0 *)self)->f_1c_2) <= 160)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101fe0b0_0 *)self)->f_1c_2;
            if (((int16_t)((uint32_t)eax)) < 96)
            {
                ((struct o_101fe0b0_0 *)self)->f_1f = (uint8_t)8u;
            }
        }
        else
        {
            ((struct o_101fe0b0_0 *)self)->f_1f = (uint8_t)0xf8u;
        }
        ((struct o_101fe0b0_0 *)self)->f_1a_2 = (uint16_t)((uint16_t)(((struct o_101fe0b0_0 *)self)->f_1a_2 + 2u));
        t15 = ((struct o_101fe0b0_0 *)self)->f_1a_2;
        ((struct o_101fe0b0_0 *)self)->f_1d_1 = (uint8_t)0u;
        if (((int16_t)t15) >= 128)
        {
            ((struct o_101fe0b0_0 *)self)->f_1a_2 = (uint16_t)0x30u;
        }
        ((struct o_101fe0b0_0 *)self)->f_1b_1 = (uint8_t)0u;
        ebp = self + 0x66u;
        esi = 0xcu;
    L_101fe179:;
        if (((struct o_101fe0b0_v68 *)ebp)[-1].f_6 != 0xffffu)
        {
            t16 = (uint32_t)((int8_t)((struct o_101fe0b0_v68 *)ebp)[-1].f_f);
            t17 = (uint32_t)((int8_t)((struct o_101fe0b0_v68 *)ebp)[-1].f_e);
            t18 = ((struct o_101fe0b0_v68 *)ebp)[-1].f_a;
            *out_edx = (uintptr_t)t18;
            ((XI_AT(-44) menu_bluinven_fn_101fdcc0((struct o_101fdcc0_0 *)self, reg_esi, (uintptr_t)t18, t17, t16, (uint32_t)((int8_t)((struct o_101fe0b0_v68 *)ebp)->f_0_1), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t19 = (*out_edx);
            edx = t19;
        }
        if (((uint32_t)esi) != 1u)
        {
            ebp = (uintptr_t)((((struct o_101fe0b0_v68 *)ebp) + (1)));
            esi = ((uint32_t)esi) - 1u;
            goto L_101fe179;
        }
        t20 = ((struct o_101fe0b0_0 *)self)->f_18;
        *out_eax = t20;
        *out_edx = edx;
        t21 = ((struct o_101fe0b0_v107 *)(XI_AT(-28) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t20, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t22 = (*out_edx);
        if (t21 == 0)
        {
            eax = (uintptr_t)t21;
            edx = t22;
            loc_4 = self;
        }
        else
        {
            eax = (uintptr_t)t21;
            edx = t22;
            if (((struct o_101fe0b0_v107 *)eax)->f_1530 == 0)
            {
                loc_4 = self;
            }
            else
            {
                ebx = ((struct o_101fe0b0_v107 *)eax)->f_1530;
                ebp = 0u;
            L_101fe1ca:;
                t23 = xi_divs((uint32_t)ebp, 5u);
                t24 = xi_mods((uint32_t)ebp, 5u);
                t25 = (uint32_t)((int8_t)((uint8_t *)ebx)[(int32_t)((uint32_t)ebp)]);
                *out_ebx = ebx;
                *out_edx = t25;
                (XI_AT(-36) menu_bluinven_fn_101fdc20((struct o_101fdc20_0 *)self, t25, t24, t23, reg_ebp, (*out_ebx), reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, out_ecx));
                t26 = (uint32_t)(*out_edx);
                if (((int32_t)(((uint32_t)ebp) + 1u)) < 25)
                {
                    ebp = ((uint32_t)ebp) + 1u;
                    goto L_101fe1ca;
                }
                edx = t26;
                esi = self + 0x66u;
                loc_4 = 0xcu;
            L_101fe1f3:;
                if (((struct o_101fe0b0_v133 *)esi)[-1].f_6 != 0xffffu)
                {
                    eax = 0x1000000u;
                    ecx = ebx;
                    ebp = *(uint32_t *)((unsigned char *)((struct o_101fe0b0_v133 *)esi) - XI_BY(14, 18));
                L_101fe206:;
                    if ((((uint32_t)eax) & ((uint32_t)ebp)) == 0u)
                    {
                        goto L_101fe216;
                    }
                    if ((*((uint8_t *)ecx)) == ((*((struct o_101fe0b0_v133 *)esi)[-1].f_a) & 0xfu))
                    {
                        goto L_101fe272;
                    }
                L_101fe216:;
                    if ((((uint32_t)eax) >> 1u) != 0u)
                    {
                        eax = ((uint32_t)eax) >> 1u;
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                        goto L_101fe206;
                    }
                    t30 = (uint32_t)((int8_t)((struct o_101fe0b0_v133 *)esi)[-1].f_f);
                    t31 = (uint32_t)((int8_t)((struct o_101fe0b0_v133 *)esi)[-1].f_e);
                    t32 = ((struct o_101fe0b0_v133 *)esi)[-1].f_a;
                    eax = t31;
                    edx = t30;
                    loc_18 = 3u;
                    loc_1c = (uint32_t)((int8_t)((struct o_101fe0b0_v133 *)esi)->f_0_1);
                    loc_20 = t30;
                    loc_24 = t31;
                    loc_28 = (uintptr_t)t32;
                L_101fe231:;
                    *out_edx = (uint32_t)edx;
                    ((XI_AT(-44) menu_bluinven_fn_101fdcc0((struct o_101fdcc0_0 *)self, reg_esi, (uintptr_t)((struct x_menu_conf1 *)loc_28), loc_24, loc_20, loc_1c, loc_18, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    t33 = (*out_edx);
                    edx = t33;
                }
                if (((uint32_t)loc_4) != 1u)
                {
                    esi = (uintptr_t)((((struct o_101fe0b0_v133 *)esi) + (1)));
                    loc_4 = ((uint32_t)loc_4) - 1u;
                    goto L_101fe1f3;
                }
                eax = ((uint32_t)loc_4) - 1u;
                loc_4 = ((uint32_t)loc_4) - 1u;
            }
        }
        if (((struct o_101fe0b0_0 *)self)->f_32 != 0u)
        {
            t34 = (uint32_t)((int8_t)((struct o_101fe0b0_0 *)self)->f_1e);
            t35 = (uint32_t)((int8_t)((struct o_101fe0b0_0 *)self)->f_36);
            t36 = (uint32_t)((int8_t)((struct o_101fe0b0_0 *)self)->f_35);
            t37 = (uint32_t)((int8_t)((struct o_101fe0b0_0 *)self)->f_34);
            t38 = ((struct o_101fe0b0_0 *)self)->f_38;
            *out_eax = (uintptr_t)t38;
            *out_edx = t37;
            t39 = ((XI_AT(-32) menu_bluinven_fn_101fdcc0((struct o_101fdcc0_0 *)self, reg_esi, (uintptr_t)t38, t37, t36, t35, t34, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_101fe272:;
    t27 = (uint32_t)((int8_t)((struct o_101fe0b0_v133 *)esi)[-1].f_f);
    t28 = (uint32_t)((int8_t)((struct o_101fe0b0_v133 *)esi)[-1].f_e);
    t29 = ((struct o_101fe0b0_v133 *)esi)[-1].f_a;
    eax = (uintptr_t)t29;
    edx = t28;
    loc_18 = 4u;
    loc_1c = (uint32_t)((int8_t)((struct o_101fe0b0_v133 *)esi)->f_0_1);
    loc_20 = t27;
    loc_24 = t28;
    loc_28 = (uintptr_t)t29;
    goto L_101fe231;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) BlueMagicSetListMenu_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
