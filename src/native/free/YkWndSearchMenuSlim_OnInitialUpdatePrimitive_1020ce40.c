/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ce40 */
#define XI_TYPED
#include "YkWndSearchMenuSlim_OnInitialUpdatePrimitive_1020ce40.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcFrinedNumGet_100e6b10.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "player_get_search_comment_kind_100fc9a0.h"
#include "search_filter_has_job_1020cdd0.h"
#include "search_filter_has_level_1020cdf0.h"
#include "search_filter_has_name_1020cdc0.h"
#include "search_filter_has_nation_1020ce20.h"
#include "search_filter_has_race_1020ce10.h"
#include "search_filter_has_rank_1020ce30.h"

uintptr_t YkWndSearchMenuSlim_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1012e6d0_v172 *t2;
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
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_1012e6d0_v172 *t6;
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
    uintptr_t t8;
    void *t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (gcFrinedNumGet(&pnx_callee_eax), pnx_callee_eax);
    t2 = ((struct o_1012e6d0_v172 *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint16_t)t1) != 0u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = self->a_0[0].f_8_4;
        t5 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t4, 5u, 8u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = ((struct o_1012e6d0_v172 *)(*out_ecx));
        t7 = (*out_edx);
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_edx = edx;
    t8 = gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, 0, 0, 0u, (*out_eax), out_edx);
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        eax = t8;
        ecx = (uintptr_t)t9;
        edx = t10;
    }
    else
    {
        eax = t8;
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        t11 = self->a_0[0].f_8_4;
        t12 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t11, 5u, 9u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t13 = ((void *)(*out_ecx));
        t14 = (*out_edx);
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
    }
    *out_eax = eax;
    *out_edx = edx;
    t15 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 2u, 0, 0, 0u, (*out_eax), out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    else
    {
        eax = t15;
        edx = t17;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t18 = self->a_0[0].f_8_4;
        t19 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t18, 5u, 0xdu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (player_get_search_comment_kind(&pnx_callee_eax), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) != 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    else
    {
        eax = t22;
        edx = t24;
        *out_eax = eax;
        *out_edx = edx;
        t25 = self->a_0[0].f_8_4;
        t26 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t25, 5u, 0xau, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t29 = (search_filter_has_race(&pnx_callee_eax), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((uint8_t)t29) == 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
    }
    else
    {
        eax = t29;
        edx = t31;
        *out_eax = eax;
        *out_edx = edx;
        t32 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 0xau, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t33 = (*out_edx);
        *out_edx = t33;
        t34 = self->a_0[0].f_8_4;
        t35 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t34, 5u, 0xeu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t38 = (search_filter_has_level(&pnx_callee_eax), pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (((uint8_t)t38) == 0u)
    {
        eax = t38;
        ecx = t39;
        edx = t40;
    }
    else
    {
        eax = t38;
        edx = t40;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t41 = self->a_0[0].f_8_4;
        t42 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t41, 5u, 0xcu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t45 = search_filter_has_job();
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if (((uint8_t)t45) != 0u)
    {
        eax = t45;
        edx = t47;
        goto L_1020cef6;
    }
    eax = t45;
    ecx = t46;
    edx = t47;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t48 = (search_filter_has_name(&pnx_callee_eax), pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (((uint8_t)t48) == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
        goto L_1020cf02;
    }
    eax = t48;
    edx = t50;
L_1020cef6:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t51 = self->a_0[0].f_8_4;
    t52 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t51, 5u, 0xeu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
L_1020cf02:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t55 = (search_filter_has_nation(&pnx_callee_eax), pnx_callee_eax);
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (((uint8_t)t55) != 0u)
    {
        eax = t55;
        edx = t57;
        goto L_1020cf14;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t58 = (search_filter_has_name(&pnx_callee_eax), pnx_callee_eax);
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if (((uint8_t)t58) == 0u)
    {
        eax = t58;
        ecx = t59;
        edx = t60;
        goto L_1020cf2c;
    }
    eax = t58;
    edx = t60;
L_1020cf14:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t61 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 0xcu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t62 = (*out_edx);
    *out_edx = t62;
    t63 = self->a_0[0].f_8_4;
    t64 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t63, 5u, 0xau, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
L_1020cf2c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (search_filter_has_rank(&pnx_callee_eax), pnx_callee_eax);
    }
    t68 = (*out_edx);
    if (((uint8_t)t67) == 0u)
    {
        eax = t67;
        edx = t68;
    }
    else
    {
        eax = t67;
        edx = t68;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t69 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 0xcu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t70 = (*out_edx);
        *out_edx = t70;
        t71 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 0xeu, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t72 = (*out_edx);
        *out_edx = t72;
        t73 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 0xau, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuSlim_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndSearchMenuSlim_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
