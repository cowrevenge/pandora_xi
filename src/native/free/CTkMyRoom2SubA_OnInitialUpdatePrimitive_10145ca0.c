/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145ca0 */
#define XI_TYPED
#include "CTkMyRoom2SubA_OnInitialUpdatePrimitive_10145ca0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

uintptr_t CTkMyRoom2SubA_OnInitialUpdatePrimitive(struct o_10145ca0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = menu_itmstora_fn_100ec470();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        if (self->a_0[0].f_14_4 != 0)
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 4u;
        }
        else
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 5u;
        }
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_8, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    t6 = g_10666e44->f_0;
    *out_eax = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t6, out_ecx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        ecx = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        if (self->a_0[0].f_14_4 != 0)
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 5u;
        }
        else
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 6u;
        }
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_8, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    }
    if (self->a_0[0].f_14_4 != 0)
    {
        eax = self->a_0[0].f_14_4;
    }
    else
    {
        eax = self->a_0[0].f_14_4;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t12 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t13 = (*out_edx);
        if (((uint8_t)t12) != 0u)
        {
            eax = t12;
            edx = t13;
        }
        else
        {
            eax = t12;
            edx = t13;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t14 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    }
    *out_eax = eax;
    *out_ecx = g_104dfd98;
    *out_edx = edx;
    t16 = g_104dfd98;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (uint32_t)(menu_roomlist_fn_100f97a0(t16, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 0u)
    {
        ecx = t18;
    }
    else
    {
        edx = t19;
        t20 = self->a_0[0].f_8_4;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t20, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t21 = (*out_ecx);
        ecx = t21;
    }
    t22 = ((struct o_10010370_v28 *)g_10666e50)->f_0;
    *out_eax = g_10666e50;
    *out_ecx = ecx;
    *out_edx = t22;
    t23 = g_10666e50;
    t24 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t22, out_ecx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (((uint8_t)t24) != 0u)
    {
        ecx = t25;
        edx = t26;
    }
    else
    {
        edx = t26;
        if (self->a_0[0].f_14_4 != 0)
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 8u;
        }
        else
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 9u;
        }
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_8, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
    }
    t29 = ((struct o_10010370_v28 *)g_10666e54)->f_0;
    *out_eax = t29;
    *out_edx = edx;
    t30 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t29, out_ecx);
    t31 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        edx = t31;
    }
    else
    {
        edx = t31;
        if (self->a_0[0].f_14_4 != 0)
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 9u;
        }
        else
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xau;
        }
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_8, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t32 = (*out_edx);
        edx = t32;
    }
    t33 = g_10666e58->f_0;
    *out_eax = (uintptr_t)g_10666e58;
    *out_ecx = t33;
    *out_edx = edx;
    t34 = (uintptr_t)g_10666e58;
    t35 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t33, out_ecx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (((uint8_t)t35) != 0u)
    {
        ecx = t36;
    }
    else
    {
        edx = t37;
        if (self->a_0[0].f_14_4 != 0)
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xau;
        }
        else
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xbu;
        }
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_8, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t38 = (*out_ecx);
        ecx = t38;
    }
    t39 = ((struct o_10010370_v28 *)g_10666e5c)->f_0;
    *out_eax = g_10666e5c;
    *out_ecx = ecx;
    *out_edx = t39;
    t40 = g_10666e5c;
    t41 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t39, out_ecx);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (((uint8_t)t41) != 0u)
    {
        ecx = t42;
        edx = t43;
    }
    else
    {
        edx = t43;
        if (self->a_0[0].f_14_4 != 0)
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xbu;
        }
        else
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xcu;
        }
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_8, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        ecx = t44;
        edx = t45;
    }
    t46 = ((struct o_10010370_v28 *)g_10666e60)->f_0;
    *out_eax = t46;
    *out_edx = edx;
    t47 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t46, out_ecx);
    t48 = (*out_edx);
    if (((uint8_t)t47) != 0u)
    {
        edx = t48;
    }
    else
    {
        edx = t48;
        if (self->a_0[0].f_14_4 != 0)
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xcu;
        }
        else
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xdu;
        }
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_8, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t49 = (*out_edx);
        edx = t49;
    }
    t50 = g_10666e64->f_0;
    *out_eax = (uintptr_t)g_10666e64;
    *out_ecx = t50;
    *out_edx = edx;
    t51 = (uintptr_t)g_10666e64;
    t52 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t50, out_ecx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (((uint8_t)t52) != 0u)
    {
        ecx = t53;
    }
    else
    {
        edx = t54;
        if (self->a_0[0].f_14_4 != 0)
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xdu;
        }
        else
        {
            eax = self->a_0[0].f_14_4;
            ecx = self->a_0[0].f_8_4;
            loc_8 = 0xeu;
        }
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, loc_8, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t55 = (*out_ecx);
        ecx = t55;
    }
    t56 = ((struct o_10010370_v28 *)g_10666e68)->f_0;
    *out_eax = g_10666e68;
    *out_edx = t56;
    t57 = g_10666e68;
    t58 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t56, out_ecx);
    t59 = (*out_edx);
    if (((uint8_t)t58) != 0u)
    {
        eax = t58;
        edx = t59;
        goto L_10145e60;
    }
    edx = t59;
    if (self->a_0[0].f_14_4 != 0)
    {
        eax = self->a_0[0].f_14_4;
        ecx = self->a_0[0].f_8_4;
        goto L_10145e57;
    }
    eax = self->a_0[0].f_14_4;
    ecx = self->a_0[0].f_8_4;
    *out_eax = eax;
    *out_edx = edx;
    t60 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, 0xfu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t61 = (*out_edx);
    *out_edx = t61;
    return t60;
L_10145e57:;
    *out_eax = eax;
    *out_edx = edx;
    t62 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, 0xeu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
L_10145e60:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom2SubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMyRoom2SubA_OnInitialUpdatePrimitive((struct o_10145ca0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
