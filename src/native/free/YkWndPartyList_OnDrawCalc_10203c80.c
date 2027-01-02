/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203c80 */
#define XI_TYPED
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

uintptr_t YkWndPartyList_OnDrawCalc(uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_4;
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
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    void *t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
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
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        loc_4 = self;
        goto L_10203fcc;
    }
    eax = g_104dfd98;
    if (((struct o_10203c80_0 *)self)->f_40 == 0u)
    {
        goto L_10203caa;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10203c80_0 *)self)->f_40;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-16) CTkMenuCtrlData_RestoreWindow(0u, (struct o_101181d0_0 *)((struct o_10203c80_0 *)self)->f_8, (uintptr_t)(&g_10385460), (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, (*out_ebp), reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10203caa:;
    *out_ecx = self;
    t3 = ((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 3))[0];
    t4 = (uint32_t)(&g_10664390.a_4[0])[0];
    YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        ecx = t8;
        edx = t9;
        ebp = (uint32_t)((int8_t)t3);
        loc_4 = t4;
        goto L_10203d41;
    }
    eax = t7;
    ebp = (uint32_t)((int8_t)t3);
    loc_4 = t4;
L_10203cd1:;
    if (((struct o_10203c80_v39 *)eax)->f_14 != ((struct o_10014220_v6 *)g_104dfd98)->f_3c390)
    {
        goto L_10203ce7;
    }
    edx = g_104dfd98;
    loc_14 = (uintptr_t)((struct o_10203c80_v39 *)eax);
    loc_18 = 0u;
L_10203d31:;
    *out_ecx = self;
    *out_edx = edx;
    YkPartyListBase_CheckMember(loc_18, (struct o_10202b80_1 *)((struct o_10203c80_v43 *)loc_14), 0u, reg_ebx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
L_10203d38:;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = (XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0)
    {
        eax = t12;
        goto L_10203cd1;
    }
    ecx = t13;
    edx = t14;
L_10203d41:;
    if (((struct o_100016c0_v685 *)g_10662d40)->f_f100 == 0u)
    {
        *out_edx = edx;
        t28 = (uint32_t)(XI_AT(-32) CTkMenuMng_CTkMenuMng_IsAreaWindow((void *)(&g_10621838), 0x81u, 0u, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t29 = (uintptr_t)((void *)(*out_ecx));
        t30 = (*out_edx);
        if (((uint8_t)t28) != 0u)
        {
            ecx = t29;
            edx = t30;
            goto L_10203e4c;
        }
        edx = t30;
        *out_edx = edx;
        t31 = g_105781a8;
        t32 = (uint32_t)(XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t31, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
        t33 = (uintptr_t)((void *)(*out_ecx));
        t34 = (*out_edx);
        if (((uint8_t)t32) != 0u)
        {
            ecx = t33;
            edx = t34;
            goto L_10203e4c;
        }
        edx = t34;
        *out_edx = edx;
        t35 = (uintptr_t)g_106627a0;
        t36 = (uint32_t)(XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t35, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
        t37 = (uintptr_t)((void *)(*out_ecx));
        t38 = (*out_edx);
        if (((uint8_t)t36) != 0u)
        {
            ecx = t37;
            edx = t38;
            goto L_10203e4c;
        }
        edx = t38;
        *out_edx = edx;
        t39 = (uintptr_t)g_106627a4;
        t40 = (XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t39, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
        t41 = ((void *)(*out_ecx));
        t42 = (*out_edx);
        if (((uint8_t)t40) != 0u)
        {
            ecx = (uintptr_t)t41;
            edx = t42;
            goto L_10203e4c;
        }
        eax = t40;
        ecx = (uintptr_t)t41;
        edx = t42;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t43 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 1u, eax, (*out_edx), out_ecx, out_edx);
        t44 = (*out_ecx);
        t45 = (*out_edx);
        if (((uint8_t)t43) != 0u)
        {
            ecx = t44;
            edx = t45;
            goto L_10203e4c;
        }
        eax = t43;
        edx = t45;
        if (((struct o_100016c0_v685 *)g_10662d40)->f_f100 == 0u)
        {
            goto L_10203ea8;
        }
        ecx = g_10662d40;
    L_10203e4c:;
        if (g_106643e8 != 0)
        {
            goto L_10203ea8;
        }
        if (g_106643ac == 0)
        {
            goto L_10203e6a;
        }
        eax = g_106643ac;
        if (((struct o_10201d80_v10 *)eax)->f_8 != 0)
        {
            edx = ((struct o_10201d80_v10 *)eax)->f_8;
            eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10201d80_v10 *)eax)->f_8 != 0);
            goto L_10203e83;
        }
        edx = ((struct o_10201d80_v10 *)eax)->f_8;
    L_10203e6a:;
        if (g_106643b0 == 0)
        {
            goto L_10203efe;
        }
        eax = g_106643b0;
        if (((struct o_10201d80_v17 *)eax)->f_8 == 0)
        {
            edx = ((struct o_10201d80_v17 *)eax)->f_8;
            goto L_10203efe;
        }
        edx = ((struct o_10201d80_v17 *)eax)->f_8;
        eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10201d80_v17 *)eax)->f_8 != 0);
    L_10203e83:;
        *out_eax = eax;
        *out_edx = edx;
        t46 = (XI_AT(-20) FsTextInput_fn_10202d10((*out_eax), out_ecx, out_edx));
        t47 = (*out_edx);
        *out_edx = t47;
        t48 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385438), reg_esi, out_edx));
        t49 = (*out_edx);
        *out_edx = t49;
        (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385424), reg_esi, out_edx));
        t50 = (*out_edx);
        edx = t50;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100016c0_v685 *)g_10662d40)->f_f100;
        if (g_106643ac == 0)
        {
            goto L_10203d69;
        }
        eax = g_106643ac;
        if (((struct o_10201d80_v10 *)eax)->f_8 != 0)
        {
            edx = ((struct o_10201d80_v10 *)eax)->f_8;
            eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10201d80_v10 *)eax)->f_8 != 0);
            goto L_10203d86;
        }
        edx = ((struct o_10201d80_v10 *)eax)->f_8;
    L_10203d69:;
        if (g_106643b0 == 0)
        {
            goto L_10203efe;
        }
        eax = g_106643b0;
        if (((struct o_10201d80_v17 *)eax)->f_8 == 0)
        {
            edx = ((struct o_10201d80_v17 *)eax)->f_8;
            goto L_10203efe;
        }
        edx = ((struct o_10201d80_v17 *)eax)->f_8;
        eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10201d80_v17 *)eax)->f_8 != 0);
    L_10203d86:;
        *out_eax = eax;
        *out_edx = edx;
        t15 = (XI_AT(-20) FsTextInput_fn_10202d10((*out_eax), out_ecx, out_edx));
        t16 = (*out_edx);
        *out_edx = t16;
        t17 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103853b0), reg_esi, out_edx));
        t18 = (*out_edx);
        *out_edx = t18;
        t19 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103853d8), reg_esi, out_edx));
        t20 = (*out_edx);
        *out_edx = t20;
        t21 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103853c4), reg_esi, out_edx));
        t22 = (*out_edx);
        *out_edx = t22;
        t23 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038544c), reg_esi, out_edx));
        t24 = (*out_edx);
        *out_edx = t24;
        t25 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385438), reg_esi, out_edx));
        t26 = (*out_edx);
        *out_edx = t26;
        (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385424), reg_esi, out_edx));
        t27 = (*out_edx);
        edx = t27;
    }
L_10203efe:;
    *out_ecx = self;
    *out_edx = edx;
    t57 = g_106643dc;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (YkWndPartyList_fn_102034a0(t57, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if (t58 != 0)
    {
        ecx = t59;
        edx = t60;
        goto L_10203f31;
    }
    ecx = t59;
    edx = t60;
    esi = t57;
L_10203f10:;
    g_106643dc = (uint32_t)((uint32_t)esi - 1u);
    if (((int32_t)((uint32_t)esi - 1u)) < 0)
    {
        goto L_10203f27;
    }
    esi = (uint32_t)esi - 1u;
    *out_ecx = self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t61 = (YkWndPartyList_fn_102034a0(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    if (t61 == 0)
    {
        ecx = t62;
        edx = t63;
        goto L_10203f10;
    }
    ecx = t62;
    edx = t63;
L_10203f31:;
    if (((int32_t)g_106643e0) >= 0)
    {
        eax = g_106643e0;
        goto L_10203f47;
    }
    eax = g_106643e0;
    *out_eax = eax;
    *out_edx = edx;
    t64 = (uintptr_t)menu_raid2_fn_101cc550((*out_eax), out_ecx, out_edx);
    t65 = (*out_edx);
    if (t64 != 0)
    {
        edx = t65;
        goto L_10203f7f;
    }
    edx = t65;
L_10203f79:;
    g_106643e0 = 0u;
L_10203f7f:;
    if (ebp != (uint32_t)((int8_t)((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 3))[0]))
    {
        eax = (uint32_t)((int8_t)((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 3))[0]);
        ecx = (&g_10664390.a_4[0])[0];
        goto L_10203f96;
    }
    eax = (uint32_t)((int8_t)((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 3))[0]);
    ecx = (&g_10664390.a_4[0])[0];
    if ((uint32_t)loc_4 == ecx)
    {
        goto L_10203fb3;
    }
L_10203f96:;
    if (ecx == 0)
    {
        ecx = (uintptr_t)((struct o_10203c80_0 *)self)->f_8;
        loc_14 = (uintptr_t)(&g_10385460);
    }
    else
    {
        ecx = (uintptr_t)((struct o_10203c80_0 *)self)->f_8;
        t66 = (uintptr_t)(&g_10385298.a_0[(int32_t)((uint32_t)eax)]);
        eax = t66;
        loc_14 = t66;
    }
    *out_ebp = ebp;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuCtrlData_RestoreWindow(0u, (struct o_101181d0_0 *)((struct o_100031f0_4 *)ecx), loc_14, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, (*out_ebp), reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t67 = (*out_ecx);
    t68 = (*out_edx);
    ecx = t67;
    edx = t68;
L_10203fb3:;
    *out_edx = edx;
    t69 = YkWndPartyList_any_row_flagged(((void *)ecx), out_ecx, out_edx);
    t70 = (*out_edx);
    if (((uint8_t)t69) == 0u)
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
        t71 = YkPartyListBase_ClearInvite();
        t72 = (*out_edx);
        eax = t71;
        edx = t72;
    }
    *out_eax = (uintptr_t)((struct o_10203c80_v284 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10203c80_v284 *)(*out_eax));
        t73 = ((XI_AT(-12) YkWndPartyList_update_mouse_hover(0u, (uintptr_t *)self, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
L_10203fcc:;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_10203ce7:;
    if ((((struct o_10203c80_v39 *)eax)->f_34 & 3u) != ((uint8_t)((struct o_106643a0 *)&g_10664390.a_4[3])->f_0))
    {
        ecx = ((struct o_106643a0 *)&g_10664390.a_4[3])->f_0;
        edx = (uint8_t)((struct o_106643a0 *)&g_10664390.a_4[3])->f_0;
        esi = ((struct o_10203c80_v39 *)eax)->f_34 & 3u;
        goto L_10203d04;
    }
    edx = (uint8_t)((struct o_106643a0 *)&g_10664390.a_4[3])->f_0;
    loc_14 = (uintptr_t)((struct o_10203c80_v39 *)eax);
    loc_18 = 0u;
    goto L_10203d31;
L_10203d04:;
    if (((uint8_t)((uint32_t)ecx >> 8u)) != 0xfu)
    {
        goto L_10203d0e;
    }
    loc_14 = (uintptr_t)((struct o_10203c80_v39 *)eax);
    loc_18 = 1u;
    goto L_10203d31;
L_10203d0e:;
    if (((uint32_t)esi) != ((uint8_t)((uint32_t)ecx >> 8u)))
    {
        edx = (uint8_t)((uint32_t)ecx >> 8u);
        goto L_10203d1b;
    }
    edx = (uint8_t)((uint32_t)ecx >> 8u);
    loc_14 = (uintptr_t)((struct o_10203c80_v39 *)eax);
    loc_18 = 1u;
    goto L_10203d31;
L_10203d1b:;
    if ((*((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 2))) == 0xfu)
    {
        goto L_10203d2e;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 2)));
    if (((uint32_t)esi) != ((uint8_t)ecx))
    {
        edx = (uint8_t)ecx;
        goto L_10203d38;
    }
    edx = (uint8_t)ecx;
L_10203d2e:;
    loc_14 = (uintptr_t)((struct o_10203c80_v39 *)eax);
    loc_18 = 2u;
    goto L_10203d31;
L_10203ea8:;
    if ((*((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 1))) != 0xfu)
    {
        *out_edx = edx;
        t51 = (uint32_t)(XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_106643ac, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
        t52 = (*out_edx);
        if (((uint8_t)t51) != 0u)
        {
            edx = t52;
        }
        else
        {
            edx = t52;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385438), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t53 = (*out_edx);
            edx = t53;
        }
    }
    if ((*((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 2))) != 0xfu)
    {
        *out_edx = edx;
        t54 = (uint32_t)(XI_AT(-20) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_106643b0, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
        t55 = (*out_edx);
        if (((uint8_t)t54) != 0u)
        {
            edx = t55;
        }
        else
        {
            edx = t55;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385424), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t56 = (*out_edx);
            edx = t56;
        }
    }
    goto L_10203efe;
L_10203f27:;
    g_106643dc = 0u;
    goto L_10203f31;
L_10203f47:;
    if (((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0 != 0u)
    {
        edx = ((((uint32_t)eax << 5u) - (uint32_t)eax) & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
        goto L_10203f7f;
    }
    ecx = (uintptr_t)(&((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)]);
    edx = ((((uint32_t)eax << 5u) - (uint32_t)eax) & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
L_10203f60:;
    if (((int32_t)((uint32_t)eax - 1u)) < 0)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10203f74;
    }
    eax = (uint32_t)eax - 1u;
    ecx = (uint32_t)ecx - 0x7cu;
    if ((*((uint8_t *)ecx)) == 0u)
    {
        goto L_10203f60;
    }
    g_106643e0 = eax;
    goto L_10203f7f;
L_10203f74:;
    g_106643e0 = eax;
    goto L_10203f79;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndPartyList_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
