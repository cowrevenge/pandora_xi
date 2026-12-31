/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_OnDrawCalc_10203c80.h"
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "FsTextInput_fn_10202d10_10202d10.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step_10201fb0.h"
#include "YkPartyListBase_CheckMember_10202b80.h"
#include "YkPartyListBase_ClearInvite_102031e0.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "YkWndPartyList_any_row_flagged_10201ed0.h"
#include "YkWndPartyList_fn_102034a0_102034a0.h"
#include "YkWndPartyList_update_mouse_hover_10203fe0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uint32_t YkWndPartyList_OnDrawCalc(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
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
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10203fcc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(self + (64)) == 0u) goto L_10203caa;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (64));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMenuCtrlData_RestoreWindow(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10385460u, ebp, in_ebx, in_edi, edx, esi, ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10203caa: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t3 = (XI_GLOBAL(uint8_t, 0x106643a3u));
    t4 = (XI_GLOBAL(uint32_t, 0x10664394u));
    pnx_esp = pnx_sp0_src - 0x8u;
    (YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step(), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = YkWndPartyLeader1_fn_100e8b80(t5, 5u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        ebp = (uint32_t)(int8_t)t3;
        loc_4 = t4;
        goto L_10203d41;
    }
    eax = t7;
    ebp = (uint32_t)(int8_t)t3;
    loc_4 = t4;
L_10203cd1: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672))) goto L_10203ce7;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    loc_14 = eax;
    loc_18 = 0u;
L_10203d31: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    (YkPartyListBase_CheckMember(loc_18, loc_14, 0u, in_ebx), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
L_10203d38: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = NetCellFont_SelectNext(edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t12;
        goto L_10203cd1;
    }
    ecx = t13;
    edx = t14;
L_10203d41: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))) + (61696)) == 0u)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t28 = CTkMenuMng_CTkMenuMng_IsAreaWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x81u, 0u, 0u, in_ebx, in_edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if ((uint8_t)t28 != 0u)
        {
            ecx = t29;
            edx = t30;
            goto L_10203e4c;
        }
        edx = t30;
        *out_edx = edx;
        t31 = (XI_GLOBAL(uint32_t, 0x105781a8u));
        pnx_esp = pnx_sp0_src - 0x10u;
        t32 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t31), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if ((uint8_t)t32 != 0u)
        {
            ecx = t33;
            edx = t34;
            goto L_10203e4c;
        }
        edx = t34;
        *out_edx = edx;
        t35 = (XI_GLOBAL(uint32_t, 0x106627a0u));
        pnx_esp = pnx_sp0_src - 0x10u;
        t36 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t35), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if ((uint8_t)t36 != 0u)
        {
            ecx = t37;
            edx = t38;
            goto L_10203e4c;
        }
        edx = t38;
        *out_edx = edx;
        t39 = (XI_GLOBAL(uint32_t, 0x106627a4u));
        pnx_esp = pnx_sp0_src - 0x10u;
        t40 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t39), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t41 = (*out_ecx);
        t42 = (*out_edx);
        if ((uint8_t)t40 != 0u)
        {
            ecx = t41;
            edx = t42;
            goto L_10203e4c;
        }
        eax = t40;
        ecx = t41;
        edx = t42;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t43 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 1u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        if ((uint8_t)t43 != 0u)
        {
            ecx = t44;
            edx = t45;
            goto L_10203e4c;
        }
        eax = t43;
        edx = t45;
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))) + (61696)) == 0u) goto L_10203ea8;
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
L_10203e4c: ;
        if ((XI_GLOBAL(uint32_t, 0x106643e8u)) != 0u) goto L_10203ea8;
        if ((XI_GLOBAL(uint32_t, 0x106643acu)) == 0u) goto L_10203e6a;
        eax = (XI_GLOBAL(uint32_t, 0x106643acu));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u;
            goto L_10203e83;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_10203e6a: ;
        if ((XI_GLOBAL(uint32_t, 0x106643b0u)) == 0u) goto L_10203efe;
        eax = (XI_GLOBAL(uint32_t, 0x106643b0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_10203efe;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u;
L_10203e83: ;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t46 = (FsTextInput_fn_10202d10(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t47 = (*out_edx);
        *out_edx = t47;
        t48 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385438u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t49 = (*out_edx);
        *out_edx = t49;
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385424u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t50 = (*out_edx);
        edx = t50;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))) + (61696));
        if ((XI_GLOBAL(uint32_t, 0x106643acu)) == 0u) goto L_10203d69;
        eax = (XI_GLOBAL(uint32_t, 0x106643acu));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u;
            goto L_10203d86;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_10203d69: ;
        if ((XI_GLOBAL(uint32_t, 0x106643b0u)) == 0u) goto L_10203efe;
        eax = (XI_GLOBAL(uint32_t, 0x106643b0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_10203efe;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u;
L_10203d86: ;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t15 = (FsTextInput_fn_10202d10(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_edx);
        *out_edx = t16;
        t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103853b0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_edx);
        *out_edx = t18;
        t19 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103853d8u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_edx);
        *out_edx = t20;
        t21 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103853c4u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_edx);
        *out_edx = t22;
        t23 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038544cu, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_edx);
        *out_edx = t24;
        t25 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385438u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_edx);
        *out_edx = t26;
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385424u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t27 = (*out_edx);
        edx = t27;
    }
L_10203efe: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    t57 = (XI_GLOBAL(uint32_t, 0x106643dcu));
    pnx_esp = pnx_sp0_src - 0x10u;
    t58 = (YkWndPartyList_fn_102034a0(t57, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if (t58 != 0u)
    {
        ecx = t59;
        edx = t60;
        goto L_10203f31;
    }
    ecx = t59;
    edx = t60;
    esi = t57;
L_10203f10: ;
    XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(esi - 1u);
;
    if ((int32_t)(esi - 1u) < 0) goto L_10203f27;
    esi = esi - 1u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t61 = (YkWndPartyList_fn_102034a0(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t62 = (*out_ecx);
    t63 = (*out_edx);
    if (t61 == 0u)
    {
        ecx = t62;
        edx = t63;
        goto L_10203f10;
    }
    ecx = t62;
    edx = t63;
L_10203f31: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x106643e0u)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643e0u));
        goto L_10203f47;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106643e0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t64 = (menu_raid2_fn_101cc550(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t65 = (*out_edx);
    if (t64 != 0u)
    {
        edx = t65;
        goto L_10203f7f;
    }
    edx = t65;
L_10203f79: ;
    XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(0u);
;
L_10203f7f: ;
    if (ebp != (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643a3u)))
    {
        eax = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643a3u));
        ecx = (XI_GLOBAL(uint32_t, 0x10664394u));
        goto L_10203f96;
    }
    eax = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x106643a3u));
    ecx = (XI_GLOBAL(uint32_t, 0x10664394u));
    if (loc_4 == ecx) goto L_10203fb3;
L_10203f96: ;
    if (ecx == 0u)
    {
        ecx = xi_ld32(self + (8));
        loc_14 = 0x10385460u;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        t66 = 0x10385298u + eax * 0x20u;
        eax = t66;
        loc_14 = t66;
    }
    *out_ebp = ebp;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    CTkMenuCtrlData_RestoreWindow(0u, XI_CAST(unsigned char *, ecx), loc_14, ebp, in_ebx, in_edi, edx, esi, ebp, in_ebx, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t67 = (*out_ecx);
    t68 = (*out_edx);
    ecx = t67;
    edx = t68;
L_10203fb3: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t69 = YkWndPartyList_any_row_flagged(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t70 = (*out_edx);
    if ((uint8_t)t69 == 0u)
    {
        eax = t69;
        edx = t70;
    }
    else
    {
        eax = t69;
        edx = t70;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t71 = (YkPartyListBase_ClearInvite(), 0u);
        t72 = (*out_edx);
        eax = t71;
        edx = t72;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t73 = (uint32_t)(uintptr_t)((YkWndPartyList_update_mouse_hover(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
L_10203fcc: ;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_10203ce7: ;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 3u) != (uint8_t)(XI_GLOBAL(uint32_t, 0x106643a0u)))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643a0u));
        edx = (uint8_t)(XI_GLOBAL(uint32_t, 0x106643a0u));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 3u;
        goto L_10203d04;
    }
    edx = (uint8_t)(XI_GLOBAL(uint32_t, 0x106643a0u));
    loc_14 = eax;
    loc_18 = 0u;
    goto L_10203d31;
L_10203d04: ;
    if ((uint8_t)(ecx >> 8u) != 0xfu) goto L_10203d0e;
    loc_14 = eax;
    loc_18 = 1u;
    goto L_10203d31;
L_10203d0e: ;
    if (esi != (uint8_t)(ecx >> 8u))
    {
        edx = (uint8_t)(ecx >> 8u);
        goto L_10203d1b;
    }
    edx = (uint8_t)(ecx >> 8u);
    loc_14 = eax;
    loc_18 = 1u;
    goto L_10203d31;
L_10203d1b: ;
    if ((XI_GLOBAL(uint8_t, 0x106643a2u)) == 0xfu) goto L_10203d2e;
    ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643a2u));
    if (esi != (uint8_t)ecx)
    {
        edx = (uint8_t)ecx;
        goto L_10203d38;
    }
    edx = (uint8_t)ecx;
L_10203d2e: ;
    loc_14 = eax;
    loc_18 = 2u;
    goto L_10203d31;
L_10203ea8: ;
    if ((XI_GLOBAL(uint8_t, 0x106643a1u)) != 0xfu)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t51 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x106643acu))), edx, esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t52 = (*out_edx);
        if ((uint8_t)t51 != 0u)
        {
            edx = t52;
        }
        else
        {
            edx = t52;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385438u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385438u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t53 = (*out_edx);
            edx = t53;
        }
    }
    if ((XI_GLOBAL(uint8_t, 0x106643a2u)) != 0xfu)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t54 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x106643b0u))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t55 = (*out_edx);
        if ((uint8_t)t54 != 0u)
        {
            edx = t55;
        }
        else
        {
            edx = t55;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385424u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385424u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t56 = (*out_edx);
            edx = t56;
        }
    }
    goto L_10203efe;
L_10203f27: ;
    XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(0u);
;
    goto L_10203f31;
L_10203f47: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu)) != 0u)
    {
        edx = ((eax << 5u) - eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
        goto L_10203f7f;
    }
    ecx = 0x10663b52u + eax * 0x7cu;
    edx = ((eax << 5u) - eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
L_10203f60: ;
    if ((int32_t)(eax - 1u) < 0)
    {
        eax = eax - 1u;
        goto L_10203f74;
    }
    eax = eax - 1u;
    ecx = ecx - 0x7cu;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_10203f60;
    XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(eax);
;
    goto L_10203f7f;
L_10203f74: ;
    XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(eax);
;
    goto L_10203f79;
}
