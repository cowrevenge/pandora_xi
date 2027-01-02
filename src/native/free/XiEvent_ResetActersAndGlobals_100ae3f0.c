/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae3f0 */
#define XI_TYPED
#include "XiEvent_ResetActersAndGlobals_100ae3f0.h"
#include "Acter_CopyPosAndSnap_100933c0.h"
#include "CMoTask_CreateMode2_10035d40.h"
#include "CMoTask_CreateMode4_10035de0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "CallMotd_100955d0.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "EventLock_10123e60.h"
#include "EventTargetCancel_100875c0.h"
#include "KaListBox_fn_1022a6d0_1022a6d0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"
#include "XiEvent_GetGlobalDword_100ae350.h"
#include "XiEvent_close_query_menu_100ae3a0.h"
#include "XiFileManager_finishAll_101c4ae0.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"
#include "XiZone_RestoreSavedFields_100ba080.h"
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"
#include "YkWndMapMain_Close_101fa420.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "event_clear_actor_globals_1009f3f0.h"
#include "operator_delete_10311bf0.h"
#include "player_set_last_target_index_100fc320.h"

void XiEvent_ResetActersAndGlobals(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10220de0_2 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6732 l_28;
    uintptr_t l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    float l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10220de0_2 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double d11;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_8;
    double loc_c_f;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_100ae3f0_v282 *t16;
    struct o_100ae3f0_v282 *t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    struct o_100ae3f0_v355 *t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    struct o_100ae3f0_v383 *t34;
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
    uint32_t t48;
    struct o_1001e410_v3 *t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    struct o_100150c0_0 *t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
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
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    struct o_10014ad0_v56 *t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae410;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae41c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae435;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae452;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae468;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100ae48a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae4b9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100ae4bf;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100ae4c7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100ae4e9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100ae4f3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100ae4f7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae523;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae529;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100ae52f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100ae531;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae554;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae568;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae571;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae583;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae629;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae63c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae67c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae687;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae68c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae691;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae6f1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae700;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae717;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae729;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae73f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae74c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae768;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae77e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            loc_8 = *((uint32_t *)&l_10.p_8);
            goto E_100ae7dc;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae7fb;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae80a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae858;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae87b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_100ae895;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            goto E_100ae8a2;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            goto E_100ae8c0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24;
            goto E_100ae8e2;
        default:
            break;
    }
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    {
        *out_ecx = t1;
        (XI_AT(-36) XiFileManager_finishAll((*out_eax), out_ecx, out_edx));
        t2 = 0u;
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    t5 = EventTargetCancel((*out_eax), out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    ((XI_AT(-36) XiEvent_close_query_menu(0u, t5, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    l_24 = in_ebx;
    edx = t8;
    esi = (uintptr_t)(&g_10480af0);
    loc_1c = in_esi;
    loc_20 = in_edi;
    loc_24 = in_ebx;
L_100ae410:;
E_100ae410:;
    if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    }
    else
    {
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    E_100ae41c:;
        if ((((struct o_100ae3f0_v246 *)eax)->f_138 >> 0x1fu) == 0u)
        {
            ecx = ((struct o_100ae3f0_v246 *)eax)->f_13c & 3u;
            ebx = ((struct o_100ae3f0_v246 *)eax)->f_138 >> 0x1fu;
            goto L_100ae452;
        }
        ecx = ((struct o_100ae3f0_v246 *)eax)->f_13c & 3u;
        ebx = ((struct o_100ae3f0_v246 *)eax)->f_138 >> 0x1fu;
    E_100ae435:;
        t9 = ((struct o_100ae3f0_v251 *)eax)->f_174;
        ((struct o_100ae3f0_v251 *)eax)->f_16c = t9;
        (*((struct o_100a45a0_0 **)esi))->f_170 = t9;
        if (!((uint32_t)ecx & 1u))
        {
            edx = t9;
            goto L_100ae554;
        }
        edx = t9;
    L_100ae452:;
    E_100ae452:;
        if (((int8_t)((g_104808fc.f_0_2 | g_1047fb40.f_0_2) >> 8u)) < 0)
        {
        E_100ae468:;
            t10 = (*((struct o_n23105 **)esi))->f_4c;
            *((uint32_t *)&l_10.p_8) = t10;
            d11 = (double)((float)((double)(*((struct o_n23105 **)esi))->f_48));
            ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = (float)((float)d11);
            t12 = (*((struct o_n23105 **)esi))->f_44;
            l_10.f_0 = t12;
            if (((*((struct o_n23105 **)esi))->f_78 & 0xff000000u) != 0u)
            {
                eax = (uintptr_t)(*((struct o_n23105 **)esi));
                ecx = (*((struct o_n23105 **)esi))->f_78 & 0xff000000u;
                loc_8 = t10;
                loc_c_f = d11;
                loc_10 = t12;
                x0 = (double)(*((struct o_n23105 **)esi))->f_48;
                goto L_100ae4bf;
            }
            eax = (uintptr_t)(*((struct o_n23105 **)esi));
            loc_8 = t10;
            loc_c_f = d11;
            loc_10 = t12;
            x0 = (double)(*((struct o_n23105 **)esi))->f_48;
        E_100ae48a:;
            l_28.f_0 = (uintptr_t)(&l_18);
            *(uint32_t *)&l_2c.f_0 = 0x42480000u;
            l_30.f_0 = (float)((float)((double)((float)cow_bits2f(loc_8))));
            l_34.f_0 = (float)((float)((double)((float)x0)));
            l_38.f_0 = (float)((float)((double)((float)cow_bits2f(loc_10))));
            *out_eax = eax;
            t13 = (XI_AT(-60) VCalibrate2_fn_10181290((void *)g_10631f24, 0x42480000u, &l_18, cow_f2bits((double)((float)cow_bits2f(loc_10))), cow_f2bits((double)((float)cow_bits2f(loc_8))), xi_as_f32(cow_f2bits((double)((float)x0))), pnx_st, pnx_top, pnx_fcw, out_ecx));
            if (((uint8_t)t13) != 1u)
            {
                goto L_100ae529;
            }
        E_100ae4b9:;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24;
            loc_8 = *((uint32_t *)&l_10.p_8);
            loc_10 = l_10.f_0;
            x0 = (double)l_18;
        L_100ae531:;
        E_100ae531:;
            t16 = *((struct o_100ae3f0_v282 **)esi);
            t16->f_28 = (float)((float)x0);
            t16->f_24 = loc_10;
            t16->f_2c = loc_8;
            t17 = *((struct o_100ae3f0_v282 **)esi);
            t17->f_4 = loc_10;
            t17->f_8 = (float)((float)x0);
            t17->f_c = loc_8;
            edx = loc_8;
        }
    L_100ae554:;
    E_100ae554:;
        if (!(((*((struct o_10084a80_v2 **)esi))->f_120 >> 7u) & 1u))
        {
            eax = (uintptr_t)(*((struct o_10084a80_v2 **)esi));
        }
        else
        {
            eax = (uintptr_t)(*((struct o_10084a80_v2 **)esi));
        E_100ae568:;
            if ((((struct o_10062900_v174 *)eax)->f_78 & 0xff000000u) == 0u)
            {
            E_100ae571:;
                ((struct o_100ae3f0_v298 *)eax)->f_1fc = (uint16_t)0x12cu;
                (*((struct o_10096640_v1264 **)esi))->f_1fe = (uint8_t)1u;
            }
        E_100ae583:;
            t18 = ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_12c & 0xfbffffffu;
            ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_12c = t18;
            t19 = ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_124 & 0xdfffffffu;
            ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_124 = t19;
            t20 = ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_124 & 0xbfffffffu;
            ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_124 = t20;
            t21 = ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_124 & 0x7fffffffu;
            ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_124 = t21;
            t22 = ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_128 | 0x20000u;
            ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_128 = t22;
            t23 = ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_12c & 0xfffffff7u;
            ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_12c = t23;
            t24 = ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_128 | 1u;
            ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_128 = t24;
            t25 = ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_13c & 0xfff7ffffu;
            ((struct o_100ae3f0_v325 *)(*((uintptr_t *)esi)))->f_13c = t25;
            t26 = *((uintptr_t *)esi);
            ((struct o_100ae3f0_v325 *)t26)->f_20c = 0u;
            if (((uint8_t)ebx) != 0u)
            {
                eax = t26;
                edx = t24;
            }
            else
            {
                eax = t26;
                edx = t24;
            E_100ae629:;
                *out_eax = eax;
                t27 = (XI_AT(-40) Acter_CopyPosAndSnap((struct o_100933c0_0 *)(*((struct o_n23106 **)esi)), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, out_edx));
                t28 = (*out_edx);
                (*((struct o_n23106 **)esi))->f_204 = 0xbf800000u;
                eax = t27;
                edx = t28;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24;
            }
        E_100ae63c:;
            *out_ebx = ebx;
            (XI_AT(-40) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)(*((struct o_100ae3f0_v355 **)esi)), eax, &pnx_callee_eax, out_ecx, out_edx));
            t29 = ((*((struct o_100ae3f0_v355 **)esi))->f_12c & 0xffff00ffu) | ((((*((struct o_100ae3f0_v355 **)esi))->f_12c >> 8u) & 0xf7u) << 8u);
            (*((struct o_100ae3f0_v355 **)esi))->f_12c = t29;
            t30 = *((struct o_100ae3f0_v355 **)esi);
            t30->f_dc = 0x64u;
            (*((struct o_100ae3f0_v355 **)esi))->f_e0 = 0x64u;
            if (!(((*((struct o_100ae3f0_v355 **)esi))->f_120 >> 9u) & 1u))
            {
                eax = (uintptr_t)(*((struct o_100ae3f0_v355 **)esi));
                edx = (uintptr_t)t30;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24;
            }
            else
            {
                eax = (uintptr_t)(*((struct o_100ae3f0_v355 **)esi));
                ecx = (*((struct o_100ae3f0_v355 **)esi))->f_120 >> 9u;
                edx = (uintptr_t)t30;
            E_100ae67c:;
                if (((struct o_10084400_v0 *)eax)->f_ee == 3u)
                {
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                    loc_24 = l_24;
                }
                else
                {
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10084400_v0 *)eax)->f_ee;
                E_100ae687:;
                    if (((uint8_t)ecx) == 4u)
                    {
                        loc_1c = l_1c.f_0;
                        loc_20 = l_20.f_0;
                        loc_24 = l_24;
                    }
                    else
                    {
                    E_100ae68c:;
                        if (((uint8_t)ecx) == 5u)
                        {
                            loc_1c = l_1c.f_0;
                            loc_20 = l_20.f_0;
                            loc_24 = l_24;
                        }
                        else
                        {
                        E_100ae691:;
                            l_28.f_0 = 0u;
                            t31 = ((struct o_100ae3f0_v368 *)eax)->f_1a8;
                            ((struct o_100ae3f0_v368 *)eax)->f_1a4 = t31;
                            t32 = ((struct o_100ae3f0_v374 *)(*((uintptr_t *)esi)))->f_1a8;
                            ((struct o_100ae3f0_v374 *)(*((uintptr_t *)esi)))->f_a0->f_7c8 = t32;
                            t33 = *((uintptr_t *)esi);
                            ((struct o_100ae3f0_v374 *)t33)->f_a0->f_7d8 = 0x20202020u;
                            *out_ebx = ebx;
                            XiSkeletonActor_fn_100d5430((struct o_100d5430_0 *)((struct o_100ae3f0_v374 *)(*((uintptr_t *)esi)))->f_a0, 0u, out_edx);
                            l_28.f_0 = 0u;
                            ((struct o_100ae3f0_v374 *)(*((uintptr_t *)esi)))->f_a0->f_8b4 = (uint8_t)1u;
                            *out_eax = (uintptr_t)((struct o_100ae3f0_v374 *)(*((uintptr_t *)esi)))->f_a0->f_0;
                            *out_edx = *((uintptr_t *)esi);
                            t34 = ((struct o_100ae3f0_v374 *)(*((uintptr_t *)esi)))->f_a0->f_0;
                            t35 = *((uintptr_t *)esi);
                            t36 = XI_CALL_AT(-36, (uintptr_t)t34->f_150, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100ae3f0_v374 *)t35)->f_a0, (uintptr_t)0u, 1u, (uintptr_t)0u);
                            t37 = (*out_edx);
                            eax = t36;
                            edx = t37;
                            loc_1c = l_1c.f_0;
                            loc_20 = l_20.f_0;
                            loc_24 = l_24;
                        }
                    }
                }
            }
        }
    }
E_100ae6f1:;
    if (((int32_t)((uint32_t)esi + 4u)) < (uintptr_t)(&g_10482ef0))
    {
        esi = (uint32_t)esi + 4u;
        goto L_100ae410;
    }
E_100ae700:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        ebx = loc_24;
    }
    else
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        ebx = loc_24;
    E_100ae717:;
        if ((((struct o_1005e700_0 *)ecx)->f_138 >> 0x1fu) != 0u)
        {
            edx = ((struct o_1005e700_0 *)ecx)->f_138 >> 0x1fu;
        }
        else
        {
            edx = ((struct o_1005e700_0 *)ecx)->f_138 >> 0x1fu;
        E_100ae729:;
            *out_eax = eax;
            *out_edx = edx;
            t38 = (XI_AT(-36) XiAtelBuff_ReqExecHitCheck((struct o_1008f2a0_0 *)((struct o_100ae3f0_v397 *)ecx), out_edx));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            if ((g_104808fc.f_0_1 | g_1047fb40.f_0_1) & 1u)
            {
                eax = (((uint32_t)t38 & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
                edx = ((uint32_t)t40 & 0xffffff00u) | g_1047fb40.f_0_1;
                goto L_100ae74c;
            }
            eax = (((uint32_t)t38 & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
            ecx = t39;
            edx = ((uint32_t)t40 & 0xffffff00u) | g_1047fb40.f_0_1;
        E_100ae73f:;
            if (g_10485ff4 == 0u)
            {
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                goto L_100ae7dc;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | g_10485ff4;
        L_100ae74c:;
        E_100ae74c:;
            *out_eax = eax;
            *out_edx = edx;
            t41 = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
            t42 = (XI_AT(-36) XiAtelBuff_CopyAllSPos((struct o_100929a0_0 *)t41, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, out_ecx, out_edx));
            t43 = (*out_ecx);
            t44 = (*out_edx);
            *out_ecx = t43;
            *out_edx = t44;
            t45 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
            t46 = (*out_ecx);
            t47 = (*out_edx);
            if (t45 == 0)
            {
                ecx = t46;
                edx = t47;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
            }
            else
            {
                ecx = t46;
            E_100ae768:;
                if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_a0 == 0)
                {
                    edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                }
                else
                {
                    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
                E_100ae77e:;
                    l_10.f_0 = g_1035cfd0;
                    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = *(uint32_t *)&g_1035cfd4;
                    *((uint32_t *)&l_10.p_8) = g_1035cfd8;
                    l_24 = (uint32_t)((uint32_t)eax + 4u);
                    l_4.f_0 = g_1035cfdc;
                    *out_eax = (uint32_t)eax + 4u;
                    *out_edx = g_1035cfdc;
                    t48 = g_1035cfdc;
                    t49 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e410_v3 *)pnx_callee_eax));
                    t50 = (uint32_t)(*out_edx);
                    (XI_AT(-40) Camera_SetTargetIfMoved((struct o_1001e780_0 *)t49, l_24, (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                    t51 = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_a0;
                    l_24 = t51;
                    l_28.f_0 = (uintptr_t)(&l_10);
                    *out_eax = t51;
                    *out_edx = (uintptr_t)(&l_10);
                    t52 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100150c0_0 *)pnx_callee_eax));
                    t53 = (*out_edx);
                    *out_ebx = ebx;
                    *out_edx = t53;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-44) Camera_PlaceRelativeToActor(0u, (struct o_10021680_1 *)t52, (uintptr_t)(&l_10), (struct o_10021680_3 *)l_24, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (struct o_10021680_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t54 = (uint32_t)(*out_ecx);
                    t55 = (*out_edx);
                    ecx = t54;
                    edx = t55;
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                }
            }
        }
    }
L_100ae7dc:;
E_100ae7dc:;
    t56 = (uintptr_t)g_10489904;
    g_10485ff4 = (uint8_t)0u;
    l_24 = t56;
    *out_eax = t56;
    t57 = (uint32_t)(XI_AT(-40) operator_delete(t56, &pnx_callee_eax, out_ecx));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    *out_ecx = t58;
    *out_edx = t59;
    t60 = XiEvent_GetGlobalDword();
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 == 2u)
    {
        eax = t60;
        ecx = t61;
        edx = t62;
    }
    else
    {
        eax = t60;
        edx = t62;
    E_100ae7fb:;
        l_24 = (uintptr_t)g_10489908;
        *out_eax = eax;
        t63 = (uintptr_t)g_10489908;
        t64 = (XI_AT(-40) operator_delete(t63, &pnx_callee_eax, out_ecx));
        t65 = (*out_ecx);
        t66 = (*out_edx);
        eax = t64;
        ecx = t65;
        edx = t66;
    }
E_100ae80a:;
    l_24 = 0u;
    g_10489904 = 0;
    g_10489908 = 0;
    g_104898fc = 0u;
    g_104804c2 = (uint8_t)0u;
    g_104808f0 = (uint8_t)0u;
    g_10487e48 = (uint8_t)0u;
    g_1047fb40.f_0_2 = (uint16_t)0u;
    g_104804c4.f_0_2 = (uint16_t)0u;
    g_104808fc.f_0_2 = (uint16_t)0u;
    *out_ecx = ecx;
    *out_edx = edx;
    t67 = (uint32_t)EventLock(0u, eax);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    if (g_10488100.f_0_1 == 0u)
    {
        eax = (t67 & 0xffffff00u) | g_10488100.f_0_1;
        ecx = t68;
        edx = t69;
    }
    else
    {
        eax = (t67 & 0xffffff00u) | g_10488100.f_0_1;
        ecx = t68;
        edx = t69;
    E_100ae858:;
        g_10482f18.f_0_1 = (uint8_t)0u;
        g_1047fb40.f_0_2 = (uint16_t)0u;
        g_104804c4.f_0_2 = (uint16_t)0u;
        g_104808fc.f_0_2 = (uint16_t)0u;
        g_10485a70.f_0_1 = (uint8_t)0u;
    }
E_100ae87b:;
    g_104807f5 = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    XiZone_RestoreSavedFields();
    t70 = 0u;
    t71 = (*out_ecx);
    t72 = (*out_edx);
    *out_ecx = t71;
    *out_edx = t72;
    t73 = event_clear_actor_globals();
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if (g_104896e6 == 0u)
    {
        eax = t73;
        ecx = t74;
        edx = t75;
    }
    else
    {
        eax = t73;
        edx = t75;
    E_100ae895:;
        l_24 = 1u;
        *out_edx = edx;
        t76 = g_10663888;
        t77 = ((XI_AT(-40) YkWndMapMain_Close((struct o_101fa420_0 *)t76, eax, (*out_edx), 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t78 = (*out_ecx);
        t79 = (*out_edx);
        eax = t77;
        ecx = t78;
        edx = t79;
    }
E_100ae8a2:;
    t80 = g_104804c3;
    g_104882b4 = (uint8_t)8u;
    g_104896e6 = (uint16_t)0u;
    g_104897f6 = (uint16_t)0u;
    if (((uint8_t)t80) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t80;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t80;
    E_100ae8c0:;
        l_24 = 0x1eu;
        l_28.f_0 = 0x3f800000u;
        g_104804c3 = (uint8_t)1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t81 = (uint32_t)(XI_AT(-44) CMoTask_CreateMode4(0x3f800000u, 0x1eu, (*out_edx), out_ecx, out_edx));
        t82 = (*out_ecx);
        t83 = (*out_edx);
        *(uint32_t *)&l_2c.f_0 = 0x1eu;
        *(uint32_t *)&l_30.f_0 = 0x3f800000u;
        {
            pnx_callee_eax = (*out_eax);
            t84 = (XI_AT(-52) CMoTask_CreateMode2(0u, 0x3f800000u, 0x1eu, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        eax = t84;
    }
E_100ae8e2:;
    l_24 = 0u;
    l_28.f_0 = 0u;
    *(uint32_t *)&l_2c.f_0 = 0u;
    *out_edx = (uintptr_t)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8));
    t85 = *((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8);
    CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)t85->f_30, 0u, 0u, 0u);
    t86 = (*out_edx);
    l_24 = 0u;
    l_28.f_0 = 0u;
    *(uint32_t *)&l_2c.f_0 = 0u;
    *out_edx = t86;
    t87 = *((uintptr_t *)&g_104e1958.a_0[0].p_7fc);
    t88 = CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)((struct o_10014ad0_v56 *)t87)->f_30, 0u, 0u, 0u);
    t89 = (*out_edx);
    l_24 = 1u;
    t90 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    l_28.f_0 = t90;
    *out_edx = t89;
    t91 = g_10578204;
    t92 = (XI_AT(-44) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t90, 1u, t88, (*out_edx), &pnx_callee_eax, out_edx));
    t93 = (*out_edx);
    *out_edx = t93;
    t94 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t91, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t95 = (*out_edx);
    *out_edx = t95;
    {
        pnx_callee_eax = (*out_eax);
        t96 = ((XI_AT(-36) KaListBox_fn_1022a6d0((struct o_1022a6d0_0 *)g_106671d4, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t97 = (*out_edx);
    *out_edx = t97;
    t98 = g_10663aac;
    t99 = (XI_AT(-36) YkWndMapList_fn_101fcfb0(t98, 0u, 0u, 0u, t96, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx, &pnx_callee_esi));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = t100;
    *out_edx = t101;
    t102 = ((XI_AT(-36) CallMotd_100955d0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t103 = (*out_ecx);
    t104 = (*out_edx);
    l_24 = 0u;
    player_set_last_target_index(0u);
    g_10489900 = (uint8_t)0u;
    *out_ebx = ebx;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    return;
L_100ae4bf:;
E_100ae4bf:;
    if (ecx != 0x1000000u)
    {
        goto L_100ae531;
    }
E_100ae4c7:;
    t14 = ((struct o_10084640_v0 *)eax)->f_120;
    if ((((((struct o_10084640_v0 *)eax)->f_128 >> 0xeu) | (t14 >> 0x15u)) | (t14 >> 0x14u)) & 1u)
    {
        goto L_100ae52f;
    }
    edx = t14 >> 0x14u;
E_100ae4e9:;
    if (((struct o_10084400_v0 *)eax)->f_ee == 3u)
    {
        goto L_100ae52f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10084400_v0 *)eax)->f_ee;
E_100ae4f3:;
    if (((uint8_t)eax) == 4u)
    {
        goto L_100ae52f;
    }
E_100ae4f7:;
    l_28.f_0 = (uintptr_t)(&l_14);
    l_2c.f_0 = (float)((float)((double)((float)cow_bits2f(loc_8))));
    l_30.f_0 = (float)((float)((double)((float)x0)));
    l_34.f_0 = (float)((float)((double)((float)cow_bits2f(loc_10))));
    *out_eax = (uintptr_t)(&l_14);
    t15 = (uint32_t)(XI_AT(-56) VCalibrate2_fn_10181300((struct o_10181300_0 *)g_10631f24, (float *)(&l_14), cow_f2bits((double)((float)cow_bits2f(loc_10))), cow_f2bits((double)((float)cow_bits2f(loc_8))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32(cow_f2bits((double)((float)x0))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    if (((uint8_t)t15) != 1u)
    {
        goto L_100ae529;
    }
E_100ae523:;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24;
    loc_8 = *((uint32_t *)&l_10.p_8);
    loc_10 = l_10.f_0;
    x0 = (double)l_14.f_0;
    goto L_100ae531;
L_100ae529:;
E_100ae529:;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24;
    loc_8 = *((uint32_t *)&l_10.p_8);
    loc_10 = l_10.f_0;
    x0 = (double)((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
    goto L_100ae531;
L_100ae52f:;
E_100ae52f:;
    goto L_100ae531;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_ResetActersAndGlobals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a8) XiEvent_ResetActersAndGlobals(((a0) == 0x100ae410u ? 1u : (a0) == 0x100ae41cu ? 2u : (a0) == 0x100ae435u ? 3u : (a0) == 0x100ae452u ? 4u : (a0) == 0x100ae468u ? 5u : (a0) == 0x100ae48au ? 6u : (a0) == 0x100ae4b9u ? 7u : (a0) == 0x100ae4bfu ? 8u : (a0) == 0x100ae4c7u ? 9u : (a0) == 0x100ae4e9u ? 10u : (a0) == 0x100ae4f3u ? 11u : (a0) == 0x100ae4f7u ? 12u : (a0) == 0x100ae523u ? 13u : (a0) == 0x100ae529u ? 14u : (a0) == 0x100ae52fu ? 15u : (a0) == 0x100ae531u ? 16u : (a0) == 0x100ae554u ? 17u : (a0) == 0x100ae568u ? 18u : (a0) == 0x100ae571u ? 19u : (a0) == 0x100ae583u ? 20u : (a0) == 0x100ae629u ? 21u : (a0) == 0x100ae63cu ? 22u : (a0) == 0x100ae67cu ? 23u : (a0) == 0x100ae687u ? 24u : (a0) == 0x100ae68cu ? 25u : (a0) == 0x100ae691u ? 26u : (a0) == 0x100ae6f1u ? 27u : (a0) == 0x100ae700u ? 28u : (a0) == 0x100ae717u ? 29u : (a0) == 0x100ae729u ? 30u : (a0) == 0x100ae73fu ? 31u : (a0) == 0x100ae74cu ? 32u : (a0) == 0x100ae768u ? 33u : (a0) == 0x100ae77eu ? 34u : (a0) == 0x100ae7dcu ? 35u : (a0) == 0x100ae7fbu ? 36u : (a0) == 0x100ae80au ? 37u : (a0) == 0x100ae858u ? 38u : (a0) == 0x100ae87bu ? 39u : (a0) == 0x100ae895u ? 40u : (a0) == 0x100ae8a2u ? 41u : (a0) == 0x100ae8c0u ? 42u : (a0) == 0x100ae8e2u ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
