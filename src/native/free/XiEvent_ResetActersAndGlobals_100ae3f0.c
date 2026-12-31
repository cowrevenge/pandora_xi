/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_ResetActersAndGlobals_100ae3f0.h"
#include "Acter_CopyPosAndSnap_100933c0.h"
#include "CMoTask_CreateMode2_10035d40.h"
#include "CMoTask_CreateMode4_10035de0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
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

void XiEvent_ResetActersAndGlobals(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
double d11;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_8;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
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
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ae410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae410;
    case 0x100ae41cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae41c;
    case 0x100ae435u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae435;
    case 0x100ae452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae452;
    case 0x100ae468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae468;
    case 0x100ae48au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100ae48a;
    case 0x100ae4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae4b9;
    case 0x100ae4bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100ae4bf;
    case 0x100ae4c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100ae4c7;
    case 0x100ae4e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100ae4e9;
    case 0x100ae4f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100ae4f3;
    case 0x100ae4f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100ae4f7;
    case 0x100ae523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae523;
    case 0x100ae529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae529;
    case 0x100ae52fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100ae52f;
    case 0x100ae531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100ae531;
    case 0x100ae554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae554;
    case 0x100ae568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae568;
    case 0x100ae571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae571;
    case 0x100ae583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae583;
    case 0x100ae629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae629;
    case 0x100ae63cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae63c;
    case 0x100ae67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae67c;
    case 0x100ae687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae687;
    case 0x100ae68cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae68c;
    case 0x100ae691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae691;
    case 0x100ae6f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae6f1;
    case 0x100ae700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae700;
    case 0x100ae717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae717;
    case 0x100ae729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae729;
    case 0x100ae73fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae73f;
    case 0x100ae74cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae74c;
    case 0x100ae768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae768;
    case 0x100ae77eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae77e;
    case 0x100ae7dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ae7dc;
    case 0x100ae7fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae7fb;
    case 0x100ae80au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae80a;
    case 0x100ae858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae858;
    case 0x100ae87bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae87b;
    case 0x100ae895u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100ae895;
    case 0x100ae8a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ae8a2;
    case 0x100ae8c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ae8c0;
    case 0x100ae8e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ae8e2;
    default: break;
    }
E_100ae3f0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t2 = (XiFileManager_finishAll(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    t5 = (EventTargetCancel(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    *out_eax = (XiEvent_close_query_menu(0u, t5, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    edx = t8;
    esi = 0x10480af0u;
    loc_1c = in_esi;
    loc_20 = in_edi;
    loc_24 = in_ebx;
L_100ae410: ;
E_100ae410:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_100ae41c:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (312)) >> 0x1fu == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (316)) & 3u;
            ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (312)) >> 0x1fu;
            goto L_100ae452;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (316)) & 3u;
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (312)) >> 0x1fu;
E_100ae435:
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (372));
        xi_st32(XI_PTR(unsigned char *, eax) + (364), (uint32_t)(t9));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (368), (uint32_t)(t9));
        if (!(ecx & 1u))
        {
            edx = t9;
            goto L_100ae554;
        }
        edx = t9;
L_100ae452: ;
E_100ae452:
        if ((int8_t)(((XI_GLOBAL(uint16_t, 0x104808fcu)) | (XI_GLOBAL(uint16_t, 0x1047fb40u))) >> 8u) < 0)
        {
E_100ae468:
            t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (76));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
            d11 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (72));
            xi_stf32(pnx_sp0 + (-12), (float)((float)d11));
            t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (68));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
            if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (120)) & 0xff000000u) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (120)) & 0xff000000u;
                loc_8 = t10;
                loc_c_f = d11;
                loc_10 = t12;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (72));
                goto L_100ae4bf;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            loc_8 = t10;
            loc_c_f = d11;
            loc_10 = t12;
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (72));
E_100ae48a:
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x42480000u));
            xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)cow_bits2f(loc_8)));
            xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)x0));
            xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)cow_bits2f(loc_10)));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x24u;
            t13 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), 0x42480000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), cow_f2bits((double)(float)cow_bits2f(loc_10)), cow_f2bits((double)(float)cow_bits2f(loc_8)), (pnx_sp0_src - 0x3cu), cow_f2bits((double)(float)x0), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx));
            if ((uint8_t)t13 != 1u) goto L_100ae529;
E_100ae4b9:
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            x0 = (double)xi_ldf32(pnx_sp0 + (-24));
L_100ae531: ;
E_100ae531:
            t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_stf32(XI_PTR(unsigned char *, t16) + (40), (float)((float)x0));
            xi_st32(XI_PTR(unsigned char *, t16) + (36), (uint32_t)(loc_10));
            xi_st32(XI_PTR(unsigned char *, t16) + (44), (uint32_t)(loc_8));
            t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t17) + (4), (uint32_t)(loc_10));
            xi_stf32(XI_PTR(unsigned char *, t17) + (8), (float)((float)x0));
            xi_st32(XI_PTR(unsigned char *, t17) + (12), (uint32_t)(loc_8));
            edx = loc_8;
        }
L_100ae554: ;
E_100ae554:
        if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (288)) >> 7u & 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_100ae568:
            if ((xi_ld32(XI_PTR(unsigned char *, eax) + (120)) & 0xff000000u) == 0u)
            {
E_100ae571:
                xi_st16(XI_PTR(unsigned char *, eax) + (508), (uint16_t)(0x12cu));
                xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (510), (uint8_t)(1u));
            }
E_100ae583:
            t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (300)) & 0xfbffffffu;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (300), (uint32_t)(t18));
            t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (292)) & 0xdfffffffu;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (292), (uint32_t)(t19));
            t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (292)) & 0xbfffffffu;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (292), (uint32_t)(t20));
            t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (292)) & 0x7fffffffu;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (292), (uint32_t)(t21));
            t22 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (296)) | 0x20000u;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (296), (uint32_t)(t22));
            t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (300)) & 0xfffffff7u;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (300), (uint32_t)(t23));
            t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (296)) | 1u;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (296), (uint32_t)(t24));
            t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (316)) & 0xfff7ffffu;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (316), (uint32_t)(t25));
            t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t26) + (524), (uint32_t)(0u));
            if ((uint8_t)ebx != 0u)
            {
                eax = t26;
                edx = t24;
            }
            else
            {
                eax = t26;
                edx = t24;
E_100ae629:
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x24u;
                t27 = (Acter_CopyPosAndSnap(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 0u, ebx, 0u, edx, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t28 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (516), (uint32_t)(0xbf800000u));
                eax = t27;
                edx = t28;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
E_100ae63c:
            *out_ebx = ebx;
            pnx_esp = pnx_sp0_src - 0x24u;
            *out_eax = XiAtelBuff_EventDelete(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t29 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (300)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (300)) >> 8u & 0xf7u) << 8u;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (300), (uint32_t)(t29));
            t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t30) + (220), (uint32_t)(0x64u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (224), (uint32_t)(0x64u));
            if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (288)) >> 9u & 1u))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                edx = t30;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (288)) >> 9u;
                edx = t30;
E_100ae67c:
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (238)) == 3u)
                {
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                }
                else
                {
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (238));
E_100ae687:
                    if ((uint8_t)ecx == 4u)
                    {
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                    }
                    else
                    {
E_100ae68c:
                        if ((uint8_t)ecx == 5u)
                        {
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                        }
                        else
                        {
E_100ae691:
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                            t31 = xi_ld32(XI_PTR(unsigned char *, eax) + (424));
                            xi_st32(XI_PTR(unsigned char *, eax) + (420), (uint32_t)(t31));
                            t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (424));
                            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160))) + (1992), (uint32_t)(t32));
                            t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33) + (160))) + (2008), (uint32_t)(0x20202020u));
                            *out_ebx = ebx;
                            pnx_esp = pnx_sp0_src - 0x24u;
                            *out_eax = XiSkeletonActor_fn_100d5430(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160))), 0u, (uint32_t *)(uintptr_t)(out_edx));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160))) + (2228), (uint8_t)(1u));
                            *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160))) + (0));
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160))) + (0));
                            t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (336))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (160))), 0u);
                            t37 = (*out_edx);
                            eax = t36;
                            edx = t37;
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                        }
                    }
                }
            }
        }
    }
E_100ae6f1:
    if ((int32_t)(esi + 4u) < (int32_t)0x10482ef0u)
    {
        esi = esi + 4u;
        goto L_100ae410;
    }
E_100ae700:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        ebx = loc_24;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        ebx = loc_24;
E_100ae717:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (312)) >> 0x1fu != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (312)) >> 0x1fu;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (312)) >> 0x1fu;
E_100ae729:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t38 = XiAtelBuff_ReqExecHitCheck(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            if (((XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u))) & 1u)
            {
                eax = (t38 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
                edx = (t40 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
                goto L_100ae74c;
            }
            eax = (t38 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
            ecx = t39;
            edx = (t40 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
E_100ae73f:
            if ((XI_GLOBAL(uint8_t, 0x10485ff4u)) == 0u)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                goto L_100ae7dc;
            }
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485ff4u));
L_100ae74c: ;
E_100ae74c:
            *out_eax = eax;
            *out_edx = edx;
            t41 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t42 = XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, t41), eax, 0u, ebx, 0u, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t43 = (*out_ecx);
            t44 = (*out_edx);
            *out_ecx = t43;
            *out_edx = t44;
            t45 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t46 = (*out_ecx);
            t47 = (*out_edx);
            if (t45 == 0u)
            {
                ecx = t46;
                edx = t47;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
            else
            {
                ecx = t46;
E_100ae768:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (160)) == 0u)
                {
                    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
E_100ae77e:
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cfd0u))));
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cfd4u))));
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cfd8u))));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + 4u));
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cfdcu))));
                    *out_eax = eax + 4u;
                    *out_edx = (XI_GLOBAL(uint32_t, 0x1035cfdcu));
                    t48 = (XI_GLOBAL(uint32_t, 0x1035cfdcu));
                    pnx_esp = pnx_sp0_src - 0x24u;
                    t49 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t50 = (*out_edx);
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    *out_eax = Camera_SetTargetIfMoved(XI_CAST(unsigned char *, t49), xi_ld32(pnx_sp0 + (-36)), 0u, esi, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t51 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (160));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t51));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    *out_eax = t51;
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                    pnx_esp = pnx_sp0_src - 0x28u;
                    t52 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t53 = (*out_edx);
                    *out_ebx = ebx;
                    *out_edx = t53;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    *out_eax = Camera_PlaceRelativeToActor(0u, XI_CAST(unsigned char *, t52), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), xi_ld32(pnx_sp0 + (-36)), ebx, in_edi, edx, esi, in_fswx, ebx, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t54 = (*out_ecx);
                    t55 = (*out_edx);
                    ecx = t54;
                    edx = t55;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
            }
        }
    }
L_100ae7dc: ;
E_100ae7dc:
    t56 = (XI_GLOBAL(uint32_t, 0x10489904u));
    XI_GLOBAL(uint8_t, 0x10485ff4u) = (uint8_t)(0u);
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t56));
    *out_eax = t56;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t57 = operator_delete(t56, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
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
E_100ae7fb:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10489908u))));
        *out_eax = eax;
        t63 = (XI_GLOBAL(uint32_t, 0x10489908u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t64 = operator_delete(t63, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t65 = (*out_ecx);
        t66 = (*out_edx);
        eax = t64;
        ecx = t65;
        edx = t66;
    }
E_100ae80a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x10489904u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10489908u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104898fcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104804c2u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104808f0u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10487e48u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x1047fb40u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x104804c4u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x104808fcu) = (uint16_t)(0u);
;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t67 = EventLock(0u, eax);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10488100u)) == 0u)
    {
        eax = (t67 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10488100u));
        ecx = t68;
        edx = t69;
    }
    else
    {
        eax = (t67 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10488100u));
        ecx = t68;
        edx = t69;
E_100ae858:
        XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(0u);
;
        XI_GLOBAL(uint16_t, 0x1047fb40u) = (uint16_t)(0u);
;
        XI_GLOBAL(uint16_t, 0x104804c4u) = (uint16_t)(0u);
;
        XI_GLOBAL(uint16_t, 0x104808fcu) = (uint16_t)(0u);
;
        XI_GLOBAL(uint8_t, 0x10485a70u) = (uint8_t)(0u);
;
    }
E_100ae87b:
    XI_GLOBAL(uint8_t, 0x104807f5u) = (uint8_t)(0u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t70 = (XiZone_RestoreSavedFields(), 0u);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    *out_ecx = t71;
    *out_edx = t72;
    t73 = (event_clear_actor_globals(), 0u);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if ((XI_GLOBAL(uint16_t, 0x104896e6u)) == 0u)
    {
        eax = t73;
        ecx = t74;
        edx = t75;
    }
    else
    {
        eax = t73;
        edx = t75;
E_100ae895:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        *out_edx = edx;
        t76 = (XI_GLOBAL(uint32_t, 0x10663888u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t77 = (YkWndMapMain_Close(XI_CAST(unsigned char *, t76), 1u, (*out_edx), (pnx_esp - 0x8u), 1u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t78 = (*out_ecx);
        t79 = (*out_edx);
        eax = t77;
        ecx = t78;
        edx = t79;
    }
E_100ae8a2:
    t80 = (XI_GLOBAL(uint8_t, 0x104804c3u));
    XI_GLOBAL(uint8_t, 0x104882b4u) = (uint8_t)(8u);
;
    XI_GLOBAL(uint16_t, 0x104896e6u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x104897f6u) = (uint16_t)(0u);
;
    if ((uint8_t)t80 != 0u)
    {
        eax = (eax & 0xffffff00u) | t80;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t80;
E_100ae8c0:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
        XI_GLOBAL(uint8_t, 0x104804c3u) = (uint8_t)(1u);
;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t81 = CMoTask_CreateMode4(0x3f800000u, 0x1eu, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t82 = (*out_ecx);
        t83 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
        pnx_esp = pnx_sp0_src - 0x28u;
        t84 = CMoTask_CreateMode2(0u, 0x3f800000u, 0x1eu, edx, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t84;
    }
E_100ae8e2:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x104e2150u));
    t85 = (XI_GLOBAL(uint32_t, 0x104e2150u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    *out_eax = CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t85) + (48))), 0u, 0u, 0u);
    t86 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = t86;
    t87 = (XI_GLOBAL(uint32_t, 0x104e2154u));
    t88 = CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t87) + (48))), 0u, 0u, 0u);
    t89 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t90 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t90));
    *out_edx = t89;
    t91 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t92 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t90, 1u, t88, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t93 = (*out_edx);
    *out_edx = t93;
    t94 = (CTkItemInfo_fn_1013bf40(t91, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t95 = (*out_edx);
    *out_edx = t95;
    t96 = (KaListBox_fn_1022a6d0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106671d4u))), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t97 = (*out_edx);
    *out_edx = t97;
    t98 = (XI_GLOBAL(uint32_t, 0x10663aacu));
    t99 = YkWndMapList_fn_101fcfb0(XI_CAST(struct YkWndMapList *, t98), 0u, 0u, 0u, t96, 0u, ebx, 0u, (*out_edx), esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t100 = (*out_ecx);
    t101 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = t100;
    *out_edx = t101;
    t102 = pnx_gcall_at(pnx_esp, 0x100955d0u, 0x7u, (uint32_t)(uintptr_t)(t99), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
    t103 = (*out_ecx);
    t104 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_eax = (player_set_last_target_index(0u), 0u);
    XI_GLOBAL(uint8_t, 0x10489900u) = (uint8_t)(0u);
;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    return;
L_100ae4bf: ;
E_100ae4bf:
    if (ecx != 0x1000000u) goto L_100ae531;
E_100ae4c7:
    t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xeu | t14 >> 0x15u | t14 >> 0x14u) & 1u) goto L_100ae52f;
    edx = t14 >> 0x14u;
E_100ae4e9:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (238)) == 3u) goto L_100ae52f;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (238));
E_100ae4f3:
    if ((uint8_t)eax == 4u) goto L_100ae52f;
E_100ae4f7:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)cow_bits2f(loc_8)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)cow_bits2f(loc_10)));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    pnx_esp = pnx_sp0_src - 0x24u;
    t15 = VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), cow_f2bits((double)(float)cow_bits2f(loc_10)), cow_f2bits((double)(float)cow_bits2f(loc_8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, edx, esi, (pnx_esp - 0x14u), cow_f2bits((double)(float)x0), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t15 != 1u) goto L_100ae529;
E_100ae523:
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    x0 = (double)xi_ldf32(pnx_sp0 + (-20));
    goto L_100ae531;
L_100ae529: ;
E_100ae529:
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    x0 = (double)xi_ldf32(pnx_sp0 + (-12));
    goto L_100ae531;
L_100ae52f: ;
E_100ae52f:
    goto L_100ae531;
}
