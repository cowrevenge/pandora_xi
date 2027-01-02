/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245670 */
#define XI_TYPED
#include "LobbyThread_Proc_10245670.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CharMakeProcess_10239720.h"
#include "DeleteMenuProc_1023b230.h"
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "LobbyMenuProc_102406d0.h"
#include "LobbyThread_Proc_clear_global_helper_1012ad30.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "LobbyThread_fade_out_and_exit_10245c10.h"
#include "LobbyThread_menu_hnbackwi_1023fbf0.h"
#include "LobbyThread_menu_ptcbgwin_1023e610.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "Lobby_load_and_execute_scheduler_10245480.h"
#include "Lobby_release_resources_100446a0.h"
#include "NT_SYS_setVersionString_100dba80.h"
#include "XiDateTime_DisableGameTimer_1018c4f0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiFileManager_getVersionString_101c46b0.h"
#include "YmMusicServer_Read_wrapper_10245570.h"
#include "YmResource_fn_10071050_10071050.h"
#include "camera_manager_set_scheduler_caster_10014ef0.h"
#include "config_get_value_10193850.h"
#include "gcLoginProcBreak_100edef0.h"
#include "lobby_set_time_10245b20.h"
#include "lobby_set_weather_and_time_10245a90.h"
#include "lobby_thread_clear_handle_10037340.h"

void LobbyThread_Proc(uint32_t pnx_entry, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct x_YmMcb l_10;
    struct x_XiDateTime l_c;
    struct x_XiDateTime l_8;
    struct x_XiDateTime l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t *t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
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
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10005a40_v6463 *t43;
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
    uint32_t t6;
    uintptr_t *t60;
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
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t *t82;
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
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10245697;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1024569c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            goto E_102456c4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            goto E_102456cb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245701;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024570e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245717;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024571d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024572f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245746;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024575b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245770;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245787;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245790;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024579b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102457af;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102457c0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102457c6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102457ce;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102457e5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102457ed;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245802;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245817;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245827;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024582d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024583f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245856;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024585f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245867;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245881;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024588a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245892;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102458a7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102458bc;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102458ce;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102458d7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102458f8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102458fe;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245910;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245927;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245932;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024593b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245944;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024594a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245960;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024597c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245981;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_1024599b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102459a3;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102459ab;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102459c0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102459d5;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102459e8;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a00;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a05;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a19;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a1f;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a42;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a48;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a5a;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a71;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_10245a7c;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_10));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiFileManager_getVersionString((struct o_101c46b0_0 *)g_10662dcc, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
    E_10245697:;
        eax = g_103888cc;
    }
E_1024569c:;
    l_20.f_0 = eax;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t5 = g_103601bc;
    NT_SYS_setVersionString(eax, (struct o_10057fb0_v29724 *)(*out_eax), out_ecx, out_edx);
    t6 = 0u;
    t7 = (*out_ecx);
    t8 = (*out_edx);
    g_1047d694 = (uint8_t)0u;
    g_106626d0 = (uint8_t)1u;
    *out_edx = t8;
    t9 = LobbyThread_Proc_clear_global_helper((*out_eax));
    t10 = (*out_edx);
    if (g_1046393c == 0)
    {
        ecx = (uintptr_t)g_1046393c;
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = (uintptr_t)g_1046393c;
        edx = t10;
    E_102456c4:;
        l_20.f_0 = 0xffffffffu;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (LobbyThread_SendCmd6((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
E_102456cb:;
    l_20.f_0 = 0u;
    t13 = g_10456a28;
    ((struct o_10001240_v326 *)t13)->f_0 = 0x40u;
    *out_eax = t13;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (camera_manager_set_scheduler_caster(0u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    t17 = lobby_thread_clear_handle();
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_24.f_0 = 0xafu;
    *out_ecx = t18;
    *out_edx = t19;
    {
        pnx_callee_eax = t17;
        t20 = (config_get_value(0xafu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    l_28.f_0 = t20;
    *out_ebx = 0u;
    *out_ecx = t21;
    *out_edx = t22;
    t23 = ((XI_AT(-44) YmMusicServer_Read_wrapper(t20, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_ecx = t24;
    *out_edx = t25;
    t26 = XiDateTime_DisableGameTimer((*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_430)) != 0)
    {
        ecx = t27;
        edx = t28;
        goto L_1024570e;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_10245701:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-32) LobbyThread_menu_ptcbgwin(0u, (uintptr_t)((void *)(*out_ecx)), in_cf, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1023e610_11 *)(*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((int32_t)t29) < 0)
    {
        eax = t29;
        edx = t31;
        goto L_10245a1f;
    }
    ecx = t30;
    edx = t31;
L_1024570e:;
E_1024570e:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
        goto L_10245746;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
E_10245717:;
    if (((struct o_10005a40_v6146 *)eax)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
        goto L_10245770;
    }
    eax = ((struct o_10005a40_v6146 *)eax)->f_0;
E_1024571d:;
    l_20.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    ((XI_AT(-36) Lobby_release_resources(0u, eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
        ecx = t32;
        edx = t33;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
        edx = t33;
    E_1024572f:;
        *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t34 = (XI_AT(-32) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t35 = (*out_edx);
        *out_edx = t35;
        {
            *out_ecx = (uintptr_t)(((uintptr_t *)&g_10668c78.a_0[0].p_41c));
            t36 = (XI_AT(-32) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
        }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = 0u;
        eax = t36;
        ecx = t37;
        edx = t38;
    }
L_10245746:;
E_10245746:;
    l_20.f_0 = 0x1eu;
    l_24.f_0 = 0xcu;
    *out_edx = edx;
    ((XI_AT(-40) lobby_set_time(0xcu, 0x1eu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t39 = (uint32_t)(*out_edx);
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
        edx = t39;
    E_1024575b:;
        l_20.f_0 = 0u;
        l_24.f_0 = (uintptr_t)(&l_c);
        *out_eax = eax;
        t40 = ((XI_AT(-40) Lobby_load_and_execute_scheduler((struct o_10004ed0_0 *)(&l_c), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx, &pnx_callee_esi)), ((uintptr_t *)pnx_callee_eax));
        t41 = *t40;
        *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = t41;
        eax = t41;
    }
L_10245770:;
E_10245770:;
    t42 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t42)->f_14 = 2u;
    if (g_10662d40 == 0)
    {
        edx = t42;
    }
    else
    {
        ecx = g_10662d40;
        edx = t42;
    E_10245787:;
        *out_eax = (uintptr_t)(*((struct o_10005a40_v6463 **)ecx));
        *out_edx = edx;
        t43 = *((struct o_10005a40_v6463 **)ecx);
        t44 = XI_CALL_AT(-28, (uintptr_t)t43->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6463 **)ecx), (uintptr_t)0u, 0u);
        t45 = (*out_edx);
        if (((uint8_t)t44) == 0u)
        {
            eax = t44;
            edx = t45;
        }
        else
        {
            eax = t44;
        E_10245790:;
            *out_eax = eax;
            *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
            t46 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
            t47 = XI_CALL_AT(-28, (uintptr_t)((struct o_10017f10_v227 *)t46)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 0u);
            t48 = (*out_edx);
            eax = t47;
            edx = t48;
        }
    }
E_1024579b:;
    l_20.f_0 = 0u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&g_103883f0);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = (XI_AT(-44) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103883f0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
    esi = 0u;
L_102457af:;
E_102457af:;
    l_20.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        t52 = (XI_AT(-36) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (((int32_t)t52) < 0)
    {
        eax = t52;
        edx = t54;
        goto L_10245a1f;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
E_102457c0:;
    if (((int32_t)((uint32_t)esi + 1u)) < 10)
    {
        esi = (uint32_t)esi + 1u;
        goto L_102457af;
    }
E_102457c6:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_430)) == 0)
    {
        goto L_102457e5;
    }
E_102457ce:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 1u;
    l_30.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_2c.f_0 = 1u;
        t55 = (XI_AT(-52) IwNetLoginPhase(0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 1u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (((int32_t)t55) < 0)
    {
        eax = t55;
        edx = t57;
        goto L_10245a1f;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
L_102457e5:;
E_102457e5:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
    {
    E_102457ed:;
        l_20.f_0 = 0x1eu;
        l_24.f_0 = 0xcu;
        *out_ecx = ecx;
        *out_edx = edx;
        ((XI_AT(-40) lobby_set_time(0xcu, 0x1eu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) != 0)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
            ecx = t58;
            edx = t59;
        }
        else
        {
            ecx = t58;
            edx = t59;
        E_10245802:;
            l_20.f_0 = 0u;
            l_24.f_0 = (uintptr_t)(&l_c);
            *out_eax = (uintptr_t)(&l_c);
            *out_ecx = ecx;
            *out_edx = edx;
            t60 = ((XI_AT(-40) Lobby_load_and_execute_scheduler((struct o_10004ed0_0 *)(&l_c), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx, &pnx_callee_esi)), ((uintptr_t *)pnx_callee_eax));
            t61 = (*out_ecx);
            t62 = (*out_edx);
            t63 = *t60;
            *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = t63;
            eax = t63;
            ecx = t61;
            edx = t62;
        }
    }
E_10245817:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (XI_AT(-32) LobbyMenuProc(0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
        ecx = t65;
        edx = t66;
        esi = t64;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
        ecx = t65;
        edx = t66;
        esi = t64;
    E_10245827:;
        if (((struct o_10005a40_v6146 *)eax)->f_0 == 0)
        {
            eax = ((struct o_10005a40_v6146 *)eax)->f_0;
        }
        else
        {
            eax = ((struct o_10005a40_v6146 *)eax)->f_0;
        E_1024582d:;
            l_20.f_0 = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            ((XI_AT(-36) Lobby_release_resources(0u, eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
            t67 = (*out_ecx);
            t68 = (*out_edx);
            if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                ecx = t67;
                edx = t68;
            }
            else
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                edx = t68;
            E_1024583f:;
                *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t69 = (XI_AT(-32) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t70 = (*out_edx);
                *out_edx = t70;
                {
                    *out_ecx = (uintptr_t)(((uintptr_t *)&g_10668c78.a_0[0].p_41c));
                    t71 = (XI_AT(-32) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
                }
                t72 = (*out_ecx);
                t73 = (*out_edx);
                *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = 0u;
                eax = t71;
                ecx = t72;
                edx = t73;
            }
        }
    }
E_10245856:;
    if (esi == 0xfffffffeu)
    {
        goto L_10245a1f;
    }
E_1024585f:;
    if (esi != 0)
    {
        goto L_1024597c;
    }
E_10245867:;
    l_20.f_0 = 0x1eu;
    l_24.f_0 = 0xfu;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t74 = ((XI_AT(-40) lobby_set_weather_and_time(0xfu, 0x1eu, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t75 = (*out_ecx);
    t76 = (*out_edx);
    *out_ecx = t75;
    *out_edx = t76;
    t77 = XI_CALL_AT(-28, (uintptr_t)c_102435f0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t78 = (*out_ecx);
    t79 = (*out_edx);
    if (t77 == 0xfffffffeu)
    {
        eax = t77;
        edx = t79;
        goto L_10245a1f;
    }
    eax = t77;
    ecx = t78;
    edx = t79;
E_10245881:;
    if (eax != 1u)
    {
        goto L_10245932;
    }
E_1024588a:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
    {
    E_10245892:;
        l_20.f_0 = 0x1eu;
        l_24.f_0 = 0xcu;
        *out_ecx = ecx;
        *out_edx = edx;
        ((XI_AT(-40) lobby_set_time(0xcu, 0x1eu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t80 = (*out_ecx);
        t81 = (*out_edx);
        if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) != 0)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
            ecx = t80;
            edx = t81;
        }
        else
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
            edx = t81;
        E_102458a7:;
            l_20.f_0 = 0u;
            l_24.f_0 = (uintptr_t)(&l_8);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_8);
            *out_edx = edx;
            t82 = ((XI_AT(-40) Lobby_load_and_execute_scheduler((struct o_10004ed0_0 *)(&l_8), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx, &pnx_callee_esi)), ((uintptr_t *)pnx_callee_eax));
            t83 = (*out_ecx);
            t84 = (*out_edx);
            t85 = *t82;
            *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = t85;
            eax = t85;
            ecx = t83;
            edx = t84;
        }
    }
E_102458bc:;
    l_20.f_0 = 0u;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t86 = (XI_AT(-36) LobbyThread_menu_hnbackwi(0u, 0u, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t87 = (*out_ecx);
    t88 = (*out_edx);
    if (t86 == 0xffffffffu)
    {
        eax = t86;
        ecx = t87;
        edx = t88;
        goto L_102457e5;
    }
    eax = t86;
    ecx = t87;
    edx = t88;
L_102458ce:;
E_102458ce:;
    if (eax == 0xfffffffeu)
    {
        goto L_10245a1f;
    }
L_102458d7:;
E_102458d7:;
    l_20.f_0 = 0x80808080u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t117 = (camera_manager_set_scheduler_caster(0x80808080u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t118 = (*out_ecx);
    t119 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = 0x80808080u;
    *out_edx = t119;
    (XI_AT(-32) EnableGameTimer_10XiDateTimeFv_native());
    t120 = (*out_ecx);
    t121 = (*out_edx);
    t122 = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
    *((uintptr_t *)&g_10668c78.a_0[0].p_42c) = 1u;
    if (t122 == 0)
    {
        eax = t122;
        ecx = t120;
        edx = t121;
    }
    else
    {
        eax = t122;
        ecx = t120;
        edx = t121;
    E_102458f8:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
        else
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        E_102458fe:;
            l_20.f_0 = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            ((XI_AT(-36) Lobby_release_resources(0u, eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
            t123 = (*out_ecx);
            t124 = (*out_edx);
            if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                ecx = t123;
                edx = t124;
            }
            else
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                edx = t124;
            E_10245910:;
                *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t125 = (XI_AT(-32) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t126 = (*out_edx);
                *out_edx = t126;
                {
                    *out_ecx = (uintptr_t)(((uintptr_t *)&g_10668c78.a_0[0].p_41c));
                    t127 = (XI_AT(-32) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
                }
                t128 = (*out_ecx);
                t129 = (*out_edx);
                *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = 0u;
                eax = t127;
                ecx = t128;
                edx = t129;
            }
        }
    }
E_10245927:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        {
            *out_eax = (LobbyThread_fade_out_and_exit(edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            return;
        }
    }
L_10245932:;
E_10245932:;
    if (eax != 2u)
    {
        goto L_102457e5;
    }
E_1024593b:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
    E_10245944:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
        else
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        E_1024594a:;
            l_20.f_0 = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            ((XI_AT(-36) Lobby_release_resources(0u, eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
            t89 = (*out_ecx);
            t90 = (*out_edx);
            if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                ecx = t89;
                edx = t90;
            }
            else
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                edx = t90;
            E_10245960:;
                *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t91 = (XI_AT(-32) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t92 = (*out_edx);
                *out_edx = t92;
                {
                    *out_ecx = (uintptr_t)(((uintptr_t *)&g_10668c78.a_0[0].p_41c));
                    t93 = (XI_AT(-32) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
                }
                t94 = (*out_ecx);
                t95 = (*out_edx);
                *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = 0u;
                eax = t93;
                ecx = t94;
                edx = t95;
            }
        }
    }
    goto L_102458d7;
L_1024597c:;
E_1024597c:;
    if (esi != 1u)
    {
        goto L_10245a00;
    }
E_10245981:;
    l_20.f_0 = 0x1eu;
    l_24.f_0 = 6u;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t96 = ((XI_AT(-40) lobby_set_weather_and_time(6u, 0x1eu, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t97 = (*out_ecx);
    t98 = (*out_edx);
    *out_ecx = t97;
    *out_edx = t98;
    t99 = (XI_AT(-32) CharMakeProcess(0u, 0u, in_cf, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    if (t99 == 0xfffffffeu)
    {
        eax = t99;
        edx = t101;
        goto L_10245a1f;
    }
    eax = t99;
    ecx = t100;
    edx = t101;
E_1024599b:;
    if (eax != esi)
    {
        goto L_102457e5;
    }
E_102459a3:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
    {
    E_102459ab:;
        l_20.f_0 = 0x1eu;
        l_24.f_0 = 0xcu;
        *out_ecx = ecx;
        *out_edx = edx;
        ((XI_AT(-40) lobby_set_time(0xcu, 0x1eu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t102 = (*out_ecx);
        t103 = (*out_edx);
        if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) != 0)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
            ecx = t102;
            edx = t103;
        }
        else
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
            ecx = t102;
        E_102459c0:;
            l_20.f_0 = 0u;
            l_24.f_0 = (uintptr_t)(&l_4);
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_4);
            t104 = ((XI_AT(-40) Lobby_load_and_execute_scheduler((struct o_10004ed0_0 *)(&l_4), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_edx, &pnx_callee_esi)), ((uintptr_t *)pnx_callee_eax));
            t105 = (*out_ecx);
            t106 = (*out_edx);
            t107 = *t104;
            *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = t107;
            eax = t107;
            ecx = t105;
            edx = t106;
        }
    }
E_102459d5:;
    l_20.f_0 = 1u;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t108 = (XI_AT(-36) LobbyThread_menu_hnbackwi(0u, 1u, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t109 = (*out_ecx);
    t110 = (*out_edx);
    if (t108 != 0xffffffffu)
    {
        eax = t108;
        ecx = t109;
        edx = t110;
        goto L_102458ce;
    }
    eax = t108;
    ecx = t109;
    edx = t110;
E_102459e8:;
    l_20.f_0 = 0xafu;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t111 = (config_get_value(0xafu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t112 = (*out_ecx);
    t113 = (*out_edx);
    l_24.f_0 = t111;
    *out_ebx = 0u;
    *out_ecx = t112;
    *out_edx = t113;
    t114 = ((XI_AT(-40) YmMusicServer_Read_wrapper(t111, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
    goto L_102457e5;
L_10245a00:;
E_10245a00:;
    if (esi != 2u)
    {
    E_10245a7c:;
        zf = esi == 3u;
    }
    else
    {
    E_10245a05:;
        l_20.f_0 = 0x1eu;
        l_24.f_0 = 0x11u;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t130 = ((XI_AT(-40) lobby_set_weather_and_time(0x11u, 0x1eu, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t131 = (*out_ecx);
        t132 = (*out_edx);
        *out_ecx = t131;
        *out_edx = t132;
        t133 = (XI_AT(-32) DeleteMenuProc(0u, 0u, t130, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_zf, reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t134 = (*out_ecx);
        t135 = (*out_edx);
        eax = t133;
        ecx = t134;
        edx = t135;
        zf = ((uint32_t)t133 + 2u) == 0u;
    }
E_10245a19:;
    if (!zf)
    {
        goto L_102457e5;
    }
L_10245a1f:;
E_10245a1f:;
    *out_eax = eax;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t136 = g_103601bc;
    t137 = (XI_AT(-32) gcLoginProcBreak(0u, (void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edi), (*out_esi), in_zf, out_ecx, out_edx));
    t138 = (*out_ecx);
    t139 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = 0x80808080u;
    *out_edx = t139;
    (XI_AT(-32) EnableGameTimer_10XiDateTimeFv_native());
    t140 = (*out_ecx);
    t141 = (*out_edx);
    t142 = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
    *((uintptr_t *)&g_10668c78.a_0[0].p_42c) = 0xffffffffu;
    if (t142 == 0)
    {
        eax = t142;
        ecx = t140;
        edx = t141;
    }
    else
    {
        eax = t142;
        ecx = t140;
        edx = t141;
    E_10245a42:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
        else
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        E_10245a48:;
            l_20.f_0 = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            ((XI_AT(-36) Lobby_release_resources(0u, eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
            t143 = (*out_ecx);
            t144 = (*out_edx);
            if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) == 0)
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                ecx = t143;
                edx = t144;
            }
            else
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                edx = t144;
            E_10245a5a:;
                *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t145 = (XI_AT(-32) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t146 = (*out_edx);
                *out_edx = t146;
                {
                    *out_ecx = (uintptr_t)(((uintptr_t *)&g_10668c78.a_0[0].p_41c));
                    t147 = (XI_AT(-32) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
                }
                t148 = (*out_ecx);
                t149 = (*out_edx);
                *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = 0u;
                eax = t147;
                ecx = t148;
                edx = t149;
            }
        }
    }
E_10245a71:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        {
            *out_eax = (LobbyThread_fade_out_and_exit(edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            return;
        }
    }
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_Proc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) LobbyThread_Proc(((a0) == 0x10245697u ? 1u : (a0) == 0x1024569cu ? 2u : (a0) == 0x102456c4u ? 3u : (a0) == 0x102456cbu ? 4u : (a0) == 0x10245701u ? 5u : (a0) == 0x1024570eu ? 6u : (a0) == 0x10245717u ? 7u : (a0) == 0x1024571du ? 8u : (a0) == 0x1024572fu ? 9u : (a0) == 0x10245746u ? 10u : (a0) == 0x1024575bu ? 11u : (a0) == 0x10245770u ? 12u : (a0) == 0x10245787u ? 13u : (a0) == 0x10245790u ? 14u : (a0) == 0x1024579bu ? 15u : (a0) == 0x102457afu ? 16u : (a0) == 0x102457c0u ? 17u : (a0) == 0x102457c6u ? 18u : (a0) == 0x102457ceu ? 19u : (a0) == 0x102457e5u ? 20u : (a0) == 0x102457edu ? 21u : (a0) == 0x10245802u ? 22u : (a0) == 0x10245817u ? 23u : (a0) == 0x10245827u ? 24u : (a0) == 0x1024582du ? 25u : (a0) == 0x1024583fu ? 26u : (a0) == 0x10245856u ? 27u : (a0) == 0x1024585fu ? 28u : (a0) == 0x10245867u ? 29u : (a0) == 0x10245881u ? 30u : (a0) == 0x1024588au ? 31u : (a0) == 0x10245892u ? 32u : (a0) == 0x102458a7u ? 33u : (a0) == 0x102458bcu ? 34u : (a0) == 0x102458ceu ? 35u : (a0) == 0x102458d7u ? 36u : (a0) == 0x102458f8u ? 37u : (a0) == 0x102458feu ? 38u : (a0) == 0x10245910u ? 39u : (a0) == 0x10245927u ? 40u : (a0) == 0x10245932u ? 41u : (a0) == 0x1024593bu ? 42u : (a0) == 0x10245944u ? 43u : (a0) == 0x1024594au ? 44u : (a0) == 0x10245960u ? 45u : (a0) == 0x1024597cu ? 46u : (a0) == 0x10245981u ? 47u : (a0) == 0x1024599bu ? 48u : (a0) == 0x102459a3u ? 49u : (a0) == 0x102459abu ? 50u : (a0) == 0x102459c0u ? 51u : (a0) == 0x102459d5u ? 52u : (a0) == 0x102459e8u ? 53u : (a0) == 0x10245a00u ? 54u : (a0) == 0x10245a05u ? 55u : (a0) == 0x10245a19u ? 56u : (a0) == 0x10245a1fu ? 57u : (a0) == 0x10245a42u ? 58u : (a0) == 0x10245a48u ? 59u : (a0) == 0x10245a5au ? 60u : (a0) == 0x10245a71u ? 61u : (a0) == 0x10245a7cu ? 62u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
