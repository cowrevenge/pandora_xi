/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096640 */
#define XI_TYPED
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
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "player_set_last_target_index_100fc320.h"
#include "send_0x00C_gameok_10093db0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

/* not converted yet: CommandMainLoop */
#ifdef XI_JUDGE32
#include "CommandMainLoop_10077fb0.h"
#ifdef XI_STACK
#define CommandMainLoop(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(CommandMainLoop)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CommandMainLoop(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(CommandMainLoop)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CommandMainLoop(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CommandMainLoop(sp, ...) (CommandMainLoop)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void Acter_UpdateFrame(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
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
    double d23;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    void *t100;
    uintptr_t t101;
    uint32_t t102;
    void *t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    void *t109;
    uintptr_t t11;
    uintptr_t t110;
    uint32_t t111;
    void *t112;
    uintptr_t t113;
    uintptr_t t114;
    void *t115;
    uintptr_t t116;
    uint32_t t117;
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
    uint32_t t129;
    struct o_1008abe0_v193 *t13;
    uintptr_t t130;
    uintptr_t t131;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    void *t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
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
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    void *t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096653;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096660;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096676;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096683;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009668c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100966a6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100966f7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096704;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009670d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096727;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009672e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096749;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096750;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096764;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009676d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009677c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009678e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009682a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096840;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096845;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096848;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096854;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009685d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096866;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096874;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096879;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009687f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009688c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096891;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009689c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100968a5;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100968b0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100968be;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100968ce;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100968d9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100968e0;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100968ed;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100968fe;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096907;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096967;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096975;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096982;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096987;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096992;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969a0;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969b0;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969bb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969c3;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969cd;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969d0;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969da;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969e4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969f4;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100969fe;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a07;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a09;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a0b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a18;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a21;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a28;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a2d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a34;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a3f;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a4a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a57;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a67;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a72;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a79;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a8b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096a94;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096aa1;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096aaa;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096ab3;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096ac2;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096adc;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096ae2;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096aeb;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096af4;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096af9;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b06;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b1a;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b27;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b30;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b3b;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b40;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b45;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b4a;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b4f;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b54;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b59;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b63;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b6c;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b75;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b7e;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b97;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096b9c;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096baa;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096be0;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096bea;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096bf4;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c02;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c10;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c1e;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c2e;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c37;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c40;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c49;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c52;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c66;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10096c86;
        default:
            break;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint32_t)t1 & 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10096653:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = (XI_AT(-24) ZoneSetUp(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        if (((uint8_t)t4) != 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        E_10096660:;
            *out_ecx = ecx;
            *out_edx = edx;
            t7 = menu_fulllog_fn_101cc4f0();
            t8 = (*out_ecx);
            t9 = (*out_edx);
            if (g_10487eee != 0u)
            {
                eax = ((uint32_t)t7 & 0xffffff00u) | g_10487eee;
                ecx = t8;
                edx = t9;
                edi = t7;
            }
            else
            {
                ecx = t8;
                edx = t9;
                edi = t7;
            E_10096676:;
                if (!((((struct o_10084a80_v2 *)edi)->f_120 >> 9u) & 1u))
                {
                    eax = ((struct o_10084a80_v2 *)edi)->f_120 >> 9u;
                }
                else
                {
                    eax = ((struct o_10084a80_v2 *)edi)->f_120 >> 9u;
                E_10096683:;
                    if (g_10482f44 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_10482f44;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_10482f44;
                    E_1009668c:;
                        g_1035af40.f_0 = 0xc0400000u;
                        *((uint32_t *)&g_1035af40.p_4) = 0xbfc00000u;
                        *((uint32_t *)&g_1035af40.p_8) = 0u;
                    }
                E_100966a6:;
                    *out_edx = g_104568fc;
                    t10 = g_104568fc;
                    (XI_AT(-28) Camera_SetTargetIfMoved((struct o_1001e780_0 *)((struct o_10001520_v99 *)t10)->f_50, (uintptr_t)(&((struct o_10096640_v824 *)edi)->p_4), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                    t11 = (*out_edx);
                    t12 = ((struct o_10096640_v824 *)edi)->f_a0;
                    *out_eax = t12;
                    *out_edx = t11;
                    t13 = ((struct o_10001520_v99 *)g_104568fc)->f_50;
                    {
                        pnx_callee_eax = (*out_eax);
                        t14 = (XI_AT(-32) Camera_PlaceRelativeToActor(0u, (struct o_10021680_1 *)t13, (uintptr_t)(&g_1035af40), (struct o_10021680_3 *)t12, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (struct o_10021680_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t15 = (uint32_t)(*out_ecx);
                    t16 = (*out_edx);
                    *((uint32_t *)&g_1035af40.p_8) = 0u;
                    *((uint32_t *)&g_1035af40.p_4) = 0u;
                    g_1035af40.f_0 = 0u;
                    g_10487eee = (uint8_t)1u;
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                }
            }
        E_100966f7:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t17 = send_0x00C_gameok(((void *)(*out_ecx)), (*out_edx), out_ecx, out_edx);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            if (((uint8_t)t17) != 0u)
            {
                eax = t17;
                ecx = t18;
                edx = t19;
            E_10096704:;
                if ((*((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3))) != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3)));
                    goto L_10096750;
                }
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3)));
            E_1009670d:;
                *out_ecx = ecx;
                *out_edx = edx;
                t20 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t21 = (*out_ecx);
                t22 = (*out_edx);
                d23 = xi_fpop(pnx_st, pnx_top);
                xi_fpush(pnx_st, pnx_top, d23);
                t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t25 = (*((uint32_t *)((unsigned char *)&g_1047fb3a.f_0_4 + 2))) - t24;
                t26 = *((uint32_t *)((unsigned char *)&g_1047fb3a.f_0_4 + 2));
                *((uint32_t *)((unsigned char *)&g_1047fb3a.f_0_4 + 2)) = t25;
                if (((int32_t)(t26 - t24)) >= 0)
                {
                    ecx = t25;
                }
                else
                {
                    ecx = t25;
                E_10096727:;
                    *((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3)) = (uint8_t)1u;
                }
            E_1009672e:;
                if (((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40de8) > ((int32_t)g_10485630))
                {
                    goto L_10096c86;
                }
                eax = g_10485630;
                edx = ((struct o_10014220_v6 *)g_104dfd98)->f_40de8;
            E_10096749:;
                *((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3)) = (uint8_t)1u;
            L_10096750:;
            E_10096750:;
                *out_edx = edx;
                t27 = (XI_AT(-24) CliLocalTask(0u, ((void *)(*out_ecx)), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_1008abe0_9 *)(*out_ebp), (struct o_1008abe0_10 *)(*out_edi), (struct o_1008abe0_11 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t28 = (*out_edx);
                if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
                {
                    eax = t27;
                    ecx = g_10456a28;
                    edx = t28;
                E_10096764:;
                    if (g_10482f44 == 0u)
                    {
                        goto L_1009677c;
                    }
                E_1009676d:;
                    if (((struct o_100108b0_v89 *)g_106631d4)->f_18 != 0)
                    {
                        goto L_10096c86;
                    }
                    edx = g_106631d4;
                L_1009677c:;
                E_1009677c:;
                    if (((struct o_10014220_v6 *)g_104dfd98)->f_40d90 == 0u)
                    {
                        eax = g_104dfd98;
                    }
                    else
                    {
                        eax = g_104dfd98;
                    E_1009678e:;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        EventLock(1u, eax);
                        t29 = (*out_ecx);
                        t30 = (*out_edx);
                        t31 = g_104dfd98;
                        g_10482f18.f_0_1 = (uint8_t)1u;
                        g_10487e48 = (uint8_t)1u;
                        t32 = ((struct o_10014220_v6 *)t31)->f_40d94;
                        g_104804c4.f_0_2 = (uint16_t)0u;
                        g_1047fb40.f_0_2 = (uint16_t)((uint16_t)t32);
                        t33 = ((uint32_t)t30 & 0xffff0000u) | ((struct o_10014220_v6 *)t31)->f_3c35a;
                        t34 = (((uint32_t)t29 | t32) & 0xffff0000u) | ((struct o_10014220_v6 *)t31)->f_40d8e;
                        t35 = ((uint32_t)t33 & 0xffff0000u) | ((struct o_10014220_v6 *)t31)->f_40d92;
                        t36 = ((uint32_t)t31 & 0xffff0000u) | ((struct o_10014220_v6 *)t31)->f_40d90;
                        *out_edx = t35;
                        (XI_AT(-44) InitEvent(t33, t36, t35, t34, in_df, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
                        t37 = (*out_edx);
                        t38 = ((struct o_10096640_v935 *)edi)->f_78;
                        t39 = ((struct o_10096640_v935 *)edi)->f_74;
                        t40 = g_10485f7a.f_0_2;
                        g_10480aa4 = t38;
                        t41 = g_104dfd98;
                        *((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2)) = (uint16_t)((uint16_t)t40);
                        t42 = ((struct o_10014220_v6 *)t41)->f_40d90;
                        *((uint16_t *)((unsigned char *)&g_10485f7a.f_0_4 + 2)) = (uint16_t)((uint16_t)t42);
                        t43 = ((struct o_10014220_v6 *)t41)->f_40d92;
                        g_1047fb3a.f_0_2 = (uint16_t)((uint16_t)t43);
                        ((struct o_10014220_v6 *)t41)->f_40d90 = (uint16_t)0u;
                        eax = t41;
                        ecx = (t39 & 0xffff0000u) | t42;
                        edx = (((uint32_t)t37 | t40) & 0xffff0000u) | t43;
                    }
                E_1009682a:;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    AtelIdle_send_player_action(eax, out_ecx, out_edx);
                    t44 = 0u;
                    t45 = (*out_ecx);
                    t46 = (*out_edx);
                    if (g_10487e48 == 0u)
                    {
                        eax = g_1057876c;
                        ecx = ((uint32_t)t45 & 0xffffff00u) | ((struct o_10020ba0_v258 *)g_1057876c)->f_74;
                        edx = t46;
                    E_10096845:;
                        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint32_t)ecx & 0xfdu);
                    }
                    else
                    {
                        eax = g_1057876c;
                        ecx = ((uint32_t)t45 & 0xffffff00u) | ((struct o_10020ba0_v258 *)g_1057876c)->f_74;
                        edx = t46;
                    E_10096840:;
                        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 2u));
                    }
                E_10096848:;
                    ((struct o_10096640_v965 *)eax)->f_74 = (uint8_t)((uint8_t)ecx);
                    if (g_10487e48 != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
                    E_1009685d:;
                        if (g_104807f5 != 1u)
                        {
                        E_10096866:;
                            *out_edx = edx;
                            t47 = (XI_AT(-24) EventStartWait((uintptr_t)((void *)(*out_ecx)), eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
                            t48 = (*out_edx);
                            g_104807f5 = (uint8_t)((uint8_t)t47);
                            if (((uint8_t)t47) != 1u)
                            {
                                eax = t47;
                                edx = t48;
                            }
                            else
                            {
                                eax = t47;
                                edx = t48;
                            E_10096874:;
                                esi = (uintptr_t)(&g_10480af0);
                            L_10096879:;
                            E_10096879:;
                                if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
                                {
                                    ecx = ((struct o_100013c0_t3 *)esi)->f_0;
                                E_1009687f:;
                                    if (!((((struct o_10084a80_v2 *)ecx)->f_120 >> 7u) & 1u))
                                    {
                                        eax = ((struct o_10084a80_v2 *)ecx)->f_120 >> 7u;
                                    }
                                    else
                                    {
                                        eax = ((struct o_10084a80_v2 *)ecx)->f_120 >> 7u;
                                    E_1009688c:;
                                        *out_eax = eax;
                                        *out_edx = edx;
                                        t49 = XiAtelBuff_EventInitInvis((struct o_100973b0_0 *)((struct o_10096640_v989 *)ecx), (*out_eax), out_ecx, out_edx);
                                        t50 = (*out_edx);
                                        eax = t49;
                                        edx = t50;
                                    }
                                }
                            E_10096891:;
                                if (((int32_t)((uint32_t)esi + 4u)) < (uintptr_t)(&g_10482ef0))
                                {
                                    esi = (uint32_t)esi + 4u;
                                    goto L_10096879;
                                }
                            }
                        }
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
                    E_10096854:;
                        g_104807f5 = (uint8_t)0u;
                    }
                E_1009689c:;
                    *((uint8_t *)((unsigned char *)&g_104898f8.f_0_4 + 1)) = (uint8_t)0u;
                    esi = 0u;
                L_100968a5:;
                E_100968a5:;
                    if (g_10480af0.a_0[(int32_t)((uint32_t)esi)] == 0)
                    {
                        ecx = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                    }
                    else
                    {
                        ecx = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                    E_100968b0:;
                        if (!((((struct o_10062900_v21 *)ecx)->f_124 >> 0xcu) & 1u))
                        {
                            edx = ((struct o_10062900_v21 *)ecx)->f_124 >> 0xcu;
                        }
                        else
                        {
                        E_100968be:;
                            t51 = ((struct o_1002c990_v208 *)ecx)->f_120;
                            if (((uint32_t)t51 >> 7u) & 1u)
                            {
                                eax = t51;
                                edx = (uint32_t)t51 >> 7u;
                            }
                            else
                            {
                                eax = t51;
                            E_100968ce:;
                                if ((uint32_t)((int16_t)g_10485f7a.f_0_2) == esi)
                                {
                                    edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                                }
                                else
                                {
                                    edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                                E_100968d9:;
                                    if (((uint32_t)eax >> 8u) & 1u)
                                    {
                                        eax = (uint32_t)eax >> 8u;
                                    }
                                    else
                                    {
                                    E_100968e0:;
                                        if ((((struct o_10076ff0_v2114 *)ecx)->f_130 >> 3u) & 1u)
                                        {
                                            eax = ((struct o_10076ff0_v2114 *)ecx)->f_130 >> 3u;
                                        }
                                        else
                                        {
                                            eax = ((struct o_10076ff0_v2114 *)ecx)->f_130 >> 3u;
                                        E_100968ed:;
                                            *out_edx = edx;
                                            t52 = (uint32_t)(XI_AT(-24) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)ecx, eax, &pnx_callee_eax, out_ecx, out_edx));
                                            t53 = (*out_edx);
                                            t54 = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                                            t55 = (uint32_t)(XI_AT(-24) XiAtelBuff_fn_10092900((struct o_10092900_0 *)t54, t53, (*out_esi), out_edx));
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
                E_100968fe:;
                    if (((int32_t)((uint32_t)esi + 1u)) < 2304)
                    {
                        esi = (uint32_t)esi + 1u;
                        goto L_100968a5;
                    }
                E_10096907:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t58 = Acter_clear_frame_tables();
                    t59 = (*out_edx);
                    *(uint32_t *)&g_10482f88 = 0u;
                    *(uint32_t *)&g_10482f8c = 0u;
                    *(uint32_t *)&g_10482f90 = 0u;
                    g_10482f94 = 0x3f800000u;
                    *(uint32_t *)&(*((float *)((unsigned char *)&g_1048098d.f_0_4 + 3))) = 0u;
                    *(uint32_t *)&g_10480994 = 0u;
                    *(uint32_t *)&g_10480998 = 0u;
                    g_1048099c = 0x3f800000u;
                    g_10480a91 = (uint8_t)0u;
                    if (edi == 0)
                    {
                        eax = t58;
                        edx = t59;
                    }
                    else
                    {
                        eax = t58;
                        edx = t59;
                    E_10096967:;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t60 = ((XI_AT(-24) Acter_StartAutoRunFromZoneMap(0u, (struct o_1008b100_1 *)((struct o_10096640_v1045 *)edi), (*out_edx), (*out_esi), (struct o_1008b100_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        }
                        t61 = (*out_edx);
                        t62 = Acter_UpdateFrame_shared_step((struct o_1008b170_0 *)((struct o_10096640_v1045 *)edi));
                        t63 = (*out_edx);
                        eax = t62;
                        edx = t63;
                    }
                E_10096975:;
                    if (g_104808f0 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_104808f0;
                    }
                    else
                    {
                    E_10096982:;
                        ebx = (uint32_t)in_ebx & 0xffffff00u;
                        esi = 0u;
                    L_10096987:;
                    E_10096987:;
                        if (g_10480af0.a_0[(int32_t)((uint32_t)esi)] == 0)
                        {
                            eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                        }
                        else
                        {
                            eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                        E_10096992:;
                            if (!((((struct o_10062900_v21 *)eax)->f_124 >> 0xcu) & 1u))
                            {
                                goto L_100969c3;
                            }
                        E_100969a0:;
                            t64 = ((struct o_1002c990_v208 *)eax)->f_120;
                            if (((uint32_t)t64 >> 7u) & 1u)
                            {
                                edx = (uint32_t)t64 >> 7u;
                                goto L_100969c3;
                            }
                            ecx = t64;
                        E_100969b0:;
                            if ((uint32_t)((int16_t)g_10485f7a.f_0_2) == esi)
                            {
                                edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                                goto L_100969c3;
                            }
                            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                        E_100969bb:;
                            if (!(((uint32_t)ecx >> 8u) & 1u))
                            {
                                goto L_10096a0b;
                            }
                        L_100969c3:;
                        E_100969c3:;
                            if (((uint32_t)((int8_t)g_104808f0)) == 1u)
                            {
                                goto L_100969f4;
                            }
                            ecx = ((uint32_t)((int8_t)g_104808f0)) - 1u;
                        E_100969cd:;
                            if (ecx != 1u)
                            {
                                goto L_10096a0b;
                            }
                        E_100969d0:;
                            if (((struct o_10096640_v1072 *)eax)->f_d4 == 0u)
                            {
                                goto L_10096a0b;
                            }
                            ecx = ((struct o_10096640_v1072 *)eax)->f_d4;
                        E_100969da:;
                            if (((int8_t)((struct o_10096640_v1074 *)eax)->f_120) >= 0)
                            {
                                goto L_10096a0b;
                            }
                        E_100969e4:;
                            *out_eax = (uintptr_t)((struct o_10096640_v1075 *)eax);
                            {
                                pnx_callee_eax = (*out_eax);
                                t65 = (XiEvent_XiEvent_get_current_frame_kind((struct o_100b37a0_0 *)((struct o_10096640_v1075 *)eax)->f_d4, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t66 = (*out_edx);
                            eax = t65;
                            edx = t66;
                            zf = ((uint32_t)t65 + 1u) == 0u;
                        L_10096a07:;
                        E_10096a07:;
                            if (!zf)
                            {
                            E_10096a09:;
                                ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                            }
                        }
                    L_10096a0b:;
                    E_10096a0b:;
                        if (((int32_t)((uint32_t)esi + 1u)) < 2304)
                        {
                            esi = (uint32_t)esi + 1u;
                            goto L_10096987;
                        }
                    E_10096a18:;
                        if (g_104808f0 == 1u)
                        {
                        E_10096a21:;
                            g_104808f0 = (uint8_t)2u;
                        }
                    E_10096a28:;
                        if (((uint8_t)ebx) == 0u)
                        {
                        E_10096a2d:;
                            g_104808f0 = (uint8_t)0u;
                        }
                    }
                E_10096a34:;
                    g_10480aec = (uint8_t)0u;
                    esi = 0u;
                L_10096a3f:;
                E_10096a3f:;
                    if (g_10480af0.a_0[(int32_t)((uint32_t)esi)] == 0)
                    {
                        ecx = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                        goto L_10096a8b;
                    }
                    ecx = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                E_10096a4a:;
                    if (!((((struct o_10062900_v21 *)ecx)->f_124 >> 0xcu) & 1u))
                    {
                        eax = ((struct o_10062900_v21 *)ecx)->f_124 >> 0xcu;
                        goto L_10096a79;
                    }
                E_10096a57:;
                    t69 = ((struct o_1002c990_v208 *)ecx)->f_120;
                    if (((uint32_t)t69 >> 7u) & 1u)
                    {
                        eax = t69;
                        edx = (uint32_t)t69 >> 7u;
                        goto L_10096a79;
                    }
                    eax = t69;
                E_10096a67:;
                    if ((uint32_t)((int16_t)g_10485f7a.f_0_2) == esi)
                    {
                        edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                        goto L_10096a79;
                    }
                    edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
                E_10096a72:;
                    if (!(((uint32_t)eax >> 8u) & 1u))
                    {
                        eax = (uint32_t)eax >> 8u;
                        goto L_10096a8b;
                    }
                    eax = (uint32_t)eax >> 8u;
                L_10096a79:;
                E_10096a79:;
                    *out_edx = edx;
                    t70 = ((XI_AT(-24) XiAtelBuff_Idle(0u, (struct o_1008e9a0_1 *)((struct o_10096640_v1104 *)ecx), in_af, in_cf, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_1008e9a0_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
                    t71 = (*out_ecx);
                    t72 = (*out_edx);
                    if ((*((uint8_t *)((unsigned char *)&g_104898f8.f_0_4 + 1))) != 0u)
                    {
                        goto L_10096c86;
                    }
                    eax = ((uint32_t)t70 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_104898f8.f_0_4 + 1)));
                    ecx = t71;
                    edx = t72;
                L_10096a8b:;
                E_10096a8b:;
                    if (((int32_t)((uint32_t)esi + 1u)) < 2304)
                    {
                        esi = (uint32_t)esi + 1u;
                        goto L_10096a3f;
                    }
                    esi = (uint32_t)esi + 1u;
                E_10096a94:;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t73 = ((XI_AT(-24) Acter_UpdateAllLists(0u, ((void *)(*out_ecx)), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t74 = (*out_ecx);
                    t75 = (*out_edx);
                    if (g_10482f20 == 0u)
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
                    E_10096aa1:;
                        if (g_10487e48 == 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
                            goto L_10096adc;
                        }
                        eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
                    E_10096aaa:;
                        if (g_104807f5 == 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
                            goto L_10096ae2;
                        }
                        eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
                    E_10096ab3:;
                        if (g_10485578 != g_1047fb3a.f_0_2)
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | g_10485578;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | g_10485578;
                        E_10096ac2:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t76 = (XI_AT(-24) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                            t77 = (*out_ecx);
                            t78 = (*out_edx);
                            g_104804c2 = (uint8_t)1u;
                            g_104808f0 = (uint8_t)1u;
                            g_10487034 = (uint8_t)1u;
                            eax = t76;
                            ecx = t77;
                            edx = t78;
                        }
                    L_10096adc:;
                    E_10096adc:;
                        g_10482f20 = 0u;
                    }
                L_10096ae2:;
                E_10096ae2:;
                    if (g_104804c2 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_104804c2;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_104804c2;
                    E_10096aeb:;
                        if (g_104808f0 != 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | g_104808f0;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | g_104808f0;
                        E_10096af4:;
                            *out_ecx = (uintptr_t)((void *)ecx);
                            *out_edx = edx;
                            t79 = ((XI_AT(-24) EndEvent(((void *)(*out_ecx)), eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                            t80 = (*out_ecx);
                            t81 = (*out_edx);
                            eax = t79;
                            ecx = t80;
                            edx = t81;
                        }
                    }
                E_10096af9:;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t82 = ((uint32_t)CommandMainLoop(-24, (uintptr_t)((void *)(*out_ecx)), (*out_ebx), (*out_edx), &pnx_callee_ebx, out_ecx, out_edx));
                    t83 = (*out_ecx);
                    t84 = (*out_edx);
                    if (edi == 0)
                    {
                        eax = t82;
                        ecx = t83;
                        edx = t84;
                    }
                    else
                    {
                        eax = t82;
                        edx = t84;
                    E_10096b06:;
                        *out_ebp = 0u;
                        *out_eax = eax;
                        *out_edx = edx;
                        t85 = ((XI_AT(-24) XiAtelBuff_SendCharPos((struct o_100983f0_0 *)((struct o_10096640_v1235 *)edi), (*out_ebp), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        t86 = (*out_ecx);
                        t87 = (*out_edx);
                        if ((*((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1))) != 0u)
                        {
                            eax = ((uint32_t)t85 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)));
                            ecx = t86;
                            edx = t87;
                        }
                        else
                        {
                            eax = ((uint32_t)t85 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)));
                            ecx = t86;
                            edx = t87;
                        E_10096b1a:;
                            if (g_10482f1e != 0u)
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | g_10482f1e;
                            }
                            else
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | g_10482f1e;
                            E_10096b27:;
                                if ((*((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3))) != 0u)
                                {
                                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)));
                                }
                                else
                                {
                                E_10096b30:;
                                    if (((struct o_10096640_v1255 *)edi)->f_170 == 0x1au)
                                    {
                                        eax = ((struct o_10096640_v1255 *)edi)->f_170;
                                    }
                                    else
                                    {
                                        eax = ((struct o_10096640_v1255 *)edi)->f_170;
                                    E_10096b3b:;
                                        if (eax != 0x1bu)
                                        {
                                        E_10096b40:;
                                            if (eax != 0x1cu)
                                            {
                                            E_10096b45:;
                                                if (eax != 0x1du)
                                                {
                                                E_10096b4a:;
                                                    if (eax != 0x1eu)
                                                    {
                                                    E_10096b4f:;
                                                        if (eax != 0x1fu)
                                                        {
                                                        E_10096b54:;
                                                            if (eax != 4u)
                                                            {
                                                            E_10096b59:;
                                                                if (((struct o_10096640_v1264 *)edi)->f_1fe != 0u)
                                                                {
                                                                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10096640_v1264 *)edi)->f_1fe;
                                                                }
                                                                else
                                                                {
                                                                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10096640_v1264 *)edi)->f_1fe;
                                                                E_10096b63:;
                                                                    if (((struct o_10096640_v1269 *)edi)->f_16c != 4u)
                                                                    {
                                                                    E_10096b6c:;
                                                                        if (g_10487e48 != 0u)
                                                                        {
                                                                            eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
                                                                        }
                                                                        else
                                                                        {
                                                                            eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
                                                                        E_10096b75:;
                                                                            if ((*((uint8_t *)&g_10485ff8.p_8)) == 0u)
                                                                            {
                                                                                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&g_10485ff8.p_8));
                                                                                goto L_10096b9c;
                                                                            }
                                                                            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&g_10485ff8.p_8));
                                                                        E_10096b7e:;
                                                                            t88 = ((struct o_10096640_v1274 *)edi)->f_78;
                                                                            t89 = ((struct o_10096640_v1274 *)edi)->f_74;
                                                                            *out_eax = eax;
                                                                            *out_ecx = t88;
                                                                            *out_edx = t89;
                                                                            {
                                                                                pnx_callee_eax = (*out_eax);
                                                                                t90 = (send_0x01A_action_wrapper(t89, t88, 0xdu, 1u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                                                                            }
                                                                            t91 = (*out_ecx);
                                                                            t92 = (*out_edx);
                                                                            if (t90 != 0)
                                                                            {
                                                                                eax = t90;
                                                                                ecx = t91;
                                                                                edx = t92;
                                                                                goto L_10096baa;
                                                                            }
                                                                            eax = t90;
                                                                            ecx = t91;
                                                                            edx = t92;
                                                                        E_10096b97:;
                                                                            *((uint8_t *)&g_10485ff8.p_8) = (uint8_t)((uint8_t)eax);
                                                                        L_10096b9c:;
                                                                        E_10096b9c:;
                                                                            *out_eax = eax;
                                                                            *out_ecx = ecx;
                                                                            *out_edx = edx;
                                                                            {
                                                                                l_14.f_0 = in_edi;
                                                                                l_10.f_0 = in_esi;
                                                                                l_c.f_0 = in_ebp;
                                                                                t93 = ((XI_AT(-32) Acter_UpdateFrame_step_is_dead_status(0u, (struct o_10096c90_1 *)((struct o_1008db40_v732 *)edi), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (uintptr_t)(&g_10485ff8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                                                            }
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
                L_10096baa:;
                E_10096baa:;
                    t96 = ((XI_AT(-24) Acter_reset_message_list(((struct o_10093e30_0 *)eax), edx, &pnx_callee_eax)), pnx_callee_eax);
                    t97 = ((void *)(*out_ecx));
                    t98 = (*out_edx);
                    *out_edx = t98;
                    t99 = ((XI_AT(-24) NormalMusicPlay(t97, t96, (*out_ebp), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    t100 = ((void *)(*out_ecx));
                    t101 = (*out_edx);
                    *out_ecx = (uintptr_t)t100;
                    *out_edx = t101;
                    t102 = (XI_AT(-24) Acter_UpdateFrame_step_OpenMyroomMenu(t99, out_ecx, out_edx));
                    t103 = ((void *)(*out_ecx));
                    t104 = (*out_edx);
                    *out_edx = t104;
                    t105 = (XI_AT(-24) AtelIdle_send_chat_name_and_notify(0u, (uintptr_t)t103, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
                    t106 = (*out_ecx);
                    t107 = (*out_edx);
                    *out_esi = esi;
                    *out_ecx = t106;
                    *out_edx = t107;
                    t108 = (uint32_t)(XI_AT(-24) RecWeatherTask((*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
                    t109 = ((void *)(*out_ecx));
                    t110 = (*out_edx);
                    *out_edx = t110;
                    t111 = (uint32_t)(XI_AT(-24) Acter_update_player_target_state(t109, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_ebx, out_ecx, out_edx));
                    t112 = ((void *)(*out_ecx));
                    t113 = (*out_edx);
                    *out_ecx = (uintptr_t)t112;
                    *out_edx = t113;
                    t114 = ((XI_AT(-24) Acter_UpdateFrame_forward_helper_step_IsEvent(((void *)(*out_ecx)), t111, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    t115 = ((void *)(*out_ecx));
                    t116 = (*out_edx);
                    *out_ecx = (uintptr_t)t115;
                    *out_edx = t116;
                    t117 = Help_UpdateFromFlags(((void *)(*out_ecx)), (*out_ebx), (*out_edx), out_ecx, out_edx);
                    t118 = (*out_ecx);
                    t119 = (*out_edx);
                    *out_ecx = t118;
                    *out_edx = t119;
                    t120 = ((XI_AT(-24) AtelIdle_open_content_time_menu(t117, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    t121 = (*out_ecx);
                    t122 = (*out_edx);
                    if (g_10482f18.f_0_1 == 0u)
                    {
                        eax = ((uint32_t)t120 & 0xffffff00u) | g_10482f18.f_0_1;
                        ecx = t121;
                        edx = t122;
                    }
                    else
                    {
                        eax = ((uint32_t)t120 & 0xffffff00u) | g_10482f18.f_0_1;
                        ecx = t121;
                        edx = t122;
                    E_10096be0:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t123 = (YkMyroom_fn_100fc300(&pnx_callee_eax), pnx_callee_eax);
                        }
                        t124 = (*out_ecx);
                        t125 = (*out_edx);
                        if (((uint16_t)t123) == 0u)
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
                        E_10096bea:;
                            if (g_10482f18.f_0_1 == 0u)
                            {
                                ecx = ((uint32_t)ecx & 0xffffff00u) | g_10482f18.f_0_1;
                            }
                            else
                            {
                                ecx = ((uint32_t)ecx & 0xffffff00u) | g_10482f18.f_0_1;
                            E_10096bf4:;
                                if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)eax))] == 0)
                                {
                                    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)eax))];
                                    goto L_10096c1e;
                                }
                                eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)eax))];
                            E_10096c02:;
                                if (!((((struct o_10062900_v141 *)eax)->f_12c >> 0x1eu) & 1u))
                                {
                                    ecx = ((struct o_10062900_v141 *)eax)->f_12c >> 0x1eu;
                                    goto L_10096c2e;
                                }
                                ecx = ((struct o_10062900_v141 *)eax)->f_12c >> 0x1eu;
                            E_10096c10:;
                                if (!((((struct o_10062900_v21 *)eax)->f_124 >> 0xcu) & 1u))
                                {
                                    edx = ((struct o_10062900_v21 *)eax)->f_124 >> 0xcu;
                                    goto L_10096c2e;
                                }
                                edx = ((struct o_10062900_v21 *)eax)->f_124 >> 0xcu;
                            L_10096c1e:;
                            E_10096c1e:;
                                *out_eax = eax;
                                *out_edx = edx;
                                t126 = player_set_last_target_index(0u);
                                t127 = (*out_ecx);
                                t128 = (*out_edx);
                                g_10482f18.f_0_1 = (uint8_t)0u;
                                eax = t126;
                                ecx = t127;
                                edx = t128;
                            }
                        }
                    }
                L_10096c2e:;
                E_10096c2e:;
                    if (g_10487e48 != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
                    E_10096c37:;
                        if (g_10485a70.f_0_1 != 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | g_10485a70.f_0_1;
                        E_10096c40:;
                            if (g_10488208 == 0u)
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | g_10488208;
                            E_10096c49:;
                                if (g_104807f5 != 0u)
                                {
                                    eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
                                E_10096c52:;
                                    *out_edx = edx;
                                    {
                                        l_24.f_0 = 0x3eu;
                                        l_14.f_0 = in_edi;
                                        l_10.f_0 = in_esi;
                                        l_c.f_0 = in_ebp;
                                        t129 = (uint32_t)(XI_AT(-40) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0xfu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
                                    }
                                    t130 = (*out_ecx);
                                    t131 = (*out_edx);
                                    if (((uint8_t)t129) != 0u)
                                    {
                                        eax = t129;
                                        ecx = t130;
                                        edx = t131;
                                    E_10096c66:;
                                        (XI_AT(-24) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                                        g_104804c2 = (uint8_t)1u;
                                        g_104808f0 = (uint8_t)1u;
                                        g_10487034 = (uint8_t)1u;
                                        g_10482f20 = 0u;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_10096c86:;
E_10096c86:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100969f4:;
E_100969f4:;
    if (((struct o_10096640_v1488 *)eax)->f_d4 == 0)
    {
        eax = ((struct o_10096640_v1488 *)eax)->f_d4;
        goto L_10096a0b;
    }
    eax = ((struct o_10096640_v1488 *)eax)->f_d4;
E_100969fe:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10096640_v1492 *)eax);
        pnx_callee_ebx = (*out_ebx);
        t67 = (XiEvent_XiEvent_flush_pending_frame((struct o_100bd0e0_0 *)((struct o_10096640_v1492 *)eax), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    }
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
    zf = t67 == 0;
    goto L_10096a07;
    return;
}

#undef CommandMainLoop
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateFrame(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a19) Acter_UpdateFrame(((a0) == 0x10096653u ? 1u : (a0) == 0x10096660u ? 2u : (a0) == 0x10096676u ? 3u : (a0) == 0x10096683u ? 4u : (a0) == 0x1009668cu ? 5u : (a0) == 0x100966a6u ? 6u : (a0) == 0x100966f7u ? 7u : (a0) == 0x10096704u ? 8u : (a0) == 0x1009670du ? 9u : (a0) == 0x10096727u ? 10u : (a0) == 0x1009672eu ? 11u : (a0) == 0x10096749u ? 12u : (a0) == 0x10096750u ? 13u : (a0) == 0x10096764u ? 14u : (a0) == 0x1009676du ? 15u : (a0) == 0x1009677cu ? 16u : (a0) == 0x1009678eu ? 17u : (a0) == 0x1009682au ? 18u : (a0) == 0x10096840u ? 19u : (a0) == 0x10096845u ? 20u : (a0) == 0x10096848u ? 21u : (a0) == 0x10096854u ? 22u : (a0) == 0x1009685du ? 23u : (a0) == 0x10096866u ? 24u : (a0) == 0x10096874u ? 25u : (a0) == 0x10096879u ? 26u : (a0) == 0x1009687fu ? 27u : (a0) == 0x1009688cu ? 28u : (a0) == 0x10096891u ? 29u : (a0) == 0x1009689cu ? 30u : (a0) == 0x100968a5u ? 31u : (a0) == 0x100968b0u ? 32u : (a0) == 0x100968beu ? 33u : (a0) == 0x100968ceu ? 34u : (a0) == 0x100968d9u ? 35u : (a0) == 0x100968e0u ? 36u : (a0) == 0x100968edu ? 37u : (a0) == 0x100968feu ? 38u : (a0) == 0x10096907u ? 39u : (a0) == 0x10096967u ? 40u : (a0) == 0x10096975u ? 41u : (a0) == 0x10096982u ? 42u : (a0) == 0x10096987u ? 43u : (a0) == 0x10096992u ? 44u : (a0) == 0x100969a0u ? 45u : (a0) == 0x100969b0u ? 46u : (a0) == 0x100969bbu ? 47u : (a0) == 0x100969c3u ? 48u : (a0) == 0x100969cdu ? 49u : (a0) == 0x100969d0u ? 50u : (a0) == 0x100969dau ? 51u : (a0) == 0x100969e4u ? 52u : (a0) == 0x100969f4u ? 53u : (a0) == 0x100969feu ? 54u : (a0) == 0x10096a07u ? 55u : (a0) == 0x10096a09u ? 56u : (a0) == 0x10096a0bu ? 57u : (a0) == 0x10096a18u ? 58u : (a0) == 0x10096a21u ? 59u : (a0) == 0x10096a28u ? 60u : (a0) == 0x10096a2du ? 61u : (a0) == 0x10096a34u ? 62u : (a0) == 0x10096a3fu ? 63u : (a0) == 0x10096a4au ? 64u : (a0) == 0x10096a57u ? 65u : (a0) == 0x10096a67u ? 66u : (a0) == 0x10096a72u ? 67u : (a0) == 0x10096a79u ? 68u : (a0) == 0x10096a8bu ? 69u : (a0) == 0x10096a94u ? 70u : (a0) == 0x10096aa1u ? 71u : (a0) == 0x10096aaau ? 72u : (a0) == 0x10096ab3u ? 73u : (a0) == 0x10096ac2u ? 74u : (a0) == 0x10096adcu ? 75u : (a0) == 0x10096ae2u ? 76u : (a0) == 0x10096aebu ? 77u : (a0) == 0x10096af4u ? 78u : (a0) == 0x10096af9u ? 79u : (a0) == 0x10096b06u ? 80u : (a0) == 0x10096b1au ? 81u : (a0) == 0x10096b27u ? 82u : (a0) == 0x10096b30u ? 83u : (a0) == 0x10096b3bu ? 84u : (a0) == 0x10096b40u ? 85u : (a0) == 0x10096b45u ? 86u : (a0) == 0x10096b4au ? 87u : (a0) == 0x10096b4fu ? 88u : (a0) == 0x10096b54u ? 89u : (a0) == 0x10096b59u ? 90u : (a0) == 0x10096b63u ? 91u : (a0) == 0x10096b6cu ? 92u : (a0) == 0x10096b75u ? 93u : (a0) == 0x10096b7eu ? 94u : (a0) == 0x10096b97u ? 95u : (a0) == 0x10096b9cu ? 96u : (a0) == 0x10096baau ? 97u : (a0) == 0x10096be0u ? 98u : (a0) == 0x10096beau ? 99u : (a0) == 0x10096bf4u ? 100u : (a0) == 0x10096c02u ? 101u : (a0) == 0x10096c10u ? 102u : (a0) == 0x10096c1eu ? 103u : (a0) == 0x10096c2eu ? 104u : (a0) == 0x10096c37u ? 105u : (a0) == 0x10096c40u ? 106u : (a0) == 0x10096c49u ? 107u : (a0) == 0x10096c52u ? 108u : (a0) == 0x10096c66u ? 109u : (a0) == 0x10096c86u ? 110u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t)(uintptr_t)(a18), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
