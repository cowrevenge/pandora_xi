/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_Proc_10245670.h"
#include "gcLoginProcBreak_100edef0.h"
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
#include "lobby_set_time_10245b20.h"
#include "lobby_set_weather_and_time_10245a90.h"
#include "lobby_thread_clear_handle_10037340.h"

void LobbyThread_Proc(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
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
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10245697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10245697;
    case 0x1024569cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1024569c;
    case 0x102456c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; goto E_102456c4;
    case 0x102456cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; goto E_102456cb;
    case 0x10245701u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245701;
    case 0x1024570eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024570e;
    case 0x10245717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245717;
    case 0x1024571du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024571d;
    case 0x1024572fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024572f;
    case 0x10245746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245746;
    case 0x1024575bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024575b;
    case 0x10245770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245770;
    case 0x10245787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245787;
    case 0x10245790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245790;
    case 0x1024579bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024579b;
    case 0x102457afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102457af;
    case 0x102457c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102457c0;
    case 0x102457c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102457c6;
    case 0x102457ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102457ce;
    case 0x102457e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102457e5;
    case 0x102457edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102457ed;
    case 0x10245802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245802;
    case 0x10245817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245817;
    case 0x10245827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245827;
    case 0x1024582du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024582d;
    case 0x1024583fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024583f;
    case 0x10245856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245856;
    case 0x1024585fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024585f;
    case 0x10245867u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245867;
    case 0x10245881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245881;
    case 0x1024588au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024588a;
    case 0x10245892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245892;
    case 0x102458a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102458a7;
    case 0x102458bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102458bc;
    case 0x102458ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102458ce;
    case 0x102458d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102458d7;
    case 0x102458f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102458f8;
    case 0x102458feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102458fe;
    case 0x10245910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245910;
    case 0x10245927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245927;
    case 0x10245932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245932;
    case 0x1024593bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024593b;
    case 0x10245944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245944;
    case 0x1024594au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024594a;
    case 0x10245960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245960;
    case 0x1024597cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024597c;
    case 0x10245981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245981;
    case 0x1024599bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_1024599b;
    case 0x102459a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102459a3;
    case 0x102459abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102459ab;
    case 0x102459c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102459c0;
    case 0x102459d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102459d5;
    case 0x102459e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102459e8;
    case 0x10245a00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a00;
    case 0x10245a05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a05;
    case 0x10245a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a19;
    case 0x10245a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a1f;
    case 0x10245a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a42;
    case 0x10245a48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a48;
    case 0x10245a5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a5a;
    case 0x10245a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a71;
    case 0x10245a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_10245a7c;
    default: break;
    }
E_10245670:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t1 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)))), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiFileManager_getVersionString((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
E_10245697:
        eax = (XI_GLOBAL(uint32_t, 0x103888ccu));
    }
E_1024569c:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t6 = (NT_SYS_setVersionString(eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d694u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x106626d0u) = (uint8_t)(1u);
;
    *out_edx = t8;
    t9 = (LobbyThread_Proc_clear_global_helper(), 0u);
    t10 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t10;
E_102456c4:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (LobbyThread_SendCmd6(0xffffffffu, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
E_102456cb:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t13 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t13) + (0), (uint32_t)(0x40u));
    *out_eax = t13;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t14 = (camera_manager_set_scheduler_caster(0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x20u;
    t17 = (lobby_thread_clear_handle(), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xafu));
    *out_ecx = t18;
    *out_edx = t19;
    t20 = (config_get_value(0xafu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
    *out_ebx = 0u;
    *out_ecx = t21;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x24u;
    t23 = (YmMusicServer_Read_wrapper(t20, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_ecx = t24;
    *out_edx = t25;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t26 = (XiDateTime_DisableGameTimer(), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x106690a8u)) != 0u)
    {
        ecx = t27;
        edx = t28;
        goto L_1024570e;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_10245701:
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t29 = LobbyThread_menu_ptcbgwin(0u, XI_CAST(unsigned char *, (*out_ecx)), in_cf, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, zf, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((int32_t)t29 < 0)
    {
        eax = t29;
        edx = t31;
        goto L_10245a1f;
    }
    ecx = t30;
    edx = t31;
L_1024570e: ;
E_1024570e:
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
        goto L_10245746;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10669094u));
E_10245717:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_10245770;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1024571d:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (Lobby_release_resources(0u, eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, in_pf, in_sf, zf, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
        ecx = t32;
        edx = t33;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
        edx = t33;
E_1024572f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t34 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t35 = (*out_edx);
        *out_edx = t35;
        t36 = YmResource_fn_10071050(eax, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(0u);
;
        eax = t36;
        ecx = t37;
        edx = t38;
    }
L_10245746: ;
E_10245746:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1eu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xcu));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (lobby_set_time(0xcu, 0x1eu, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
        edx = t39;
E_1024575b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t40 = (Lobby_load_and_execute_scheduler((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, 0u, 0u, 0u, edx, esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t41 = xi_ld32(XI_PTR(unsigned char *, t40) + (0));
        XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(t41);
;
        eax = t41;
    }
L_10245770: ;
E_10245770:
    t42 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t42) + (20), (uint32_t)(2u));
    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
    {
        edx = t42;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
        edx = t42;
E_10245787:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t45 = (*out_edx);
        if ((uint8_t)t44 == 0u)
        {
            eax = t44;
            edx = t45;
        }
        else
        {
            eax = t44;
E_10245790:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
            t46 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t47 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))));
            t48 = (*out_edx);
            eax = t47;
            edx = t48;
        }
    }
E_1024579b:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103883f0u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t49 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103883f0u, 1u, 0u, in_edi, esi, zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x103883f0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
    esi = 0u;
L_102457af: ;
E_102457af:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t52 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if ((int32_t)t52 < 0)
    {
        eax = t52;
        edx = t54;
        goto L_10245a1f;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
E_102457c0:
    if ((int32_t)(esi + 1u) < 10)
    {
        esi = esi + 1u;
        goto L_102457af;
    }
E_102457c6:
    if ((XI_GLOBAL(uint32_t, 0x106690a8u)) == 0u) goto L_102457e5;
E_102457ce:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t55 = IwNetLoginPhase(1u, 1u, 0u, 0u, 0u, esi, zf, 0u, 0u, 0u, esi, (pnx_esp - 0x18u), 1u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if ((int32_t)t55 < 0)
    {
        eax = t55;
        edx = t57;
        goto L_10245a1f;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
L_102457e5: ;
E_102457e5:
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
E_102457ed:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xcu));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (lobby_set_time(0xcu, 0x1eu, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10669094u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10669094u));
            ecx = t58;
            edx = t59;
        }
        else
        {
            ecx = t58;
            edx = t59;
E_10245802:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t60 = (Lobby_load_and_execute_scheduler((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, 0u, 0u, 0u, edx, esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t61 = (*out_ecx);
            t62 = (*out_edx);
            t63 = xi_ld32(XI_PTR(unsigned char *, t60) + (0));
            XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(t63);
;
            eax = t63;
            ecx = t61;
            edx = t62;
        }
    }
E_10245817:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t64 = LobbyMenuProc(0u, 0u, 0u, edx, esi, zf, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
        ecx = t65;
        edx = t66;
        esi = t64;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
        ecx = t65;
        edx = t66;
        esi = t64;
E_10245827:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1024582d:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            (Lobby_release_resources(0u, eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, in_pf, in_sf, zf, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t67 = (*out_ecx);
            t68 = (*out_edx);
            if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                ecx = t67;
                edx = t68;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                edx = t68;
E_1024583f:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                t69 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t70 = (*out_edx);
                *out_edx = t70;
                t71 = YmResource_fn_10071050(eax, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t72 = (*out_ecx);
                t73 = (*out_edx);
                XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(0u);
;
                eax = t71;
                ecx = t72;
                edx = t73;
            }
        }
    }
E_10245856:
    if (esi == 0xfffffffeu) goto L_10245a1f;
E_1024585f:
    if (esi != 0u) goto L_1024597c;
E_10245867:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1eu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xfu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t74 = (lobby_set_weather_and_time(0xfu, 0x1eu, 0u, 0u, 0u, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t75 = (*out_ecx);
    t76 = (*out_edx);
    *out_ecx = t75;
    *out_edx = t76;
    t77 = pnx_gcall_at(pnx_esp, 0x102435f0u, 0x0u, 0u, 0u, 0u, 0u);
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
E_10245881:
    if (eax != 1u) goto L_10245932;
E_1024588a:
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
E_10245892:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xcu));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (lobby_set_time(0xcu, 0x1eu, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t80 = (*out_ecx);
        t81 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10669094u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10669094u));
            ecx = t80;
            edx = t81;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10669094u));
            edx = t81;
E_102458a7:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t82 = (Lobby_load_and_execute_scheduler((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, 0u, edx, esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t83 = (*out_ecx);
            t84 = (*out_edx);
            t85 = xi_ld32(XI_PTR(unsigned char *, t82) + (0));
            XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(t85);
;
            eax = t85;
            ecx = t83;
            edx = t84;
        }
    }
E_102458bc:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t86 = LobbyThread_menu_hnbackwi(0u, 0u, in_ebx, in_edi, esi, zf, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
L_102458ce: ;
E_102458ce:
    if (eax == 0xfffffffeu) goto L_10245a1f;
L_102458d7: ;
E_102458d7:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t117 = (camera_manager_set_scheduler_caster(0x80808080u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t118 = (*out_ecx);
    t119 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = 0x80808080u;
    *out_edx = t119;
    (EnableGameTimer_10XiDateTimeFv_native((pnx_esp - 0x4u)), 0u);
    t120 = (*out_ecx);
    t121 = (*out_edx);
    t122 = (XI_GLOBAL(uint32_t, 0x10669094u));
    XI_GLOBAL(uint32_t, 0x106690a4u) = (uint32_t)(1u);
;
    if (t122 == 0u)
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
E_102458f8:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_102458fe:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            (Lobby_release_resources(0u, eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, in_pf, in_sf, zf, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t123 = (*out_ecx);
            t124 = (*out_edx);
            if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                ecx = t123;
                edx = t124;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                edx = t124;
E_10245910:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                t125 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t126 = (*out_edx);
                *out_edx = t126;
                t127 = YmResource_fn_10071050(eax, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t128 = (*out_ecx);
                t129 = (*out_edx);
                XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(0u);
;
                eax = t127;
                ecx = t128;
                edx = t129;
            }
        }
    }
E_10245927:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    LobbyThread_fade_out_and_exit(edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_10245932: ;
E_10245932:
    if (eax != 2u) goto L_102457e5;
E_1024593b:
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669094u));
E_10245944:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1024594a:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            (Lobby_release_resources(0u, eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, in_pf, in_sf, zf, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t89 = (*out_ecx);
            t90 = (*out_edx);
            if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                ecx = t89;
                edx = t90;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                edx = t90;
E_10245960:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                t91 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t92 = (*out_edx);
                *out_edx = t92;
                t93 = YmResource_fn_10071050(eax, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t94 = (*out_ecx);
                t95 = (*out_edx);
                XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(0u);
;
                eax = t93;
                ecx = t94;
                edx = t95;
            }
        }
    }
    goto L_102458d7;
L_1024597c: ;
E_1024597c:
    if (esi != 1u) goto L_10245a00;
E_10245981:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1eu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t96 = (lobby_set_weather_and_time(6u, 0x1eu, 0u, 0u, 0u, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    *out_ecx = t97;
    *out_edx = t98;
    t99 = CharMakeProcess(0u, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, zf, 0u, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
E_1024599b:
    if (eax != esi) goto L_102457e5;
E_102459a3:
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
E_102459ab:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xcu));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (lobby_set_time(0xcu, 0x1eu, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t102 = (*out_ecx);
        t103 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10669094u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10669094u));
            ecx = t102;
            edx = t103;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10669094u));
            ecx = t102;
E_102459c0:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t104 = (Lobby_load_and_execute_scheduler((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0u, 0u, 0u, 0u, edx, esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t105 = (*out_ecx);
            t106 = (*out_edx);
            t107 = xi_ld32(XI_PTR(unsigned char *, t104) + (0));
            XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(t107);
;
            eax = t107;
            ecx = t105;
            edx = t106;
        }
    }
E_102459d5:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t108 = LobbyThread_menu_hnbackwi(0u, 1u, in_ebx, in_edi, esi, zf, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
E_102459e8:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xafu));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t111 = (config_get_value(0xafu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t112 = (*out_ecx);
    t113 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t111));
    *out_ebx = 0u;
    *out_ecx = t112;
    *out_edx = t113;
    pnx_esp = pnx_sp0_src - 0x20u;
    t114 = (YmMusicServer_Read_wrapper(t111, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
    goto L_102457e5;
L_10245a00: ;
E_10245a00:
    if (esi != 2u)
    {
E_10245a7c:
        zf = esi == 3u;
    }
    else
    {
E_10245a05:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x11u));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t130 = (lobby_set_weather_and_time(0x11u, 0x1eu, 0u, 0u, 0u, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t131 = (*out_ecx);
        t132 = (*out_edx);
        *out_ecx = t131;
        *out_edx = t132;
        t133 = DeleteMenuProc(0u, 0u, t130, in_ebp, 0u, 0u, (*out_edx), esi, 0u, zf, in_ebp, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t134 = (*out_ecx);
        t135 = (*out_edx);
        eax = t133;
        ecx = t134;
        edx = t135;
        zf = t133 + 2u == 0u;
    }
E_10245a19:
    if (!zf) goto L_102457e5;
L_10245a1f: ;
E_10245a1f:
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t136 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t137 = gcLoginProcBreak(0u, XI_CAST(unsigned char *, 0u), 0u, (*out_ebx), (*out_edi), (*out_esi), zf, pnx_esp, &pnx_callee_ecx, &pnx_callee_edx);
    t138 = (*out_ecx);
    t139 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = 0x80808080u;
    *out_edx = t139;
    (EnableGameTimer_10XiDateTimeFv_native((pnx_esp - 0x4u)), 0u);
    t140 = (*out_ecx);
    t141 = (*out_edx);
    t142 = (XI_GLOBAL(uint32_t, 0x10669094u));
    XI_GLOBAL(uint32_t, 0x106690a4u) = (uint32_t)(0xffffffffu);
;
    if (t142 == 0u)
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
E_10245a42:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10245a48:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            (Lobby_release_resources(0u, eax, eax, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, in_pf, in_sf, zf, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t143 = (*out_ecx);
            t144 = (*out_edx);
            if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                ecx = t143;
                edx = t144;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10669094u));
                edx = t144;
E_10245a5a:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                t145 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t146 = (*out_edx);
                *out_edx = t146;
                t147 = YmResource_fn_10071050(eax, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t148 = (*out_ecx);
                t149 = (*out_edx);
                XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(0u);
;
                eax = t147;
                ecx = t148;
                edx = t149;
            }
        }
    }
E_10245a71:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    LobbyThread_fade_out_and_exit(edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
}
