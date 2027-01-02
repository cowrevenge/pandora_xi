/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101306f0 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_OnKey_101306f0.h"
#include "CTkEquip_CloseEquip_101332d0.h"
#include "CTkEquip_SetEquip_10132b90.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step_10130be0.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t YkWndItemCtrlEquip_OnKey(struct o_101306f0_0 *self, struct o_100eafc0_v8 *arg4, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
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
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_101306f0_t32 *t32;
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
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1013090e;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10130821;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
    }
    else
    {
        if (self->f_4 != 0u)
        {
            eax = ((((uint32_t)((int16_t)arg1)) - 8u) & 0xffffff00u) | self->f_4;
            edx = in_edx;
        }
        else
        {
            if (((struct o_101306f0_v172 *)g_105781a8)->f_1c != 1u)
            {
                eax = g_105781a8;
                edx = in_edx;
            }
            else
            {
                *out_edx = in_edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e2c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t1 = (*out_edx);
                *out_edx = t1;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e4c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t2 = (*out_edx);
                *out_edx = t2;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e50, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t3 = (*out_edx);
                *out_edx = t3;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e54, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t4 = (*out_edx);
                *out_edx = t4;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e58, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t5 = (*out_edx);
                *out_edx = t5;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e5c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t6 = (*out_edx);
                *out_edx = t6;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e60, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t7 = (*out_edx);
                *out_edx = t7;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e64, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t8 = (*out_edx);
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e68, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                ((struct o_101306f0_v172 *)g_105781a8)->f_1c = 2u;
                t9 = ((struct o_101306f0_v172 *)g_105781a8)->f_8;
                *out_eax = t9;
                t10 = g_105781a8;
                t11 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t9, 0u, t10, out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                *out_edx = t13;
                t14 = (XI_AT(-12) YmSePlayWindowSelect((void **)t12, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            }
        }
    }
L_10130a62:;
    if (((int16_t)arg1) > 0)
    {
        if (((int16_t)arg1) <= 6)
        {
            goto L_10130a70;
        }
        if (((uint32_t)((int16_t)arg1)) != 0x1bu)
        {
            goto L_10130a77;
        }
    L_10130a70:;
        *out_edx = edx;
        t57 = YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step((struct o_10130be0_0 *)self, out_ecx);
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
    }
L_10130a77:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_10130821:;
    if (((struct o_101306f0_v172 *)g_105781a8)->f_1c != 1u)
    {
        goto L_10130837;
    }
    ecx = g_105781a8;
    *out_ebx = (uint32_t)((int16_t)arg1);
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = reg_esi;
        t16 = ((XI_AT(-12) CTkEquip_CloseEquip((struct o_10028cd0_v279 *)ecx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    goto L_10130a62;
L_10130837:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e2c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    *out_edx = t18;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e4c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    *out_edx = t19;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e50, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    *out_edx = t20;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e54, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_edx);
    *out_edx = t21;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e58, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    *out_edx = t22;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e5c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_edx);
    *out_edx = t23;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e60, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    *out_edx = t24;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e64, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t26 = (uint32_t)(XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e68, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = ((struct o_101306f0_v172 *)g_105781a8)->f_8;
    eax = t26;
    edx = t27;
    loc_10 = t27;
L_10130a58:;
    *out_eax = eax;
    t55 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), loc_10, 0u, edx, out_edx);
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    goto L_10130a62;
L_1013090e:;
    if (((struct o_101306f0_v172 *)g_105781a8)->f_1c != 1u)
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e2c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t40 = (*out_edx);
        *out_edx = t40;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e4c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t41 = (*out_edx);
        *out_edx = t41;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e50, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t42 = (*out_edx);
        *out_edx = t42;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e54, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t43 = (*out_edx);
        *out_edx = t43;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e58, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t44 = (*out_edx);
        *out_edx = t44;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e5c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t45 = (*out_edx);
        *out_edx = t45;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e60, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t46 = (*out_edx);
        *out_edx = t46;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e64, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t47 = (*out_edx);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (XI_AT(-28) FaqHelp_Rebuild(0u, g_10666e68, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        *out_ebx = (uint32_t)((int16_t)arg1);
        *out_edx = (uintptr_t)arg4;
        t48 = g_105781a8;
        t49 = (XI_AT(-16) CTkEquip_SetEquip(t48, (struct o_101321d0_v25 *)arg4, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        t50 = (*out_ecx);
        t51 = (*out_edx);
        if (((uint8_t)t49) != 0u)
        {
            eax = t49;
            ecx = t50;
            edx = t51;
            *out_edx = edx;
            (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t53 = (*out_edx);
            edx = t53;
        }
        else
        {
            eax = t49;
            ecx = t50;
            edx = t51;
            *out_edx = edx;
            (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t52 = (*out_edx);
            edx = t52;
        }
    }
    else
    {
        self->f_4 = (uint8_t)1u;
        t28 = self->f_0;
        t29 = arg4->f_2;
        self->f_8 = (uint8_t)((uint8_t)t29);
        self->f_c = (uintptr_t)arg4;
        *out_eax = t28;
        *out_edx = (in_edx & 0xffffff00u) | t29;
        t30 = XI_CALL_AT(-12, (uintptr_t)((struct o_1002dc10_v2434 *)t28)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t31 = (*out_edx);
        *out_edx = t31;
        t32 = ((struct o_101306f0_t32 *)(XI_AT(-24) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, arg4->f_0, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t33 = (*out_edx);
        *out_ebx = (uint32_t)((int16_t)arg1);
        *out_edx = t33;
        t34 = ((XI_AT(-28) YkWndItemCtrlEquip_select_slot_for_item(g_105781a8, (uintptr_t)arg4, t32, t30, (*out_ebx), reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t35 = (*out_edx);
        *out_edx = t35;
        t36 = YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step((struct o_10130be0_0 *)self, out_ecx);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        *out_edx = t38;
        (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t37, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t39 = (*out_edx);
        edx = t39;
    }
    t54 = ((struct o_101306f0_v172 *)g_105781a8)->f_8;
    eax = g_105781a8;
    loc_10 = t54;
    goto L_10130a58;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndItemCtrlEquip_OnKey((struct o_101306f0_0 *)(uintptr_t)(a0), (struct o_100eafc0_v8 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
