/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ce40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void YkWndSearchMenuSlim_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (gcFrinedNumGet(&pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint16_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t4), 5u, 8u, eax, t4, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        eax = t8;
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        t11 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t12 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t11), 5u, 9u, eax, t11, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 != 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    else
    {
        eax = t15;
        edx = t17;
        *out_eax = eax;
        *out_edx = edx;
        t18 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t19 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t18), 5u, 0xdu, eax, t18, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t22 = (player_get_search_comment_kind(&pnx_callee_eax), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 != 0u)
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
        t25 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t26 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t25), 5u, 0xau, eax, t25, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t29 = (search_filter_has_race(&pnx_callee_eax), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 == 0u)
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t32 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xau, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t33 = (*out_edx);
        *out_edx = t33;
        t34 = xi_ld32(self + (8));
        t35 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t34), 5u, 0xeu, eax, t34, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t38 = (search_filter_has_level(&pnx_callee_eax), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if ((uint8_t)t38 == 0u)
    {
        eax = t38;
        ecx = t39;
        edx = t40;
    }
    else
    {
        eax = t38;
        edx = t40;
        *out_eax = eax;
        *out_edx = edx;
        t41 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t42 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t41), 5u, 0xcu, eax, t41, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t45 = search_filter_has_job();
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if ((uint8_t)t45 != 0u)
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t48 = (search_filter_has_name(&pnx_callee_eax), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((uint8_t)t48 == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
        goto L_1020cf02;
    }
    eax = t48;
    edx = t50;
L_1020cef6: ;
    *out_eax = eax;
    *out_edx = edx;
    t51 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t52 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t51), 5u, 0xeu, eax, t51, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
L_1020cf02: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t55 = (search_filter_has_nation(&pnx_callee_eax), 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if ((uint8_t)t55 != 0u)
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t58 = (search_filter_has_name(&pnx_callee_eax), 0u);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if ((uint8_t)t58 == 0u)
    {
        eax = t58;
        ecx = t59;
        edx = t60;
        goto L_1020cf2c;
    }
    eax = t58;
    edx = t60;
L_1020cf14: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t61 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xcu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t62 = (*out_edx);
    *out_edx = t62;
    t63 = xi_ld32(self + (8));
    t64 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t63), 5u, 0xau, eax, t63, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
L_1020cf2c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t67 = (search_filter_has_rank(&pnx_callee_eax), 0u);
    t68 = (*out_edx);
    if ((uint8_t)t67 == 0u)
    {
        eax = t67;
        edx = t68;
    }
    else
    {
        eax = t67;
        edx = t68;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t69 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xcu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t70 = (*out_edx);
        *out_edx = t70;
        t71 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xeu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t72 = (*out_edx);
        *out_edx = t72;
        t73 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xau, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
    }
    *out_edx = edx;
    return;
}
