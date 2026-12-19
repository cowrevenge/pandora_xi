/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fulllog_menu_tell_or_target_selected_10138b50.h"
#include "CTkInputCtrl_ResetAllFlg_10157620.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMsgWinData_CTkMsgWinData_get_line_record_10127f20.h"
#include "FFWCaInitQueryExInfo_10103f20.h"
#include "FFWCaSetQueryName_10107690.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "chat_mode_flag_set_10081450.h"
#include "cmdf_COM_COMBINE_10081460.h"
#include "fn_10312031_10312031.h"
#include "fulllog_menu_tell_or_target_selected_inner_step_10138ef0.h"
#include "fulllog_menu_tell_or_target_selected_shared_step_1011dee0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "wide_string_duplicate_10001d20.h"

void fulllog_menu_tell_or_target_selected(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[3432];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 3392;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_d04;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10138b5cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10138b5c;
    case 0x10138b5fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10138b5f;
    case 0x10138b78u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10138b78;
    case 0x10138b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10138b89;
    case 0x10138b90u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10138b90;
    case 0x10138ba4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138ba4;
    case 0x10138bafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138baf;
    case 0x10138bbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138bbc;
    case 0x10138bc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138bc3;
    case 0x10138c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10138c14;
    case 0x10138c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_10138c28;
    case 0x10138c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138c37;
    case 0x10138c9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138c9e;
    case 0x10138cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138cd8;
    case 0x10138d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138d12;
    case 0x10138d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138d4c;
    case 0x10138d82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138d82;
    case 0x10138db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138db8;
    case 0x10138deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3332)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10138dee;
    case 0x10138e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_d04 = xi_ld32(pnx_sp0 + (-3332)); goto E_10138e22;
    default: break;
    }
E_10138b50:
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        edx = arg_0x4;
        goto L_10138b78;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    edx = arg_0x4;
E_10138b5c:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10138b89;
    }
E_10138b5f:
    t1 = xi_ld32(self + (8));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-3364), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, arg_0x8, t1, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
L_10138b78: ;
E_10138b78:
    t2 = arg_0x8;
    arg_0x4 = (uint32_t)(edx);
    arg_0x8 = (uint32_t)(t2);
    eax = t2;
E_10138b90:
    xi_st32(pnx_sp0 + (-3332), (uint32_t)(in_esi));
    if (arg_0x8 == 9u)
    {
        eax = (eax & 0xffff0000u) | arg_0x8;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10138baf;
    }
    eax = (eax & 0xffff0000u) | arg_0x8;
E_10138ba4:
    if (xi_ld8(self + (44)) == 0u)
    {
        loc_d04 = in_esi;
        goto L_10138e22;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (44)));
L_10138baf: ;
E_10138baf:
    if ((uint32_t)(int16_t)eax - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)eax - 1u;
        loc_d04 = in_esi;
        goto L_10138e22;
    }
    eax = (uint32_t)(int16_t)eax - 1u;
E_10138bbc:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10138e2cu + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x10138bc3u: goto L_10138bc3;
    case 0x10138c37u: goto L_10138c37;
    case 0x10138c9eu: goto L_10138c9e;
    case 0x10138cd8u: goto L_10138cd8;
    case 0x10138d12u: goto L_10138d12;
    case 0x10138d4cu: goto L_10138d4c;
    case 0x10138d82u: goto L_10138d82;
    case 0x10138db8u: goto L_10138db8;
    case 0x10138deeu: goto L_10138dee;
    default: XI_TRAP(0x10138bbcu, "switch");
    }
    return;
L_10138b89: ;
E_10138b89:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_10138bc3: ;
E_10138bc3:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(0x1036f9b0u));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0x1036f9a8u));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-3328)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))), 0x1036f9a8u, 0x1036f9b0u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-3336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t61 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    xi_st32(pnx_sp0 + (3328), xi_ld32(pnx_sp0 + (-3332)));
    t62 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3072))));
    t63 = (*out_edx);
    t64 = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(t64));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(0u));
    *out_edx = t63;
    t65 = (CTkMsgWinData_CTkMsgWinData_get_line_record(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578160u))), 0u, t64), 0u);
    t66 = (*out_edx);
    *out_edx = t66;
    t67 = (uint32_t)(uintptr_t)(fulllog_menu_tell_or_target_selected_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebx));
    t68 = (*out_edx);
    if ((uint8_t)t67 == 0u)
    {
        eax = t67;
        edx = t68;
        loc_d04 = in_esi;
        goto L_10138e22;
    }
    eax = t67;
    edx = t68;
E_10138c14:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (80))) + (21)) & 0xfu) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (80))) + (21));
        edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (80))) + (21)) & 0xfu);
        loc_d04 = xi_ld32(pnx_sp0 + (-3332));
        goto L_10138e22;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (80))) + (21));
    edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (80))) + (21)) & 0xfu);
    esi = xi_ld32(self + (80));
E_10138c28:
    xi_st8(XI_PTR(unsigned char *, esi) + (21), (uint8_t)((uint8_t)(eax | 0x40u)));
    *out_esi = xi_ld32(pnx_sp0 + (-3332));
    *out_edi = in_edi;
    *out_edx = edx;
    (eax & 0xffffff00u) | (uint8_t)(eax | 0x40u); return;
L_10138c37: ;
E_10138c37:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(in_edi));
    t47 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(t47));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664494u));
    *out_edx = edx;
    t48 = (XI_GLOBAL(uint32_t, 0x10664494u));
    xi_st32(pnx_sp0 + (3332), xi_ld32(pnx_sp0 + (-3328)));
    t49 = (FFWCaInitQueryExInfo(ecx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)(t47));
    *out_edx = t50;
    xi_st32(pnx_sp0 + (3328), xi_ld32(pnx_sp0 + (-3340)));
    t51 = (uint32_t)(uintptr_t)((FFWCaSetQueryName(t47, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t52 = (*out_edx);
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(0x1036f96cu));
    xi_st32(pnx_sp0 + (3340), xi_ld32(pnx_sp0 + (-3336)));
    t53 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f96cu, edx, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(1u));
    t54 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(t54));
    *out_edx = t54;
    t55 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t54, 1u, t53, (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t56 = (*out_edx);
    *out_edx = t56;
    t57 = (CTkInputCtrl_ResetAllFlg(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, edx), 0u);
    t58 = (*out_edx);
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-3360), (uint32_t)(1u));
    *out_edx = t58;
    t59 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, t47, 1u, 0u, 0u, 0u, in_df, t57, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t60 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t60;
    return;
L_10138c9e: ;
E_10138c9e:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3336), xi_ld32(pnx_sp0 + (-3332)));
    (chat_mode_flag_set((uint32_t)(uint8_t)(0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0x1036f99cu));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328));
    *out_edx = t39;
    xi_st32(pnx_sp0 + (3332), xi_ld32(pnx_sp0 + (-3328)));
    t40 = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))), 0x1036f99cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t41 = (*out_edx);
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328));
    *out_edx = t41;
    xi_st32(pnx_sp0 + (3328), xi_ld32(pnx_sp0 + (-3348)));
    t42 = pnx_gcall(0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))), 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-3360), (uint32_t)(0u));
    *out_edx = t44;
    xi_st32(pnx_sp0 + (3348), xi_ld32(pnx_sp0 + (-3356)));
    t45 = (cmdf_COM_COMBINE((uint32_t)(uint8_t)(0u)), 0u);
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    return;
L_10138cd8: ;
E_10138cd8:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (3356), xi_ld32(pnx_sp0 + (-3332)));
    t29 = (chat_mode_flag_set((uint32_t)(uint8_t)(0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t30 = (*out_ecx);
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0x1036f560u));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))));
    *out_ecx = t30;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328));
    xi_st32(pnx_sp0 + (3332), xi_ld32(pnx_sp0 + (-3328)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))), 0x1036f560u, (uint32_t)(uintptr_t)(self + 0x2cu), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328));
    *out_ecx = t31;
    *out_edx = t32;
    xi_st32(pnx_sp0 + (3328), xi_ld32(pnx_sp0 + (-3348)));
    t33 = pnx_gcall(0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-3360), (uint32_t)(0u));
    *out_edx = t35;
    xi_st32(pnx_sp0 + (3348), xi_ld32(pnx_sp0 + (-3356)));
    t36 = (cmdf_COM_COMBINE((uint32_t)(uint8_t)(0u)), 0u);
    t37 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return;
L_10138d12: ;
E_10138d12:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3356), xi_ld32(pnx_sp0 + (-3332)));
    t20 = (chat_mode_flag_set((uint32_t)(uint8_t)(0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0x1036f980u));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328));
    xi_st32(pnx_sp0 + (3332), xi_ld32(pnx_sp0 + (-3328)));
    t22 = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))), 0x1036f980u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))));
    *out_ecx = t23;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328));
    xi_st32(pnx_sp0 + (3328), xi_ld32(pnx_sp0 + (-3348)));
    t24 = pnx_gcall(0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3328))), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-3360), (uint32_t)(0u));
    *out_edx = t26;
    xi_st32(pnx_sp0 + (3348), xi_ld32(pnx_sp0 + (-3356)));
    t27 = (cmdf_COM_COMBINE((uint32_t)(uint8_t)(0u)), 0u);
    t28 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t28;
    return;
L_10138d4c: ;
E_10138d4c:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(0x417u));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3356), xi_ld32(pnx_sp0 + (-3348)));
    t16 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, 0x417u);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-3360), (uint32_t)(0x10138f50u));
    *out_edx = t17;
    xi_st32(pnx_sp0 + (3348), xi_ld32(pnx_sp0 + (-3332)));
    t18 = (uint32_t)(uintptr_t)(menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x10138f50u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), t16, 0u, 0u, 1u, 0u, 0u, 0u, 0u, in_ebp, in_ebx, 0u, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return;
L_10138d82: ;
E_10138d82:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(0x419u));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3332), xi_ld32(pnx_sp0 + (-3348)));
    t12 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, 0x419u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-3360), (uint32_t)(0x10138f70u));
    *out_edx = t13;
    xi_st32(pnx_sp0 + (3348), xi_ld32(pnx_sp0 + (-3332)));
    t14 = (uint32_t)(uintptr_t)(menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x10138f70u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), t12, 0u, 0u, 1u, 0u, 0u, 0u, 0u, in_ebp, in_ebx, 0u, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return;
L_10138db8: ;
E_10138db8:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(0x418u));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (3332), xi_ld32(pnx_sp0 + (-3348)));
    t8 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, 0x418u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-3352), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-3360), (uint32_t)(0x10138f90u));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (3348), xi_ld32(pnx_sp0 + (-3332)));
    t10 = (uint32_t)(uintptr_t)(menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x10138f90u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), t8, 0u, 0u, 1u, 0u, 0u, 0u, 0u, in_ebp, in_ebx, 0u, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return;
L_10138dee: ;
E_10138dee:
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    t4 = (uint32_t)(int16_t)xi_ld16(self + (1110));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x56u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    xi_st32(pnx_sp0 + (3332), xi_ld32(pnx_sp0 + (-3304)));
    t5 = (uint32_t)(uintptr_t)(fulllog_menu_tell_or_target_selected_shared_step(0u, XI_CAST(unsigned char *, t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x56u), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), 0x400u, in_ebp, in_ebx, in_edi, esi, in_ebp, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    xi_st32(pnx_sp0 + (-3336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    xi_st32(pnx_sp0 + (3304), xi_ld32(pnx_sp0 + (-3332)));
    t6 = (wide_string_duplicate(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), in_ebx, in_edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), esi, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    loc_d04 = in_esi;
L_10138e22: ;
E_10138e22:
    *out_esi = loc_d04;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
