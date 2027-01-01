/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3c60 */
#define XI_TYPED
#include "menu_itmstora_OnInitialUpdatePrimitive_101f3c60.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "menu_itmstora_fn_101f4060_101f4060.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"
#include "mog_locker_lease_valid_101cc470.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
void menu_itmstora_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        eax = g_104dfd98;
        *out_eax = eax;
        *out_ecx = (uintptr_t)param_1;
        *out_edx = in_edx;
        t1 = menu_itmstora_fn_100ec470();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        if (((uint8_t)eax) == 0u)
        {
            t4 = param_1->a_0[0].f_8;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t4, 5u, 6u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
        }
        t7 = g_10666e44->f_0;
        *out_eax = t7;
        *out_edx = edx;
        t8 = gcItemMaxSpaceGet(-12, t7, out_ecx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
        if (((uint8_t)eax) == 0u)
        {
            *out_eax = eax;
            t10 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, 7u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
        *out_eax = eax;
        *out_ecx = g_104dfd98;
        *out_edx = edx;
        t12 = g_104dfd98;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (uint32_t)(menu_roomlist_fn_100f97a0(t12, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
        if (((uint32_t)eax) == 0u)
        {
            t16 = param_1->a_0[0].f_8;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t16, 5u, 3u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t17 = (*out_ecx);
            ecx = t17;
        }
        t18 = ((struct o_10010370_v28 *)g_10666e50)->f_0;
        *out_eax = g_10666e50;
        *out_ecx = ecx;
        *out_edx = t18;
        t19 = g_10666e50;
        t20 = ((uint32_t)gcItemMaxSpaceGet(-12, t18, out_ecx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            t23 = param_1->a_0[0].f_8;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t23, 5u, 0xau, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            ecx = t24;
            edx = t25;
        }
        t26 = ((struct o_10010370_v28 *)g_10666e54)->f_0;
        *out_eax = t26;
        *out_edx = edx;
        t27 = ((uint32_t)gcItemMaxSpaceGet(-12, t26, out_ecx));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, 0xbu, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t29 = (*out_edx);
            edx = t29;
        }
        t30 = g_10666e58->f_0;
        *out_eax = (uintptr_t)g_10666e58;
        *out_ecx = t30;
        *out_edx = edx;
        t31 = (uintptr_t)g_10666e58;
        t32 = ((uint32_t)gcItemMaxSpaceGet(-12, t30, out_ecx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            t35 = param_1->a_0[0].f_8;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t35, 5u, 0xcu, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t36 = (*out_ecx);
            ecx = t36;
        }
        t37 = ((struct o_10010370_v28 *)g_10666e5c)->f_0;
        *out_eax = g_10666e5c;
        *out_ecx = ecx;
        *out_edx = t37;
        t38 = g_10666e5c;
        t39 = ((uint32_t)gcItemMaxSpaceGet(-12, t37, out_ecx));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            t42 = param_1->a_0[0].f_8;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t42, 5u, 0xdu, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t43 = (*out_ecx);
            t44 = (*out_edx);
            ecx = t43;
            edx = t44;
        }
        t45 = ((struct o_10010370_v28 *)g_10666e60)->f_0;
        *out_eax = t45;
        *out_edx = edx;
        t46 = ((uint32_t)gcItemMaxSpaceGet(-12, t45, out_ecx));
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, 0xeu, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t48 = (*out_edx);
            edx = t48;
        }
        t49 = g_10666e64->f_0;
        *out_eax = (uintptr_t)g_10666e64;
        *out_ecx = t49;
        *out_edx = edx;
        t50 = (uintptr_t)g_10666e64;
        t51 = ((uint32_t)gcItemMaxSpaceGet(-12, t49, out_ecx));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        eax = t51;
        ecx = t52;
        edx = t53;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            t54 = param_1->a_0[0].f_8;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t54, 5u, 0xfu, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t55 = (*out_ecx);
            ecx = t55;
        }
        t56 = ((struct o_10010370_v28 *)g_10666e68)->f_0;
        *out_eax = g_10666e68;
        *out_ecx = ecx;
        *out_edx = t56;
        t57 = g_10666e68;
        t58 = gcItemMaxSpaceGet(-12, t56, out_ecx);
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = t58;
        ecx = t59;
        edx = t60;
        if (((uint8_t)eax) == 0u)
        {
            *out_eax = eax;
            t61 = param_1->a_0[0].f_8;
            t62 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t61, 5u, 0x10u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t63 = (*out_ecx);
            t64 = (*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
        }
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t65 = (mog_locker_lease_valid(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t66 = (*out_ecx);
        t67 = (*out_edx);
        eax = t65;
        ecx = t66;
        edx = t67;
        if (((uint8_t)eax) == 0u)
        {
            t68 = param_1->a_0[0].f_8;
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t68, 5u, 5u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t69 = (*out_ecx);
            t70 = (*out_edx);
            ecx = t69;
            edx = t70;
        }
        if (((struct o_101d1e90_v242 *)g_10663468)->f_70 != 0u)
        {
            eax = g_10663468;
            goto L_101f3df0;
        }
        eax = g_10663468;
        *out_eax = eax;
        t71 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, 2u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t72 = (*out_edx);
        eax = t71;
        edx = t72;
        *out_eax = eax;
        t73 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, 3u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
        *out_eax = eax;
        t75 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, 5u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    L_101f3df6:;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, 4u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t78 = (*out_edx);
        edx = t78;
    L_101f3e02:;
        t79 = ((struct o_101d1e90_v242 *)g_10663468)->f_5c->f_0;
        *out_eax = t79;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t80 = (menu_itmstora_fn_101f4060(t79, &pnx_callee_eax), pnx_callee_eax);
        }
        t81 = (*out_edx);
        eax = t80;
        edx = t81;
        if (((uint16_t)eax) != 0x11u)
        {
            (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, (uint32_t)((int16_t)eax), reg_edi, (uint32_t)((int16_t)eax), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t82 = (*out_edx);
            edx = t82;
        }
        t83 = ((struct o_10130a80_v322 *)g_10663740)->f_64;
        *out_eax = t83;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t84 = (menu_itmstora_fn_101f4060(t83, &pnx_callee_eax), pnx_callee_eax);
        }
        t85 = (*out_edx);
        eax = t84;
        edx = t85;
        if (((uint16_t)eax) != 0x11u)
        {
            *out_eax = eax;
            t86 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->a_0[0].f_8, 5u, (uint32_t)((int16_t)eax), reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t87 = (*out_edx);
            eax = t86;
            edx = t87;
        }
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101f3df0:;
    t77 = ((struct o_101d1e90_v242 *)eax)->f_71;
    if (((uint8_t)t77) != 1u)
    {
        goto L_101f3e02;
    }
    goto L_101f3df6;
    return;
}

#undef gcItemMaxSpaceGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itmstora_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a1) menu_itmstora_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
