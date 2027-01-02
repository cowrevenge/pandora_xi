/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138230 */
#define XI_TYPED
#include "CTkFullLog_OnKeyDown_10138230.h"
#include "CTkFullLog_CTkFullLog_find_tab_index_10138910.h"
#include "CTkFullLog_CTkFullLog_get_max_scroll_10138200.h"
#include "CTkFullLog_CTkFullLog_wraps_IsActiveBlink_10138000.h"
#include "CTkFullLog_OnKeyDown_inner_step_1011cb50.h"
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkFullLog_lineUp_101380e0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "CTkMsgWinData_CTkMsgWinData_GetUpdateCnt_10129330.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t CTkFullLog_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_440 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1088)))
#define l_43c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1060)))
#define l_41e (*(uint8_t *)(uintptr_t)(xi_my + (-1054)))
#define l_41d (*(uint8_t *)(uintptr_t)(xi_my + (-1053)))
#define l_41c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_440;
    struct o_10005a40_v6732 l_43c;
    struct o_10005a40_v6732 l_438;
    struct o_10005a40_v6732 l_434;
    struct o_100013c0_t3 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6146 l_428;
    struct o_100013c0_t3 l_424;
    uint8_t l_41e;
    uint8_t l_41d;
    struct o_10005a40_v6732 l_41c;
    struct o_10005a40_v6146 l_418;
    struct o_10005a40_v6146 l_414;
    struct o_10008020_v122 l_410;
    struct o_10004ed0_0 l_40c;
    struct o_10005a40_v6146 l_408;
    struct o_100013c0_t3 l_404;
    struct x_YmMcb l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_404;
    uintptr_t loc_408;
    uint32_t loc_410;
    uintptr_t loc_414;
    uintptr_t loc_418;
    uintptr_t loc_41c;
    uint32_t loc_424;
    uintptr_t loc_428;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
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
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_428.f_0;
            in_ebp = l_424.f_0;
            loc_408 = l_408.f_0;
            *out_ebp = l_424.f_0;
            *out_esi = l_428.f_0;
            goto E_10138250;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_428.f_0;
            in_ebp = l_424.f_0;
            loc_408 = l_408.f_0;
            *out_ebp = l_424.f_0;
            *out_esi = l_428.f_0;
            goto E_10138259;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            sf = in_sf;
            in_esi = l_428.f_0;
            in_ebp = l_424.f_0;
            loc_408 = l_408.f_0;
            *out_ebp = l_424.f_0;
            *out_esi = l_428.f_0;
            goto E_10138268;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382ac;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382bb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382bf;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382c7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382d0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382db;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382ea;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382f8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101382fc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138306;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013830f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013831a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138329;
        case 17:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138337;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013833e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138346;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138352;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013835f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138364;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013836f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013837f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138384;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138393;
        case 27:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013839b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383a2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383aa;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383b5;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383c2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383cd;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383de;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383e3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383ef;
        case 36:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101383fa;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013843a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013844b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013845b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138465;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138474;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013847e;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138483;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138489;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013849c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101384ab;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101384b5;
        case 48:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101384ba;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101384ca;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101384cc;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101384ed;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_101384f0;
        case 53:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138508;
        case 54:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138510;
        case 55:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138517;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138521;
        case 57:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            sf = in_sf;
            loc_410 = l_410.f_0_4;
            goto E_10138572;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_414 = l_414.f_0;
            loc_404 = l_404.f_0;
            goto E_10138574;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0_4;
            loc_404 = l_404.f_0;
            goto E_1013857c;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            goto E_1013859b;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            goto E_101385a3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            goto E_101385ac;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_404 = l_404.f_0;
            goto E_101385c4;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_404 = l_404.f_0;
            goto E_101385cb;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_404 = l_404.f_0;
            goto E_101385d1;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_404 = l_404.f_0;
            goto E_101385d5;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_404 = l_404.f_0;
            goto E_101385d6;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_404 = l_404.f_0;
            goto E_101385dc;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_404 = l_404.f_0;
            goto E_101385e5;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_404 = l_404.f_0;
            goto E_101385eb;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_404 = l_404.f_0;
            goto E_101385f1;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_404 = l_404.f_0;
            goto E_10138613;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_404 = l_404.f_0;
            goto E_10138618;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0_4;
            loc_404 = l_404.f_0;
            goto E_1013862d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138666;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10138673;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_1013867b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_428 = l_428.f_0;
            loc_424 = l_424.f_0;
            loc_408 = l_408.f_0;
            goto E_10138680;
        default:
            break;
    }
    l_424.f_0 = in_ebp;
    l_428.f_0 = in_esi;
    t1 = ((struct o_10138230_1 *)self)->f_1c;
    l_408.f_0 = t1;
    if (((struct o_10138230_1 *)self)->f_60 == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_10138230_1 *)self)->f_60;
        loc_408 = t1;
        goto L_10138268;
    }
    loc_408 = t1;
E_10138250:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_10138268;
    }
E_10138259:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 8:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 26:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            ebx = in_ebx;
            edi = in_edi;
            loc_424 = in_ebp;
            loc_428 = in_esi;
            goto L_10138680;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            goto L_10138268;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10138268:;
E_10138268:;
    l_42c.f_0 = in_ebx;
    l_430.f_0 = in_edi;
    l_41e = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t3 = (CTkFullLog_CTkFullLog_wraps_IsActiveBlink(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_434.f_0 = 0xffffffffu;
    l_438.f_0 = 4u;
    l_43c.f_0 = 0xafu;
    l_440.f_0 = 0x3eu;
    l_41d = (uint8_t)((uint8_t)t3);
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t3);
    {
        l_440.f_0 = 0x3eu;
        l_430.f_0 = in_edi;
        l_42c.f_0 = in_ebx;
        l_428.f_0 = in_esi;
        t6 = (uint32_t)(XI_AT(-1092) CTkInputCtrl_fn_10123a70(4u, t3, (*out_ebx), (*out_edx), 0xafu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_ecx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t3);
        ecx = ((uint32_t)ecx & 0xffffff00u) | l_41d;
    }
    else
    {
        ecx = t7;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t3);
        l_41d = (uint8_t)0u;
        ecx = (uint32_t)ecx & 0xffffff00u;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        goto L_10138666;
    }
E_101382ac:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            edx = 0u;
            goto L_101382f8;
        case 1:
            edx = 1u;
            goto L_101382bb;
        case 2:
            ;
        case 24:
            edx = 2u;
            goto L_1013839b;
        case 3:
            ;
        case 23:
            edx = 3u;
            goto L_10138337;
        case 4:
            goto L_10138508;
        case 5:
            edx = 5u;
            goto L_101383fa;
        case 7:
            edx = 6u;
            goto L_101384ba;
        case 21:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 7u;
            goto L_101382d0;
        case 22:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 8u;
            goto L_1013830f;
        case 26:
            edx = 9u;
            goto L_1013843a;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            goto L_10138666;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101382bb:;
E_101382bb:;
    if (((uint8_t)ecx) == 0u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_101382d0;
    }
E_101382bf:;
    if (((int32_t)((struct o_10138230_1 *)self)->f_1c) <= 1)
    {
        eax = ((struct o_10138230_1 *)self)->f_1c;
        goto L_101382d0;
    }
    eax = ((struct o_10138230_1 *)self)->f_1c;
E_101382c7:;
    ((struct o_10138230_1 *)self)->f_1c = (uint32_t)((uint32_t)eax - 1u);
L_10138666:;
E_10138666:;
    if (l_408.f_0 != ((struct o_10138230_1 *)self)->f_1c)
    {
        eax = ((struct o_10138230_1 *)self)->f_1c;
        edx = l_408.f_0;
        ebx = l_42c.f_0;
        edi = l_430.f_0;
        goto L_1013867b;
    }
    eax = ((struct o_10138230_1 *)self)->f_1c;
    edx = l_408.f_0;
    ebx = l_42c.f_0;
    edi = l_430.f_0;
E_10138673:;
    if (l_41e == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_41e;
        loc_424 = l_424.f_0;
        loc_428 = l_428.f_0;
        goto L_10138680;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_41e;
L_1013867b:;
E_1013867b:;
    *out_eax = eax;
    *out_edx = edx;
    t63 = (XI_AT(-1068) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
    loc_424 = l_424.f_0;
    loc_428 = l_428.f_0;
L_10138680:;
E_10138680:;
    *out_ebx = ebx;
    *out_esi = loc_428;
    *out_edi = (uint32_t)edi;
    *out_ebp = loc_424;
    *out_edx = edx;
    return eax;
L_101382d0:;
E_101382d0:;
    if (((struct o_10138230_1 *)self)->f_25 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10138230_1 *)self)->f_25;
    E_101382db:;
        *out_ebx = ebx;
        *out_eax = eax;
        t61 = (XI_AT(-1076) CTkFullLog_lineUp((struct o_101380e0_0 *)self, in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx));
        t62 = (*out_ecx);
        if (((uint8_t)t61) == 0u)
        {
            ecx = t62;
        }
        else
        {
            ecx = t62;
        E_101382ea:;
            ((struct o_10138230_1 *)self)->f_24 = (uint8_t)0u;
            l_41e = (uint8_t)1u;
        }
    }
    goto L_10138666;
L_101382f8:;
E_101382f8:;
    if (((uint8_t)ecx) == 0u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_1013830f;
    }
E_101382fc:;
    if (((int32_t)((struct o_10138230_1 *)self)->f_1c) >= ((int32_t)((struct o_10138230_1 *)self)->f_58))
    {
        eax = ((struct o_10138230_1 *)self)->f_1c;
        ecx = ((struct o_10138230_1 *)self)->f_58;
        goto L_1013830f;
    }
    eax = ((struct o_10138230_1 *)self)->f_1c;
    ecx = ((struct o_10138230_1 *)self)->f_58;
E_10138306:;
    ((struct o_10138230_1 *)self)->f_1c = (uint32_t)((uint32_t)eax + 1u);
    goto L_10138666;
L_1013830f:;
E_1013830f:;
    if (((struct o_10138230_1 *)self)->f_24 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10138230_1 *)self)->f_24;
    E_1013831a:;
        *out_ebx = ebx;
        *out_eax = eax;
        t59 = (XI_AT(-1076) CTkFullLog_lineDown((struct o_10138180_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_edx));
        t60 = (*out_ecx);
        if (((uint8_t)t59) == 0u)
        {
            ecx = t60;
        }
        else
        {
            ecx = t60;
        E_10138329:;
            ((struct o_10138230_1 *)self)->f_25 = (uint8_t)0u;
            l_41e = (uint8_t)1u;
        }
    }
    goto L_10138666;
L_10138337:;
E_10138337:;
    if (((struct o_10138230_1 *)self)->f_25 == 0u)
    {
    E_10138352:;
        if (((int32_t)((struct o_10138230_1 *)self)->f_58) > 0)
        {
            eax = ((struct o_10138230_1 *)self)->f_58;
        E_1013835f:;
            esi = 0u;
        L_10138364:;
        E_10138364:;
            *out_ebx = 1u;
            *out_eax = eax;
            *out_edx = edx;
            t54 = (XI_AT(-1076) CTkFullLog_lineUp((struct o_101380e0_0 *)self, in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx));
            t55 = (*out_ecx);
            t56 = (*out_edx);
            if (((uint8_t)t54) == 0u)
            {
                eax = t54;
                ecx = t55;
                goto L_10138384;
            }
            ecx = t55;
            edx = t56;
        E_1013836f:;
            t57 = ((struct o_10138230_1 *)self)->f_58;
            ((struct o_10138230_1 *)self)->f_24 = (uint8_t)0u;
            l_41e = (uint8_t)1u;
            if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)t57))
            {
                eax = t57;
                esi = (uint32_t)esi + 1u;
                goto L_10138364;
            }
        E_1013837f:;
        }
    }
    else
    {
    E_1013833e:;
        if (((uint8_t)ecx) != 0u)
        {
        E_10138346:;
            ((struct o_10138230_1 *)self)->f_1c = 1u;
        }
    }
    goto L_10138666;
L_10138384:;
E_10138384:;
    t58 = l_41d;
    ((struct o_10138230_1 *)self)->f_25 = (uint8_t)1u;
    if (((uint8_t)t58) != 0u)
    {
    E_10138393:;
        ((struct o_10138230_1 *)self)->f_1c = 1u;
    }
    goto L_10138666;
L_1013839b:;
E_1013839b:;
    if (((struct o_10138230_1 *)self)->f_24 == 0u)
    {
    E_101383b5:;
        if (((int32_t)((struct o_10138230_1 *)self)->f_58) <= 0)
        {
            goto L_10138666;
        }
        eax = ((struct o_10138230_1 *)self)->f_58;
        esi = 0u;
    L_101383c2:;
    E_101383c2:;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        t49 = (XI_AT(-1076) CTkFullLog_lineDown((struct o_10138180_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_edx));
        t50 = (*out_ecx);
        t51 = (*out_edx);
        if (((uint8_t)t49) == 0u)
        {
            eax = t49;
            ecx = t50;
            goto L_101383e3;
        }
        ecx = t50;
        edx = t51;
    E_101383cd:;
        t52 = ((struct o_10138230_1 *)self)->f_58;
        ((struct o_10138230_1 *)self)->f_25 = (uint8_t)0u;
        l_41e = (uint8_t)1u;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)t52))
        {
            eax = t52;
            esi = (uint32_t)esi + 1u;
            goto L_101383c2;
        }
    E_101383de:;
    }
    else
    {
    E_101383a2:;
        if (((uint8_t)ecx) != 0u)
        {
        E_101383aa:;
            t48 = ((struct o_10138230_1 *)self)->f_58;
            ((struct o_10138230_1 *)self)->f_1c = t48;
        }
    }
    goto L_10138666;
L_101383e3:;
E_101383e3:;
    if (l_41d != 0u)
    {
    E_101383ef:;
        t53 = ((struct o_10138230_1 *)self)->f_58;
        ((struct o_10138230_1 *)self)->f_1c = t53;
        ecx = t53;
    }
    goto L_10138666;
L_101383fa:;
E_101383fa:;
    l_434.f_0 = (uintptr_t)(&g_1036f96c);
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = edx;
    t40 = (XI_AT(-1080) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f96c), (*out_esi), out_edx));
    t41 = (*out_edx);
    l_434.f_0 = (uintptr_t)(&g_1036f958);
    t42 = (XI_AT(-1080) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f958), (*out_esi), out_edx));
    l_434.f_0 = 1u;
    l_438.f_0 = g_1062193c;
    *out_edx = g_1062193c;
    t43 = g_1062193c;
    t44 = TargetMenu_MenuForwardItem8((struct o_1015dbb0_0 *)(&g_10621838), t43, 1u, out_edx);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    l_434.f_0 = 0xfu;
    *out_ecx = t45;
    CTkMenuMng_fn_10123ea0();
    t47 = (*out_ecx);
    ecx = t47;
    goto L_10138666;
L_1013843a:;
E_1013843a:;
    if (((struct o_10138230_1 *)self)->f_8->f_88 != 0)
    {
        eax = (uintptr_t)((struct o_10138230_1 *)self)->f_8;
        esi = ((struct o_10138230_1 *)self)->f_8->f_88;
    E_1013844b:;
        *out_eax = eax;
        *out_edx = edx;
        t31 = (CTkFullLog_CTkFullLog_get_max_scroll((struct o_10138200_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        if (((int32_t)(((struct o_100fe5f0_2 *)esi)->f_14 - (uint32_t)t31)) <= 0)
        {
            ecx = t32;
            sf = ((int32_t)(((struct o_100fe5f0_2 *)esi)->f_14 - (uint32_t)t31)) < 0;
            esi = ((struct o_100fe5f0_2 *)esi)->f_14 - (uint32_t)t31;
        E_10138483:;
            if (sf)
            {
            E_10138489:;
                if (((int32_t)(((uint32_t)esi ^ ((uint32_t)(((int32_t)esi) >> 0x1fu))) - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) <= 0)
                {
                    goto L_10138666;
                }
                eax = esi;
                edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
                esi = ((uint32_t)esi ^ ((uint32_t)(((int32_t)esi) >> 0x1fu))) - ((uint32_t)(((int32_t)esi) >> 0x1fu));
                edi = 0u;
            L_1013849c:;
            E_1013849c:;
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = edx;
                t37 = (XI_AT(-1076) CTkFullLog_lineUp((struct o_101380e0_0 *)self, in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx));
                t38 = (*out_ecx);
                t39 = (*out_edx);
                if (((uint8_t)t37) == 0u)
                {
                    ecx = t38;
                    goto L_10138666;
                }
                eax = t37;
                ecx = t38;
                edx = t39;
            E_101384ab:;
                l_41e = (uint8_t)1u;
                if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)esi))
                {
                    edi = ((uint32_t)edi) + 1u;
                    goto L_1013849c;
                }
            E_101384b5:;
            }
        }
        else
        {
            eax = t31;
            ecx = t32;
            edx = t33;
            esi = ((struct o_100fe5f0_2 *)esi)->f_14 - (uint32_t)t31;
        E_1013845b:;
            if (((int32_t)esi) <= 0)
            {
                goto L_10138666;
            }
            edi = 0u;
        L_10138465:;
        E_10138465:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t34 = (XI_AT(-1076) CTkFullLog_lineDown((struct o_10138180_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_edx));
            t35 = (*out_ecx);
            t36 = (*out_edx);
            if (((uint8_t)t34) == 0u)
            {
                ecx = t35;
                goto L_10138666;
            }
            eax = t34;
            ecx = t35;
            edx = t36;
        E_10138474:;
            l_41e = (uint8_t)1u;
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)esi))
            {
                edi = ((uint32_t)edi) + 1u;
                goto L_10138465;
            }
        E_1013847e:;
        }
    }
    goto L_10138666;
L_101384ba:;
E_101384ba:;
    t23 = (uintptr_t)((struct o_10138230_1 *)self)->f_54;
    l_434.f_0 = t23;
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        t24 = (CTkFullLog_CTkFullLog_find_tab_index((struct o_10138910_0 *)self, t23, &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    if (t24 != 0xbu)
    {
        eax = t24;
        edx = t25;
    }
    else
    {
        edx = t25;
    E_101384ca:;
        eax = 0u;
    }
E_101384cc:;
    l_434.f_0 = 0u;
    l_438.f_0 = 0u;
    ((struct o_10138230_1 *)self)->f_54 = (struct x_menu_conf1 *)eax;
    ((struct o_10138230_1 *)self)->f_60 = (uint8_t)1u;
    l_43c.f_0 = 0u;
    l_440.f_0 = eax;
    *out_eax = eax;
    t26 = (uintptr_t)g_10578158;
    t27 = (XI_AT(-1092) CTkMsgWinData_StoreLogString(t26, 0u, eax, 0u, 0u, in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    ((struct o_10138230_1 *)self)->f_64 = t27;
    if (t27 != 0)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    }
    else
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    E_101384ed:;
        ((struct o_10138230_1 *)self)->f_60 = (uint8_t)((uint8_t)eax);
    }
E_101384f0:;
    ((struct o_10138230_1 *)self)->f_24 = (uint8_t)((uint8_t)ebx);
    ((struct o_10138230_1 *)self)->f_25 = (uint8_t)0u;
    ((struct o_10138230_1 *)self)->f_20 = 0u;
    (XI_AT(-1076) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t30 = (*out_ecx);
    ecx = t30;
    goto L_10138666;
L_10138508:;
E_10138508:;
    if (((uint8_t)ebx) != 0u)
    {
    E_10138510:;
        if (((struct o_10138230_1 *)self)->f_28 != 0)
        {
            edx = ((struct o_10138230_1 *)self)->f_28;
        E_10138521:;
            t10 = g_105781e4;
            esi = edx;
            edi = g_105781e4 + 0x14u;
            ecx = 0xfu;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_10138230_v876 *)t10)->f_50 = edx;
            t11 = g_105781e4;
            ((struct o_10138230_v876 *)t11)->f_54 = (uint8_t)((struct o_10138230_1 *)self)->f_2c;
            t12 = g_105781e4;
            ((struct o_10138230_v876 *)t12)->f_55 = (uint8_t)((struct o_10138230_1 *)self)->f_2d;
            t13 = ((uint32_t)t11 & 0xffff0000u) | ((struct o_10138230_1 *)self)->f_2e;
            l_410.f_0_4 = t13;
            l_41c.f_0 = (uintptr_t)(&l_400);
            l_418.f_0 = 0u;
            l_414.f_0 = 0u;
            if (((struct o_10138230_1 *)self)->f_2e == 0xffffu)
            {
                edx = t12;
                loc_41c = (uintptr_t)(&l_400);
                loc_418 = 0u;
            }
            else
            {
                loc_410 = t13;
            E_10138572:;
                esi = 0u;
                edi = 0u;
                loc_41c = (uintptr_t)(&l_400);
                loc_418 = 0u;
                loc_414 = 0u;
            L_1013857c:;
            E_1013857c:;
                l_434.f_0 = (uintptr_t)(&l_40c);
                l_438.f_0 = (uintptr_t)(&l_410);
                *out_edx = (uintptr_t)(&l_40c);
                {
                    pnx_callee_eax = (uintptr_t)(&l_410);
                    t14 = (CTkMsgWinData_CTkMsgWinData_GetUpdateCnt((struct o_10129330_0 *)g_10578158, (uint16_t *)(&l_410), &l_40c, &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t15 = (*out_edx);
                if (t14 == 0)
                {
                    edx = t15;
                    ebx = t14;
                    loc_41c = l_41c.f_0;
                    loc_418 = l_418.f_0;
                    goto L_1013862d;
                }
                edx = t15;
                ebx = t14;
                loc_41c = l_41c.f_0;
            E_1013859b:;
                if (((int32_t)esi) <= 0)
                {
                    eax = l_40c.f_0;
                    goto L_101385ac;
                }
                eax = l_40c.f_0;
            E_101385a3:;
                if (((uint32_t)edi) != ((struct o_100030c0_v5 *)eax)->f_8)
                {
                    loc_418 = l_418.f_0;
                    goto L_1013862d;
                }
            L_101385ac:;
            E_101385ac:;
                t16 = ((struct o_10138230_v896 *)eax)->f_8;
                l_404.f_0 = t16;
                if (((int16_t)(((struct o_10138230_v896 *)eax)->f_10 - 1u)) <= 0)
                {
                    ecx = 0u;
                    edx = 0u;
                    edi = (uint32_t)((int16_t)(((struct o_10138230_v896 *)eax)->f_10 - 1u));
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_10138230_v896 *)eax)->f_10 - 1u));
                    loc_404 = t16;
                    goto L_101385d1;
                }
                ecx = 0u;
                edx = 0u;
                edi = (uint32_t)((int16_t)(((struct o_10138230_v896 *)eax)->f_10 - 1u));
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_10138230_v896 *)eax)->f_10 - 1u));
                loc_404 = t16;
            L_101385c4:;
            E_101385c4:;
                if (((int16_t)((uint16_t *)ebx)[(int32_t)((uint32_t)ecx)]) >= 0)
                {
                    goto L_101385d1;
                }
            E_101385cb:;
                if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((uint32_t)edi)))
                {
                    ecx = (uint32_t)ecx + 1u;
                    edx = (uint32_t)edx + 1u;
                    goto L_101385c4;
                }
                ecx = (uint32_t)ecx + 1u;
                edx = (uint32_t)edx + 1u;
            L_101385d1:;
            E_101385d1:;
                if (((int32_t)esi) > 0)
                {
                E_101385d5:;
                    edx = (uint32_t)edx + 1u;
                }
            E_101385d6:;
                if (((int32_t)edx) >= ((int32_t)((uint32_t)edi)))
                {
                    loc_418 = l_418.f_0;
                    goto L_10138618;
                }
                esi = edx;
                loc_418 = l_418.f_0;
            L_101385dc:;
            E_101385dc:;
                if (((int16_t)((uint16_t *)ebx)[(int32_t)((uint32_t)esi)]) < 0)
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t *)ebx)[(int32_t)((uint32_t)esi)];
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t *)ebx)[(int32_t)((uint32_t)esi)];
                E_101385e5:;
                    if (((int16_t)eax) < 8469)
                    {
                        goto L_101385f1;
                    }
                E_101385eb:;
                    if (((int16_t)eax) <= 8515)
                    {
                        goto L_10138613;
                    }
                L_101385f1:;
                E_101385f1:;
                    l_434.f_0 = (uintptr_t)((struct o_10004f10_18 *)loc_41c);
                    l_438.f_0 = eax;
                    *out_eax = eax;
                    {
                        l_430.f_0 = l_430.f_0;
                        l_42c.f_0 = l_42c.f_0;
                        t17 = CTkFullLog_OnKeyDown_inner_step(0u, eax, (struct o_1000de20_2 *)((struct o_10004f10_18 *)loc_41c), (*out_eax), (*out_ebx), ecx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    }
                    t18 = (uint32_t)t17 + (uint32_t)l_41c.f_0;
                    l_41c.f_0 = t18;
                    t19 = (uint32_t)t17 + (uint32_t)l_418.f_0;
                    l_418.f_0 = t19;
                    eax = t17;
                    ecx = t19;
                    edx = t18;
                    loc_41c = t18;
                    loc_404 = l_404.f_0;
                    loc_418 = t19;
                }
            L_10138613:;
            E_10138613:;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((uint32_t)edi)))
                {
                    esi = (uint32_t)esi + 1u;
                    goto L_101385dc;
                }
            L_10138618:;
            E_10138618:;
                t20 = (uint32_t)l_414.f_0 + 1u;
                l_414.f_0 = t20;
                if (l_410.f_0_2 != 0xffffu)
                {
                    loc_414 = t20;
                    goto L_10138574;
                }
            }
        L_1013862d:;
        E_1013862d:;
            l_434.f_0 = 0u;
            *((uint8_t *)loc_41c) = (uint8_t)0u;
            l_438.f_0 = 1u;
            l_43c.f_0 = (uintptr_t)(&g_1036f958);
            t21 = g_105781e4;
            esi = (uintptr_t)(&l_400);
            edi = g_105781e4 + 0x56u;
            ecx = 0x100u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_10138230_v876 *)t21)->f_456 = (uint16_t)((uint16_t)loc_418);
            *out_ebx = ebx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-1088) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f958), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t22 = (*out_ecx);
            ecx = t22;
        }
        else
        {
            edx = ((struct o_10138230_1 *)self)->f_28;
        E_10138517:;
            (XI_AT(-1076) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t9 = (*out_ecx);
            ecx = t9;
        }
    }
    goto L_10138666;
L_10138574:;
E_10138574:;
    esi = loc_414;
    edi = loc_404;
    loc_410 = l_410.f_0_4;
    goto L_1013857c;
    return 0u;
}

#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_41d
#undef l_41e
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c
#undef l_440

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) CTkFullLog_OnKeyDown(((a0) == 0x10138250u ? 1u : (a0) == 0x10138259u ? 2u : (a0) == 0x10138268u ? 3u : (a0) == 0x101382acu ? 4u : (a0) == 0x101382bbu ? 5u : (a0) == 0x101382bfu ? 6u : (a0) == 0x101382c7u ? 7u : (a0) == 0x101382d0u ? 8u : (a0) == 0x101382dbu ? 9u : (a0) == 0x101382eau ? 10u : (a0) == 0x101382f8u ? 11u : (a0) == 0x101382fcu ? 12u : (a0) == 0x10138306u ? 13u : (a0) == 0x1013830fu ? 14u : (a0) == 0x1013831au ? 15u : (a0) == 0x10138329u ? 16u : (a0) == 0x10138337u ? 17u : (a0) == 0x1013833eu ? 18u : (a0) == 0x10138346u ? 19u : (a0) == 0x10138352u ? 20u : (a0) == 0x1013835fu ? 21u : (a0) == 0x10138364u ? 22u : (a0) == 0x1013836fu ? 23u : (a0) == 0x1013837fu ? 24u : (a0) == 0x10138384u ? 25u : (a0) == 0x10138393u ? 26u : (a0) == 0x1013839bu ? 27u : (a0) == 0x101383a2u ? 28u : (a0) == 0x101383aau ? 29u : (a0) == 0x101383b5u ? 30u : (a0) == 0x101383c2u ? 31u : (a0) == 0x101383cdu ? 32u : (a0) == 0x101383deu ? 33u : (a0) == 0x101383e3u ? 34u : (a0) == 0x101383efu ? 35u : (a0) == 0x101383fau ? 36u : (a0) == 0x1013843au ? 37u : (a0) == 0x1013844bu ? 38u : (a0) == 0x1013845bu ? 39u : (a0) == 0x10138465u ? 40u : (a0) == 0x10138474u ? 41u : (a0) == 0x1013847eu ? 42u : (a0) == 0x10138483u ? 43u : (a0) == 0x10138489u ? 44u : (a0) == 0x1013849cu ? 45u : (a0) == 0x101384abu ? 46u : (a0) == 0x101384b5u ? 47u : (a0) == 0x101384bau ? 48u : (a0) == 0x101384cau ? 49u : (a0) == 0x101384ccu ? 50u : (a0) == 0x101384edu ? 51u : (a0) == 0x101384f0u ? 52u : (a0) == 0x10138508u ? 53u : (a0) == 0x10138510u ? 54u : (a0) == 0x10138517u ? 55u : (a0) == 0x10138521u ? 56u : (a0) == 0x10138572u ? 57u : (a0) == 0x10138574u ? 58u : (a0) == 0x1013857cu ? 59u : (a0) == 0x1013859bu ? 60u : (a0) == 0x101385a3u ? 61u : (a0) == 0x101385acu ? 62u : (a0) == 0x101385c4u ? 63u : (a0) == 0x101385cbu ? 64u : (a0) == 0x101385d1u ? 65u : (a0) == 0x101385d5u ? 66u : (a0) == 0x101385d6u ? 67u : (a0) == 0x101385dcu ? 68u : (a0) == 0x101385e5u ? 69u : (a0) == 0x101385ebu ? 70u : (a0) == 0x101385f1u ? 71u : (a0) == 0x10138613u ? 72u : (a0) == 0x10138618u ? 73u : (a0) == 0x1013862du ? 74u : (a0) == 0x10138666u ? 75u : (a0) == 0x10138673u ? 76u : (a0) == 0x1013867bu ? 77u : (a0) == 0x10138680u ? 78u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
