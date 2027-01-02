/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ef00 */
#define XI_TYPED
#include "menu_arealist_fn_1020ef00_1020ef00.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndSearchList_InitInfo_shared_step_10107b00.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_do_search_menu_get_string_id_1020a6e0.h"
#include "YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id_1020a680.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_d_10107ea0.h"
#include "YkWndSearchMenuZone_CloseWindow_1020f230.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_1020f440.h"
#include "YkWndSearchMenuZone_OnKey_test_member_helper_1020f280.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_arealist_fn_1020e4f0_1020e4f0.h"
#include "menu_arealist_fn_1020ebf0_1020ebf0.h"
#include "menu_arealist_fn_1020f250_1020f250.h"

uint32_t menu_arealist_fn_1020ef00(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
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
    uint32_t t35;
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
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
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
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef12;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef1f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef2e;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef3c;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef3f;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef48;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef53;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef5b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef63;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef6a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef76;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef7a;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ef99;
        case 14:
            self = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020efa2;
        case 15:
            self = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020efaf;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020efd0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020efdb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eff3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020effd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f00f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f026;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f033;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f04d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f058;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f070;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f07a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f07e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f090;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f09f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f0c2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f0cb;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f0ea;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f0f5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f124;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f12f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f14c;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f15e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f169;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f18c;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f1b3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f1b8;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020f1c0;
        default:
            break;
    }
    if (g_10664494 == 0)
    {
        eax = g_10664494;
        edx = in_edx;
        goto L_1020f1c0;
    }
E_1020ef12:;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_1020f1c0;
    }
    eax = g_104dfd98;
E_1020ef1f:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (menu_arealist_fn_1020e4f0((struct o_1020e4f0_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_1020f1c0;
    }
    edx = t2;
    edi = t1;
E_1020ef2e:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1020efd0;
    }
E_1020ef3c:;
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_1020ef99;
    }
E_1020ef3f:;
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        goto L_1020f1b8;
    }
E_1020ef48:;
    if (((struct o_1020ef00_1 *)self)->f_6c == 2u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 8u) & 0xffffff00u) | ((struct o_1020ef00_1 *)self)->f_6c;
        goto L_1020f1b8;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 8u) & 0xffffff00u) | ((struct o_1020ef00_1 *)self)->f_6c;
E_1020ef53:;
    if (((uint8_t)eax) == 3u)
    {
        goto L_1020f1b8;
    }
E_1020ef5b:;
    if (((uint8_t)eax) == 4u)
    {
        goto L_1020f1b8;
    }
E_1020ef63:;
    if (((struct o_1020ef00_1 *)self)->f_5c == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1020ef00_1 *)self)->f_5c;
    E_1020ef76:;
        ((struct o_1020ef00_1 *)self)->f_5c = (uint8_t)1u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1020ef00_1 *)self)->f_5c;
    E_1020ef6a:;
        ((struct o_1020ef00_1 *)self)->f_5c = (uint8_t)0u;
        ((struct o_1020ef00_1 *)self)->f_58 = (uint16_t)0u;
    }
E_1020ef7a:;
    *out_edi = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-16) menu_arealist_fn_1020ebf0(0u, self, (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    t5 = (XI_AT(-24) YkWndList_SetCurPos(self, 0u, 0u, in_df, t3, (*out_ebp), reg_ebx, (*out_edi), t4, (*out_esi), 0u, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-16) YmSePlayWindowSelect((void **)t6, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_1020ef99:;
E_1020ef99:;
    if (((struct o_1020ef00_1 *)self)->f_58 != 0u)
    {
        goto L_1020efaf;
    }
E_1020efa2:;
    *out_edi = edi;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    t10 = (XI_AT(-16) YkWndSearchMenuZone_CloseZone((struct o_1020eed0_0 *)self, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t11;
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_1020efaf:;
E_1020efaf:;
    ((struct o_1020ef00_1 *)self)->f_58 = (uint16_t)0u;
    *out_edi = edi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) menu_arealist_fn_1020ebf0(0u, self, (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    t13 = (uint32_t)((int16_t)((struct o_1020ef00_1 *)self)->f_5a);
    t14 = (XI_AT(-24) YkWndList_SetCurPos(self, t13, 0u, in_df, t13, (*out_ebp), reg_ebx, (*out_edi), t12, (*out_esi), 0u, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t15;
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
L_1020efd0:;
E_1020efd0:;
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 5u;
        t16 = (YkWndSearchMenuZone_OnKey_test_member_helper((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        edx = t18;
        goto L_1020eff3;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
E_1020efdb:;
    t19 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edi));
    *out_edx = edx;
    t20 = (XI_AT(-20) YkWndSearchMenuZone_OnKey_step_OpenSearch(0u, (struct o_1020f440_1 *)self, in_df, eax, (*out_ebp), reg_ebx, (uint32_t)(*out_edi), (*out_esi), (struct o_1020f440_1 *)reg_ebx, (uint32_t)(*out_edi), (struct o_1020f440_10 *)(*out_esi), t19, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t21, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t24;
    return ((uint32_t)t23 & 0xffffff00u) | 1u;
L_1020eff3:;
E_1020eff3:;
    if (((int32_t)((struct o_10005a40_v6146 *)edi)->f_0) < 0)
    {
        eax = ((struct o_10005a40_v6146 *)edi)->f_0;
        goto L_1020f0c2;
    }
    eax = ((struct o_10005a40_v6146 *)edi)->f_0;
E_1020effd:;
    ((struct o_1020ef00_1 *)self)->f_6e = (uint16_t)((uint16_t)eax);
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)eax);
    {
        pnx_callee_eax = eax;
        t25 = (menu_arealist_fn_1020f250((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        edx = t27;
        goto L_1020f04d;
    }
    ecx = t26;
    edx = t27;
E_1020f00f:;
    t28 = g_10664494 + 0x5cu;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (FFWCaClrQueryZone((struct o_10107b40_0 *)t28, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((int32_t)((struct o_10005a40_v6146 *)edi)->f_0) <= 0)
    {
        eax = ((struct o_10005a40_v6146 *)edi)->f_0;
        ecx = t29;
        edx = t30;
        ebp = t28;
    }
    else
    {
        eax = ((struct o_10005a40_v6146 *)edi)->f_0;
        ecx = t29;
        edx = t30;
        ebp = t28;
    E_1020f026:;
        t31 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)eax);
        *out_eax = eax;
        *out_ecx = t31;
        *out_edx = edx;
        t32 = YkWndSearchList_InitInfo_shared_step((struct o_10107b00_0 *)((struct o_1020ef00_v454 *)ebp), t31);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    }
E_1020f033:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (YkWndSearchMenuMain_OnKeyDown_shared_step_d((struct o_10107e70_0 *)((struct o_10204c60_t3 *)ebp), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_edx = t37;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (FFWCaSetQueryStatus((struct o_10107e70_0 *)((struct o_10204c60_t3 *)ebp), 0x300000u, &pnx_callee_eax), pnx_callee_eax);
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    loc_14 = 1u;
L_1020f07e:;
E_1020f07e:;
    *out_edx = edx;
    t49 = (XI_AT(-40) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, loc_14, 0u, 1u, ebp, 1u, in_df, eax, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
L_1020f090:;
E_1020f090:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t51 = (menu_arealist_fn_1020f250((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    if (((uint8_t)t51) != 0u)
    {
        eax = t51;
        ecx = t52;
        edx = t53;
        goto L_1020f1b3;
    }
    eax = t51;
    edx = t53;
E_1020f09f:;
    *out_edi = edi;
    *out_eax = eax;
    t54 = (XI_AT(-16) YkWndSearchMenuZone_CloseZone((struct o_1020eed0_0 *)self, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t55 = (*out_edx);
    *out_edx = t55;
    t56 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    *out_edx = t58;
    t59 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t57, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t60 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t60;
    return ((uint32_t)t59 & 0xffffff00u) | 1u;
L_1020f04d:;
E_1020f04d:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t40 = (YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (((uint8_t)t40) != 0u)
    {
        eax = t40;
        edx = t42;
        goto L_1020f090;
    }
    eax = t40;
    ecx = t41;
E_1020f058:;
    t43 = g_10664494 + 0x5cu;
    *out_ecx = ecx;
    *out_edx = g_10664494;
    t44 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        (FFWCaClrQueryZone((struct o_10107b40_0 *)t43, &pnx_callee_eax), pnx_callee_eax);
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (((int32_t)((struct o_10005a40_v6146 *)edi)->f_0) <= 0)
    {
        eax = ((struct o_10005a40_v6146 *)edi)->f_0;
        edx = t46;
        ebp = t43;
    }
    else
    {
        eax = ((struct o_10005a40_v6146 *)edi)->f_0;
        ecx = t45;
        edx = t46;
        ebp = t43;
    E_1020f070:;
        *out_eax = eax;
        *out_edx = edx;
        t47 = YkWndSearchList_InitInfo_shared_step((struct o_10107b00_0 *)((struct o_1020ef00_v454 *)ebp), eax);
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
    }
E_1020f07a:;
    loc_14 = 0u;
    goto L_1020f07e;
L_1020f0c2:;
E_1020f0c2:;
    if (eax != 0xffffffffu)
    {
        goto L_1020f18c;
    }
E_1020f0cb:;
    t61 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    *out_edx = t61;
    t62 = YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id((*out_ecx), t61, eax, out_ecx, out_edx);
    t63 = (*out_edx);
    if (((int32_t)t62) < 0)
    {
        eax = t62;
        edx = t63;
        goto L_1020f1c0;
    }
    eax = t62;
    edx = t63;
    ebp = t62;
E_1020f0ea:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t64 = (menu_arealist_fn_1020f250((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (((uint8_t)t64) == 0u)
    {
        eax = t64;
        edx = t66;
        goto L_1020f124;
    }
    ecx = t65;
    edx = t66;
E_1020f0f5:;
    t67 = g_10664494 + 0x5cu;
    *out_eax = g_10664494;
    *out_ecx = ecx;
    *out_edx = edx;
    t68 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (FFWCaClrQueryZone((struct o_10107b40_0 *)t67, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    *out_edi = t67;
    *out_ecx = t70;
    *out_edx = t71;
    t72 = YkWndSearchList_do_search_menu_get_string_id((void *)(*out_ecx), (struct o_1020a6e0_1 *)t67, ebp, (*out_edi), (*out_edx), out_ecx, out_edx);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    *out_ecx = t73;
    *out_edx = t74;
    {
        pnx_callee_eax = (*out_eax);
        t75 = (YkWndSearchMenuMain_OnKeyDown_shared_step_d((struct o_10107e70_0 *)t67, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    *out_edx = t77;
    {
        pnx_callee_eax = (*out_eax);
        t78 = (FFWCaSetQueryStatus((struct o_10107e70_0 *)t67, 0x300000u, &pnx_callee_eax), pnx_callee_eax);
    }
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
    edi = t67;
    loc_14 = 1u;
L_1020f14c:;
E_1020f14c:;
    *out_edx = edx;
    t89 = (XI_AT(-40) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, loc_14, 0u, 1u, edi, 1u, in_df, eax, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
L_1020f15e:;
E_1020f15e:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t91 = (menu_arealist_fn_1020f250((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    if (((uint8_t)t91) != 0u)
    {
        eax = t91;
        ecx = t92;
        edx = t93;
        goto L_1020f1b3;
    }
    eax = t91;
    edx = t93;
E_1020f169:;
    *out_edi = edi;
    *out_eax = eax;
    t94 = (XI_AT(-16) YkWndSearchMenuZone_CloseZone((struct o_1020eed0_0 *)self, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t95 = (*out_edx);
    *out_edx = t95;
    t96 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    *out_edx = t98;
    t99 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t97, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t100 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t100;
    return ((uint32_t)t99 & 0xffffff00u) | 1u;
L_1020f124:;
E_1020f124:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t80 = (YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t81 = (*out_edx);
    if (((uint8_t)t80) != 0u)
    {
        eax = t80;
        edx = t81;
        goto L_1020f15e;
    }
    eax = t80;
    edx = t81;
E_1020f12f:;
    t82 = g_10664494 + 0x5cu;
    *out_eax = eax;
    *out_ecx = g_10664494;
    *out_edx = edx;
    t83 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        t84 = (FFWCaClrQueryZone((struct o_10107b40_0 *)t82, &pnx_callee_eax), pnx_callee_eax);
    }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    *out_edi = t82;
    *out_edx = t86;
    t87 = YkWndSearchList_do_search_menu_get_string_id((void *)(*out_ecx), (struct o_1020a6e0_1 *)t82, ebp, (*out_edi), (*out_edx), out_ecx, out_edx);
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
    edi = t82;
    loc_14 = 0u;
    goto L_1020f14c;
L_1020f18c:;
E_1020f18c:;
    t101 = *((uint16_t *)edi);
    ((struct o_1020ef00_1 *)self)->f_58 = (uint16_t)((uint16_t)(-t101));
    *out_eax = eax;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(-t101));
    t102 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), self, (*out_edx), out_ecx);
    t103 = (*out_edx);
    ((struct o_1020ef00_1 *)self)->f_5a = (uint16_t)((uint16_t)t102);
    *out_edi = edi;
    {
        pnx_callee_eax = (*out_eax);
        t104 = (XI_AT(-16) menu_arealist_fn_1020ebf0(0u, self, (*out_ebp), reg_ebx, (*out_edi), t103, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t105 = (*out_edx);
    t106 = (XI_AT(-24) YkWndList_SetCurPos(self, 0u, 0u, in_df, t104, (*out_ebp), reg_ebx, (*out_edi), t105, (*out_esi), 0u, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t107 = (*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
L_1020f1b3:;
E_1020f1b3:;
    *out_eax = eax;
    *out_edx = edx;
    t109 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t110 = (*out_edx);
    eax = t109;
    edx = t110;
L_1020f1b8:;
E_1020f1b8:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1020f1c0:;
E_1020f1c0:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020ef00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a16) menu_arealist_fn_1020ef00(((a0) == 0x1020ef12u ? 1u : (a0) == 0x1020ef1fu ? 2u : (a0) == 0x1020ef2eu ? 3u : (a0) == 0x1020ef3cu ? 4u : (a0) == 0x1020ef3fu ? 5u : (a0) == 0x1020ef48u ? 6u : (a0) == 0x1020ef53u ? 7u : (a0) == 0x1020ef5bu ? 8u : (a0) == 0x1020ef63u ? 9u : (a0) == 0x1020ef6au ? 10u : (a0) == 0x1020ef76u ? 11u : (a0) == 0x1020ef7au ? 12u : (a0) == 0x1020ef99u ? 13u : (a0) == 0x1020efa2u ? 14u : (a0) == 0x1020efafu ? 15u : (a0) == 0x1020efd0u ? 16u : (a0) == 0x1020efdbu ? 17u : (a0) == 0x1020eff3u ? 18u : (a0) == 0x1020effdu ? 19u : (a0) == 0x1020f00fu ? 20u : (a0) == 0x1020f026u ? 21u : (a0) == 0x1020f033u ? 22u : (a0) == 0x1020f04du ? 23u : (a0) == 0x1020f058u ? 24u : (a0) == 0x1020f070u ? 25u : (a0) == 0x1020f07au ? 26u : (a0) == 0x1020f07eu ? 27u : (a0) == 0x1020f090u ? 28u : (a0) == 0x1020f09fu ? 29u : (a0) == 0x1020f0c2u ? 30u : (a0) == 0x1020f0cbu ? 31u : (a0) == 0x1020f0eau ? 32u : (a0) == 0x1020f0f5u ? 33u : (a0) == 0x1020f124u ? 34u : (a0) == 0x1020f12fu ? 35u : (a0) == 0x1020f14cu ? 36u : (a0) == 0x1020f15eu ? 37u : (a0) == 0x1020f169u ? 38u : (a0) == 0x1020f18cu ? 39u : (a0) == 0x1020f1b3u ? 40u : (a0) == 0x1020f1b8u ? 41u : (a0) == 0x1020f1c0u ? 42u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
