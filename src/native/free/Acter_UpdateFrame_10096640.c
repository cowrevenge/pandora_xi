/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_UpdateFrame_10096640.h"
#include "Acter_StartAutoRunFromZoneMap_1008b100.h"
#include "Acter_UpdateAllLists_10095900.h"
#include "Acter_UpdateFrame_forward_helper_step_IsEvent_10087230.h"
#include "Acter_UpdateFrame_shared_step_1008b170.h"
#include "Acter_UpdateFrame_step_OpenMyroomMenu_10097af0.h"
#include "Acter_UpdateFrame_step_is_dead_status_10096c90.h"
#include "Acter_clear_frame_tables_10095660.h"
#include "Acter_reset_message_list_10093e30.h"
#include "Acter_update_player_target_state_100997b0.h"
#include "AtelIdle_open_content_time_menu_100873b0.h"
#include "AtelIdle_send_chat_name_and_notify_100a3d00.h"
#include "AtelIdle_send_player_action_100882d0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "CliLocalTask_1008abe0.h"
#include "CommandMainLoop_10077fb0.h"
#include "EndEvent_100ae960.h"
#include "EventLock_10123e60.h"
#include "EventStartWait_100aea40.h"
#include "Help_UpdateFromFlags_100872c0.h"
#include "InitEvent_100aed00.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "NormalMusicPlay_10093e50.h"
#include "RecWeatherTask_1009f2f0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_EventInitInvis_100973b0.h"
#include "XiAtelBuff_Idle_1008e9a0.h"
#include "XiAtelBuff_SendCharPos_100983f0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiEvent_XiEvent_flush_pending_frame_100bd0e0.h"
#include "XiEvent_XiEvent_get_current_frame_kind_100b37a0.h"
#include "YkMyroom_fn_100fc300_100fc300.h"
#include "ZoneSetUp_10094190.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "player_set_last_target_index_100fc320.h"
#include "send_0x00C_gameok_10093db0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void Acter_UpdateFrame(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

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
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d23;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    switch (pnx_entry)
    {
    case 0x10096653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096653;
    case 0x10096660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096660;
    case 0x10096676u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096676;
    case 0x10096683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096683;
    case 0x1009668cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009668c;
    case 0x100966a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100966a6;
    case 0x100966f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100966f7;
    case 0x10096704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096704;
    case 0x1009670du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009670d;
    case 0x10096727u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096727;
    case 0x1009672eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009672e;
    case 0x10096749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096749;
    case 0x10096750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096750;
    case 0x10096764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096764;
    case 0x1009676du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009676d;
    case 0x1009677cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009677c;
    case 0x1009678eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009678e;
    case 0x1009682au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009682a;
    case 0x10096840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096840;
    case 0x10096845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096845;
    case 0x10096848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096848;
    case 0x10096854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096854;
    case 0x1009685du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009685d;
    case 0x10096866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096866;
    case 0x10096874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096874;
    case 0x10096879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096879;
    case 0x1009687fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009687f;
    case 0x1009688cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009688c;
    case 0x10096891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096891;
    case 0x1009689cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009689c;
    case 0x100968a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100968a5;
    case 0x100968b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100968b0;
    case 0x100968beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100968be;
    case 0x100968ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100968ce;
    case 0x100968d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100968d9;
    case 0x100968e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100968e0;
    case 0x100968edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100968ed;
    case 0x100968feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100968fe;
    case 0x10096907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096907;
    case 0x10096967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096967;
    case 0x10096975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096975;
    case 0x10096982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096982;
    case 0x10096987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096987;
    case 0x10096992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096992;
    case 0x100969a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969a0;
    case 0x100969b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969b0;
    case 0x100969bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969bb;
    case 0x100969c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969c3;
    case 0x100969cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969cd;
    case 0x100969d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969d0;
    case 0x100969dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969da;
    case 0x100969e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969e4;
    case 0x100969f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969f4;
    case 0x100969feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100969fe;
    case 0x10096a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a07;
    case 0x10096a09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a09;
    case 0x10096a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a0b;
    case 0x10096a18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a18;
    case 0x10096a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a21;
    case 0x10096a28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a28;
    case 0x10096a2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a2d;
    case 0x10096a34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a34;
    case 0x10096a3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a3f;
    case 0x10096a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a4a;
    case 0x10096a57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a57;
    case 0x10096a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a67;
    case 0x10096a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a72;
    case 0x10096a79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a79;
    case 0x10096a8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a8b;
    case 0x10096a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096a94;
    case 0x10096aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096aa1;
    case 0x10096aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096aaa;
    case 0x10096ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096ab3;
    case 0x10096ac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096ac2;
    case 0x10096adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096adc;
    case 0x10096ae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096ae2;
    case 0x10096aebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096aeb;
    case 0x10096af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096af4;
    case 0x10096af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096af9;
    case 0x10096b06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b06;
    case 0x10096b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b1a;
    case 0x10096b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b27;
    case 0x10096b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b30;
    case 0x10096b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b3b;
    case 0x10096b40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b40;
    case 0x10096b45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b45;
    case 0x10096b4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b4a;
    case 0x10096b4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b4f;
    case 0x10096b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b54;
    case 0x10096b59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b59;
    case 0x10096b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b63;
    case 0x10096b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b6c;
    case 0x10096b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b75;
    case 0x10096b7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b7e;
    case 0x10096b97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b97;
    case 0x10096b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096b9c;
    case 0x10096baau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096baa;
    case 0x10096be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096be0;
    case 0x10096beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096bea;
    case 0x10096bf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096bf4;
    case 0x10096c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c02;
    case 0x10096c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c10;
    case 0x10096c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c1e;
    case 0x10096c2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c2e;
    case 0x10096c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c37;
    case 0x10096c40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c40;
    case 0x10096c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c49;
    case 0x10096c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c52;
    case 0x10096c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c66;
    case 0x10096c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10096c86;
    default: break;
    }
E_10096640:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 & 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_10096653:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t4 = ZoneSetUp(0u, 0u, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, zf, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((uint8_t)t4 != 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
E_10096660:
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t7 = menu_fulllog_fn_101cc4f0();
            t8 = (*out_ecx);
            t9 = (*out_edx);
            if ((XI_GLOBAL(uint8_t, 0x10487eeeu)) != 0u)
            {
                eax = (t7 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487eeeu));
                ecx = t8;
                edx = t9;
                edi = t7;
            }
            else
            {
                ecx = t8;
                edx = t9;
                edi = t7;
E_10096676:
                if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u;
E_10096683:
                    if ((XI_GLOBAL(uint8_t, 0x10482f44u)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f44u));
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f44u));
E_1009668c:
                        XI_GLOBAL(uint32_t, 0x1035af40u) = (uint32_t)(0xc0400000u);
;
                        XI_GLOBAL(uint32_t, 0x1035af44u) = (uint32_t)(0xbfc00000u);
;
                        XI_GLOBAL(uint32_t, 0x1035af48u) = (uint32_t)(0u);
;
                    }
E_100966a6:
                    *out_edx = (XI_GLOBAL(uint32_t, 0x104568fcu));
                    t10 = (XI_GLOBAL(uint32_t, 0x104568fcu));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    Camera_SetTargetIfMoved(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (80))), edi + 4u, edi, esi, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t11 = (*out_edx);
                    t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
                    *out_eax = t12;
                    *out_edx = t11;
                    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80));
                    t14 = Camera_PlaceRelativeToActor(0u, XI_CAST(unsigned char *, t13), 0x1035af40u, t12, ebx, edi, edx, esi, in_fswx, ebx, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t15 = (*out_ecx);
                    t16 = (*out_edx);
                    XI_GLOBAL(uint32_t, 0x1035af48u) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x1035af44u) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x1035af40u) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint8_t, 0x10487eeeu) = (uint8_t)(1u);
;
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                }
            }
E_100966f7:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t17 = send_0x00C_gameok(XI_CAST(unsigned char *, (*out_ecx)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            if ((uint8_t)t17 != 0u)
            {
                eax = t17;
                ecx = t18;
                edx = t19;
E_10096704:
                if ((XI_GLOBAL(uint8_t, 0x10482f43u)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f43u));
                    goto L_10096750;
                }
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f43u));
E_1009670d:
                *out_ecx = ecx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t20 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                t21 = (*out_ecx);
                t22 = (*out_edx);
                d23 = xi_fpop(pnx_st, pnx_top);
                xi_fpush(pnx_st, pnx_top, d23);
                t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t25 = (XI_GLOBAL(uint32_t, 0x1047fb3cu)) - t24;
                t26 = (XI_GLOBAL(uint32_t, 0x1047fb3cu));
                XI_GLOBAL(uint32_t, 0x1047fb3cu) = (uint32_t)(t25);
;
                if ((int32_t)(t26 - t24) >= 0)
                {
                    ecx = t25;
                }
                else
                {
                    ecx = t25;
E_10096727:
                    XI_GLOBAL(uint8_t, 0x10482f43u) = (uint8_t)(1u);
;
                }
E_1009672e:
                if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265704)) > (int32_t)(XI_GLOBAL(uint32_t, 0x10485630u))) goto L_10096c86;
                eax = (XI_GLOBAL(uint32_t, 0x10485630u));
                edx = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265704));
E_10096749:
                XI_GLOBAL(uint8_t, 0x10482f43u) = (uint8_t)(1u);
;
L_10096750: ;
E_10096750:
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t27 = CliLocalTask(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, in_ebp, ebx, edi, (*out_edx), esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t28 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
                {
                    eax = t27;
                    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
                    edx = t28;
E_10096764:
                    if ((XI_GLOBAL(uint8_t, 0x10482f44u)) == 0u) goto L_1009677c;
E_1009676d:
                    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))) + (24)) != 0u) goto L_10096c86;
                    edx = (XI_GLOBAL(uint32_t, 0x106631d4u));
L_1009677c: ;
E_1009677c:
                    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265616)) == 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                    }
                    else
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1009678e:
                        *out_ecx = ecx;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        EventLock(1u, eax);
                        t29 = (*out_ecx);
                        t30 = (*out_edx);
                        t31 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                        XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(1u);
;
                        XI_GLOBAL(uint8_t, 0x10487e48u) = (uint8_t)(1u);
;
                        t32 = xi_ld16(XI_PTR(unsigned char *, t31) + (265620));
                        XI_GLOBAL(uint16_t, 0x104804c4u) = (uint16_t)(0u);
;
                        XI_GLOBAL(uint16_t, 0x1047fb40u) = (uint16_t)((uint16_t)t32);
;
                        t33 = (t30 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t31) + (246618));
                        t34 = ((t29 | t32) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t31) + (265614));
                        t35 = (t33 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t31) + (265618));
                        t36 = (t31 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t31) + (265616));
                        *out_edx = t35;
                        pnx_esp = pnx_sp0_src - 0x18u;
                        InitEvent(t33, t36, t35, t34, 0u, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t37 = (*out_edx);
                        t38 = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
                        t39 = xi_ld32(XI_PTR(unsigned char *, edi) + (116));
                        t40 = (XI_GLOBAL(uint16_t, 0x10485f7au));
                        XI_GLOBAL(uint32_t, 0x10480aa4u) = (uint32_t)(t38);
;
                        t41 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                        XI_GLOBAL(uint16_t, 0x10482f1au) = (uint16_t)((uint16_t)t40);
;
                        t42 = xi_ld16(XI_PTR(unsigned char *, t41) + (265616));
                        XI_GLOBAL(uint16_t, 0x10485f7cu) = (uint16_t)((uint16_t)t42);
;
                        t43 = xi_ld16(XI_PTR(unsigned char *, t41) + (265618));
                        XI_GLOBAL(uint16_t, 0x1047fb3au) = (uint16_t)((uint16_t)t43);
;
                        xi_st16(XI_PTR(unsigned char *, t41) + (265616), (uint16_t)(0u));
                        eax = t41;
                        ecx = (t39 & 0xffff0000u) | t42;
                        edx = ((t37 | t40) & 0xffff0000u) | t43;
                    }
E_1009682a:
                    *out_ecx = ecx;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    t44 = (AtelIdle_send_player_action(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t45 = (*out_ecx);
                    t46 = (*out_edx);
                    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) == 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
                        ecx = (t45 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (116));
                        edx = t46;
E_10096845:
                        ecx = (ecx & 0xffffff00u) | (ecx & 0xfdu);
                    }
                    else
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
                        ecx = (t45 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (116));
                        edx = t46;
E_10096840:
                        ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 2u);
                    }
E_10096848:
                    xi_st8(XI_PTR(unsigned char *, eax) + (116), (uint8_t)((uint8_t)ecx));
                    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
E_1009685d:
                        if ((XI_GLOBAL(uint8_t, 0x104807f5u)) != 1u)
                        {
E_10096866:
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                            t47 = EventStartWait(XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                            t48 = (*out_edx);
                            XI_GLOBAL(uint8_t, 0x104807f5u) = (uint8_t)((uint8_t)t47);
;
                            if ((uint8_t)t47 != 1u)
                            {
                                eax = t47;
                                edx = t48;
                            }
                            else
                            {
                                eax = t47;
                                edx = t48;
E_10096874:
                                esi = 0x10480af0u;
L_10096879: ;
E_10096879:
                                if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                                {
                                    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1009687f:
                                    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 7u & 1u))
                                    {
                                        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 7u;
                                    }
                                    else
                                    {
                                        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 7u;
E_1009688c:
                                        *out_eax = eax;
                                        *out_edx = edx;
                                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                        t49 = (XiAtelBuff_EventInitInvis(ecx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                        t50 = (*out_edx);
                                        eax = t49;
                                        edx = t50;
                                    }
                                }
E_10096891:
                                if ((int32_t)(esi + 4u) < (int32_t)0x10482ef0u)
                                {
                                    esi = esi + 4u;
                                    goto L_10096879;
                                }
                            }
                        }
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
E_10096854:
                        XI_GLOBAL(uint8_t, 0x104807f5u) = (uint8_t)(0u);
;
                    }
E_1009689c:
                    XI_GLOBAL(uint8_t, 0x104898f9u) = (uint8_t)(0u);
;
                    esi = 0u;
L_100968a5: ;
E_100968a5:
                    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
E_100968b0:
                        if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0xcu & 1u))
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0xcu;
                        }
                        else
                        {
E_100968be:
                            t51 = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
                            if (t51 >> 7u & 1u)
                            {
                                eax = t51;
                                edx = t51 >> 7u;
                            }
                            else
                            {
                                eax = t51;
E_100968ce:
                                if ((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) == esi)
                                {
                                    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
                                }
                                else
                                {
                                    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
E_100968d9:
                                    if (eax >> 8u & 1u)
                                    {
                                        eax = eax >> 8u;
                                    }
                                    else
                                    {
E_100968e0:
                                        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (304)) >> 3u & 1u)
                                        {
                                            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (304)) >> 3u;
                                        }
                                        else
                                        {
                                            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (304)) >> 3u;
E_100968ed:
                                            *out_edx = edx;
                                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                            t52 = XiAtelBuff_EventDelete(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                            t53 = (*out_edx);
                                            t54 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
                                            t55 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, t54), t53, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
                                            t56 = (*out_ecx);
                                            t57 = (*out_edx);
                                            eax = t55;
                                            ecx = t56;
                                            edx = t57;
                                        }
                                    }
                                }
                            }
                        }
                    }
E_100968fe:
                    if ((int32_t)(esi + 1u) < 2304)
                    {
                        esi = esi + 1u;
                        goto L_100968a5;
                    }
E_10096907:
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    t58 = (Acter_clear_frame_tables(), 0u);
                    t59 = (*out_edx);
                    XI_GLOBAL(uint32_t, 0x10482f88u) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x10482f8cu) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x10482f90u) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x10482f94u) = (uint32_t)(0x3f800000u);
;
                    XI_GLOBAL(uint32_t, 0x10480990u) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x10480994u) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x10480998u) = (uint32_t)(0u);
;
                    XI_GLOBAL(uint32_t, 0x1048099cu) = (uint32_t)(0x3f800000u);
;
                    XI_GLOBAL(uint8_t, 0x10480a91u) = (uint8_t)(0u);
;
                    if (edi == 0u)
                    {
                        eax = t58;
                        edx = t59;
                    }
                    else
                    {
                        eax = t58;
                        edx = t59;
E_10096967:
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        t60 = (Acter_StartAutoRunFromZoneMap(0u, XI_CAST(unsigned char *, edi), edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                        t61 = (*out_edx);
                        t62 = (Acter_UpdateFrame_shared_step(edi), 0u);
                        t63 = (*out_edx);
                        eax = t62;
                        edx = t63;
                    }
E_10096975:
                    if ((XI_GLOBAL(uint8_t, 0x104808f0u)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808f0u));
                    }
                    else
                    {
E_10096982:
                        ebx = in_ebx & 0xffffff00u;
                        esi = 0u;
L_10096987: ;
E_10096987:
                        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
E_10096992:
                            if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (292)) >> 0xcu & 1u)) goto L_100969c3;
E_100969a0:
                            t64 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
                            if (t64 >> 7u & 1u)
                            {
                                edx = t64 >> 7u;
                                goto L_100969c3;
                            }
                            ecx = t64;
E_100969b0:
                            if ((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) == esi)
                            {
                                edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
                                goto L_100969c3;
                            }
                            edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
E_100969bb:
                            if (!(ecx >> 8u & 1u)) goto L_10096a0b;
L_100969c3: ;
E_100969c3:
                            if ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104808f0u)) == 1u) goto L_100969f4;
                            ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104808f0u)) - 1u;
E_100969cd:
                            if (ecx != 1u) goto L_10096a0b;
E_100969d0:
                            if (xi_ld32(XI_PTR(unsigned char *, eax) + (212)) == 0u) goto L_10096a0b;
                            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
E_100969da:
                            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (288)) >= 0) goto L_10096a0b;
E_100969e4:
                            *out_eax = eax;
                            pnx_esp = pnx_sp0_src - 0x18u;
                            t65 = (XiEvent_XiEvent_get_current_frame_kind(xi_ld32(XI_PTR(unsigned char *, eax) + (212)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                            t66 = (*out_edx);
                            eax = t65;
                            edx = t66;
                            zf = t65 + 1u == 0u;
L_10096a07: ;
E_10096a07:
                            if (!zf)
                            {
E_10096a09:
                                ebx = (ebx & 0xffffff00u) | 1u;
                            }
                        }
L_10096a0b: ;
E_10096a0b:
                        if ((int32_t)(esi + 1u) < 2304)
                        {
                            esi = esi + 1u;
                            goto L_10096987;
                        }
E_10096a18:
                        if ((XI_GLOBAL(uint8_t, 0x104808f0u)) == 1u)
                        {
E_10096a21:
                            XI_GLOBAL(uint8_t, 0x104808f0u) = (uint8_t)(2u);
;
                        }
E_10096a28:
                        if ((uint8_t)ebx == 0u)
                        {
E_10096a2d:
                            XI_GLOBAL(uint8_t, 0x104808f0u) = (uint8_t)(0u);
;
                        }
                    }
E_10096a34:
                    XI_GLOBAL(uint8_t, 0x10480aecu) = (uint8_t)(0u);
;
                    esi = 0u;
L_10096a3f: ;
E_10096a3f:
                    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
                        goto L_10096a8b;
                    }
                    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
E_10096a4a:
                    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0xcu & 1u))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0xcu;
                        goto L_10096a79;
                    }
E_10096a57:
                    t69 = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
                    if (t69 >> 7u & 1u)
                    {
                        eax = t69;
                        edx = t69 >> 7u;
                        goto L_10096a79;
                    }
                    eax = t69;
E_10096a67:
                    if ((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) == esi)
                    {
                        edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
                        goto L_10096a79;
                    }
                    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
E_10096a72:
                    if (!(eax >> 8u & 1u))
                    {
                        eax = eax >> 8u;
                        goto L_10096a8b;
                    }
                    eax = eax >> 8u;
L_10096a79: ;
E_10096a79:
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    t70 = (XiAtelBuff_Idle(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, eax, in_ebp, ebx, edi, esi, in_fswx, in_of, in_pf, in_sf, zf, in_ebp, ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
                    t71 = (*out_ecx);
                    t72 = (*out_edx);
                    if ((XI_GLOBAL(uint8_t, 0x104898f9u)) != 0u) goto L_10096c86;
                    eax = (t70 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104898f9u));
                    ecx = t71;
                    edx = t72;
L_10096a8b: ;
E_10096a8b:
                    if ((int32_t)(esi + 1u) < 2304)
                    {
                        esi = esi + 1u;
                        goto L_10096a3f;
                    }
                    esi = esi + 1u;
E_10096a94:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    t73 = (Acter_UpdateAllLists(0u, XI_CAST(unsigned char *, (*out_ecx)), in_af, in_cf, in_df, in_ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, zf, in_ebp, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t74 = (*out_ecx);
                    t75 = (*out_edx);
                    if ((XI_GLOBAL(uint32_t, 0x10482f20u)) == 0u)
                    {
                        eax = t73;
                        ecx = t74;
                        edx = t75;
                    }
                    else
                    {
                        eax = t73;
                        ecx = t74;
                        edx = t75;
E_10096aa1:
                        if ((XI_GLOBAL(uint8_t, 0x10487e48u)) == 0u)
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
                            goto L_10096adc;
                        }
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
E_10096aaa:
                        if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
                            goto L_10096ae2;
                        }
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
E_10096ab3:
                        if ((XI_GLOBAL(uint16_t, 0x10485578u)) != (XI_GLOBAL(uint16_t, 0x1047fb3au)))
                        {
                            eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485578u));
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485578u));
E_10096ac2:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                            t76 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                            t77 = (*out_ecx);
                            t78 = (*out_edx);
                            XI_GLOBAL(uint8_t, 0x104804c2u) = (uint8_t)(1u);
;
                            XI_GLOBAL(uint8_t, 0x104808f0u) = (uint8_t)(1u);
;
                            XI_GLOBAL(uint8_t, 0x10487034u) = (uint8_t)(1u);
;
                            eax = t76;
                            ecx = t77;
                            edx = t78;
                        }
L_10096adc: ;
E_10096adc:
                        XI_GLOBAL(uint32_t, 0x10482f20u) = (uint32_t)(0u);
;
                    }
L_10096ae2: ;
E_10096ae2:
                    if ((XI_GLOBAL(uint8_t, 0x104804c2u)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104804c2u));
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104804c2u));
E_10096aeb:
                        if ((XI_GLOBAL(uint8_t, 0x104808f0u)) != 0u)
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808f0u));
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808f0u));
E_10096af4:
                            *out_ecx = ecx;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                            t79 = (EndEvent(XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                            t80 = (*out_ecx);
                            t81 = (*out_edx);
                            eax = t79;
                            ecx = t80;
                            edx = t81;
                        }
                    }
E_10096af9:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    t82 = CommandMainLoop(XI_CAST(unsigned char *, (*out_ecx)), ebx, edx, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t83 = (*out_ecx);
                    t84 = (*out_edx);
                    if (edi == 0u)
                    {
                        eax = t82;
                        ecx = t83;
                        edx = t84;
                    }
                    else
                    {
                        eax = t82;
                        edx = t84;
E_10096b06:
                        *out_ebp = 0u;
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        t85 = (XiAtelBuff_SendCharPos(XI_CAST(unsigned char *, edi), 0u, edi, esi, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t86 = (*out_ecx);
                        t87 = (*out_edx);
                        if ((XI_GLOBAL(uint8_t, 0x1048098eu)) != 0u)
                        {
                            eax = (t85 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1048098eu));
                            ecx = t86;
                            edx = t87;
                        }
                        else
                        {
                            eax = (t85 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1048098eu));
                            ecx = t86;
                            edx = t87;
E_10096b1a:
                            if ((XI_GLOBAL(uint8_t, 0x10482f1eu)) != 0u)
                            {
                                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f1eu));
                            }
                            else
                            {
                                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f1eu));
E_10096b27:
                                if ((XI_GLOBAL(uint8_t, 0x104807f3u)) != 0u)
                                {
                                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f3u));
                                }
                                else
                                {
E_10096b30:
                                    if (xi_ld32(XI_PTR(unsigned char *, edi) + (368)) == 0x1au)
                                    {
                                        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (368));
                                    }
                                    else
                                    {
                                        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (368));
E_10096b3b:
                                        if (eax != 0x1bu)
                                        {
E_10096b40:
                                            if (eax != 0x1cu)
                                            {
E_10096b45:
                                                if (eax != 0x1du)
                                                {
E_10096b4a:
                                                    if (eax != 0x1eu)
                                                    {
E_10096b4f:
                                                        if (eax != 0x1fu)
                                                        {
E_10096b54:
                                                            if (eax != 4u)
                                                            {
E_10096b59:
                                                                if (xi_ld8(XI_PTR(unsigned char *, edi) + (510)) != 0u)
                                                                {
                                                                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (510));
                                                                }
                                                                else
                                                                {
                                                                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (510));
E_10096b63:
                                                                    if (xi_ld32(XI_PTR(unsigned char *, edi) + (364)) != 4u)
                                                                    {
E_10096b6c:
                                                                        if ((XI_GLOBAL(uint8_t, 0x10487e48u)) != 0u)
                                                                        {
                                                                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
                                                                        }
                                                                        else
                                                                        {
                                                                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
E_10096b75:
                                                                            if ((XI_GLOBAL(uint8_t, 0x10486000u)) == 0u)
                                                                            {
                                                                                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10486000u));
                                                                                goto L_10096b9c;
                                                                            }
                                                                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10486000u));
E_10096b7e:
                                                                            t88 = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
                                                                            t89 = xi_ld32(XI_PTR(unsigned char *, edi) + (116));
                                                                            *out_eax = eax;
                                                                            *out_ecx = t88;
                                                                            *out_edx = t89;
                                                                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                                                            t90 = (send_0x01A_action_wrapper(t89, t88, 0xdu, 1u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                                                                            t91 = (*out_ecx);
                                                                            t92 = (*out_edx);
                                                                            if (t90 != 0u)
                                                                            {
                                                                                eax = t90;
                                                                                ecx = t91;
                                                                                edx = t92;
                                                                                goto L_10096baa;
                                                                            }
                                                                            eax = t90;
                                                                            ecx = t91;
                                                                            edx = t92;
E_10096b97:
                                                                            XI_GLOBAL(uint8_t, 0x10486000u) = (uint8_t)((uint8_t)eax);
;
L_10096b9c: ;
E_10096b9c:
                                                                            *out_eax = eax;
                                                                            *out_ecx = ecx;
                                                                            *out_edx = edx;
                                                                            pnx_esp = pnx_sp0_src - 0x8u;
                                                                            t93 = (Acter_UpdateFrame_step_is_dead_status(0u, edi, 0x10485ff8u, in_edi, in_esi, in_ebp, edx, esi, edi, esi, (pnx_esp - 0x18u), 0x10485ff8u, pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                                                                            t94 = (*out_ecx);
                                                                            t95 = (*out_edx);
                                                                            eax = t93;
                                                                            ecx = t94;
                                                                            edx = t95;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
L_10096baa: ;
E_10096baa:
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    t96 = (Acter_reset_message_list(ecx, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t97 = (*out_ecx);
                    t98 = (*out_edx);
                    *out_edx = t98;
                    t99 = (NormalMusicPlay(XI_CAST(unsigned char *, t97), t96, 0u, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t100 = (*out_ecx);
                    t101 = (*out_edx);
                    *out_ecx = t100;
                    *out_edx = t101;
                    t102 = Acter_UpdateFrame_step_OpenMyroomMenu(t99, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t103 = (*out_ecx);
                    t104 = (*out_edx);
                    *out_edx = t104;
                    t105 = AtelIdle_send_chat_name_and_notify(0u, XI_CAST(unsigned char *, t103), eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t106 = (*out_ecx);
                    t107 = (*out_edx);
                    *out_esi = esi;
                    *out_ecx = t106;
                    *out_edx = t107;
                    t108 = RecWeatherTask(0u, ebx, edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t109 = (*out_ecx);
                    t110 = (*out_edx);
                    *out_edx = t110;
                    t111 = Acter_update_player_target_state(XI_CAST(unsigned char *, t109), 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, zf, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t112 = (*out_ecx);
                    t113 = (*out_edx);
                    *out_ecx = t112;
                    *out_edx = t113;
                    t114 = (Acter_UpdateFrame_forward_helper_step_IsEvent(XI_CAST(unsigned char *, (*out_ecx)), t111, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t115 = (*out_ecx);
                    t116 = (*out_edx);
                    *out_ecx = t115;
                    *out_edx = t116;
                    t117 = Help_UpdateFromFlags(XI_CAST(unsigned char *, (*out_ecx)), ebx, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t118 = (*out_ecx);
                    t119 = (*out_edx);
                    *out_ecx = t118;
                    *out_edx = t119;
                    t120 = (AtelIdle_open_content_time_menu(t117, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t121 = (*out_ecx);
                    t122 = (*out_edx);
                    if ((XI_GLOBAL(uint8_t, 0x10482f18u)) == 0u)
                    {
                        eax = (t120 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
                        ecx = t121;
                        edx = t122;
                    }
                    else
                    {
                        eax = (t120 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
                        ecx = t121;
                        edx = t122;
E_10096be0:
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        t123 = (YkMyroom_fn_100fc300((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t124 = (*out_ecx);
                        t125 = (*out_edx);
                        if ((uint16_t)t123 == 0u)
                        {
                            eax = t123;
                            ecx = t124;
                            edx = t125;
                        }
                        else
                        {
                            eax = t123;
                            ecx = t124;
                            edx = t125;
E_10096bea:
                            if ((XI_GLOBAL(uint8_t, 0x10482f18u)) == 0u)
                            {
                                ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
                            }
                            else
                            {
                                ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
E_10096bf4:
                                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) == 0u)
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
                                    goto L_10096c1e;
                                }
                                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
E_10096c02:
                                if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0x1eu & 1u))
                                {
                                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0x1eu;
                                    goto L_10096c2e;
                                }
                                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0x1eu;
E_10096c10:
                                if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (292)) >> 0xcu & 1u))
                                {
                                    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (292)) >> 0xcu;
                                    goto L_10096c2e;
                                }
                                edx = xi_ld32(XI_PTR(unsigned char *, eax) + (292)) >> 0xcu;
L_10096c1e: ;
E_10096c1e:
                                *out_eax = eax;
                                *out_edx = edx;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                t126 = (player_set_last_target_index(0u), 0u);
                                t127 = (*out_ecx);
                                t128 = (*out_edx);
                                XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(0u);
;
                                eax = t126;
                                ecx = t127;
                                edx = t128;
                            }
                        }
                    }
L_10096c2e: ;
E_10096c2e:
                    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) != 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
E_10096c37:
                        if ((XI_GLOBAL(uint8_t, 0x10485a70u)) != 0u)
                        {
                            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485a70u));
E_10096c40:
                            if ((XI_GLOBAL(uint8_t, 0x10488208u)) == 0u)
                            {
                                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10488208u));
E_10096c49:
                                if ((XI_GLOBAL(uint8_t, 0x104807f5u)) != 0u)
                                {
                                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
E_10096c52:
                                    *out_edx = edx;
                                    pnx_esp = pnx_sp0_src - 0x8u;
                                    t129 = CTkInputCtrl_fn_10123a70(1u, eax, 1u, (*out_edx), (pnx_esp - 0x20u), 0xfu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                    t130 = (*out_ecx);
                                    t131 = (*out_edx);
                                    if ((uint8_t)t129 != 0u)
                                    {
                                        eax = t129;
                                        ecx = t130;
                                        edx = t131;
E_10096c66:
                                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                        (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                        XI_GLOBAL(uint8_t, 0x104804c2u) = (uint8_t)(1u);
;
                                        XI_GLOBAL(uint8_t, 0x104808f0u) = (uint8_t)(1u);
;
                                        XI_GLOBAL(uint8_t, 0x10487034u) = (uint8_t)(1u);
;
                                        XI_GLOBAL(uint32_t, 0x10482f20u) = (uint32_t)(0u);
;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_10096c86: ;
E_10096c86:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100969f4: ;
E_100969f4:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (212)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
        goto L_10096a0b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
E_100969fe:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t67 = (XiEvent_XiEvent_flush_pending_frame(eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
    zf = t67 == 0u;
    goto L_10096a07;
}
