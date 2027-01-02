/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c63d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiSkeletonActor_OnMove_100c63d0.h"
#include "Acter_IsEvent_10087060.h"
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "BlowBackProc_15XiSkeletonActorFv_native_100ca8c0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiActor_CorrectOnZoneMap_100c8280.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "CXiCollisionActor_OnMove_100a4ed0.h"
#include "CXiSkeletonActor_ComputeCameraFade_100cd040.h"
#include "CXiSkeletonActor_PlaceAttachedInRing_100c9c10.h"
#include "CXiSkeletonActor_RunPendingPartStep_100d1070.h"
#include "CXiSkeletonActor_do_GetTargetableElemPos_10028370.h"
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"
#include "Camera_GetFloat2DC_10014d70.h"
#include "Camera_GetFloat2E0_10014d80.h"
#include "Entity_GetIndexedPtr_10097a40.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "KzObject_SetRot_10035170.h"
#include "KzObject_SetScale_10027b30.h"
#include "KzObject_SetVec_1002c2a0.h"
#include "KzObject_fn_1002c270_1002c270.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Occlusion_IsFloatClassAccepted_1006ca20.h"
#include "PlayFootSteps_15XiSkeletonActorFv_native_100d4bc0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SetZero_10026e00.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetRenderFlags7_Bit21_100846d0.h"
#include "XiActor_XiActor_GetRenderFlags0_Bit5_10084670.h"
#include "XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove_100846f0.h"
#include "XiActor_XiActor_set_draw_distance_10085bf0.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiActor_fn_10085000_10085000.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo_100cb390.h"
#include "XiSkeletonActor_DefaultMove_100c83c0.h"
#include "XiSkeletonActor_FishingProc_100ca310.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend_100cb400.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_secondary_100c9810.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target_100ca730.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_toward_target_100c8ed0.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_while_idle_100caf90.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_while_moving_100caa60.h"
#include "XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch_100c9330.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "XiZone_fn_1018b8f0_1018b8f0.h"
#include "YmAttachments_MakeEIDPoint_1003ba20.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "app_get_projection_matrix_10015270.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "project_world_to_screen_100276f0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_10026fa0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

/* not converted yet: XiControlActor_UpdateCamera */
#ifdef XI_JUDGE32
#include "XiControlActor_UpdateCamera_100a5e10.h"
#ifdef XI_STACK
#define XiControlActor_UpdateCamera(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) (XiControlActor_UpdateCamera)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiControlActor_UpdateCamera(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) (XiControlActor_UpdateCamera)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiControlActor_UpdateCamera(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiControlActor_UpdateCamera(sp, ...) (XiControlActor_UpdateCamera)(__VA_ARGS__)
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_BlinkEyeProc */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_BlinkEyeProc_100cdf90.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_BlinkEyeProc(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) (XiSkeletonActor_XiSkeletonActor_BlinkEyeProc)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define XiSkeletonActor_XiSkeletonActor_BlinkEyeProc(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) (XiSkeletonActor_XiSkeletonActor_BlinkEyeProc)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void XiSkeletonActor_XiSkeletonActor_BlinkEyeProc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_XiSkeletonActor_BlinkEyeProc(sp, ...) (XiSkeletonActor_XiSkeletonActor_BlinkEyeProc)(__VA_ARGS__)
#endif
uint32_t CXiSkeletonActor_OnMove(uint32_t pnx_entry, struct o_100c63d0_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100c63d0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-684)))
#define l_2a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-680)))
#define l_2a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-676)))
#define l_2a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-672)))
#define l_29c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-668)))
#define l_298 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-664)))
#define l_294 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-660)))
#define l_290 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(float *)(uintptr_t)(xi_my + (-648)))
#define l_284 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(float *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_100c63d0_v4347 *)(uintptr_t)(xi_my + (-620)))
#define l_260 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(float *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(float *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_n23119 *)(uintptr_t)(xi_my + (-576)))
#define l_234 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-560)))
#define l_224 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-544)))
#define l_214 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-532)))
#define l_208 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-520)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#define l_1f8 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-504)))
#define l_1ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-492)))
#define l_1e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_n23120 *)(uintptr_t)(xi_my + (-472)))
#define l_188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-392)))
#define l_180 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-380)))
#define l_140 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct o_10246d50_v824 *)(uintptr_t)(xi_my + (-256)))
#define l_f8 ((uint8_t *)(uintptr_t)(xi_my + (-248)))
#define l_80 (*(struct o_10246d50_v824 *)(uintptr_t)(xi_my + (-128)))
#else
    _Alignas(16) unsigned char xi_block[1184];
#define l_2ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_2a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_2a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_2a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_29c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_298 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_294 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_290 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_28c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_288 (*(float *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_284 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_280 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_27c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_278 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_274 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_270 (*(float *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_26c (*(struct o_100c63d0_v4347 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_260 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_25c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_258 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_254 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_250 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(92, 184)))
#define l_24c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(96, 192)))
#define l_248 (*(float *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#define l_244 (*(float *)(uintptr_t)(xi_block + XI_BY(104, 208)))
#define l_240 (*(struct o_n23119 *)(uintptr_t)(xi_block + XI_BY(108, 216)))
#define l_234 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(120, 240)))
#define l_230 (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(124, 248)))
#define l_224 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(136, 272)))
#define l_220 (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(140, 280)))
#define l_214 (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(152, 304)))
#define l_208 (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(164, 328)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(176, 352)))
#define l_1f8 (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(180, 360)))
#define l_1ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(192, 384)))
#define l_1e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(196, 392)))
#define l_1e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(200, 400)))
#define l_1e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(204, 408)))
#define l_1dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(208, 416)))
#define l_1d8 (*(struct o_n23120 *)(uintptr_t)(xi_block + XI_BY(212, 424)))
#define l_188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(292, 584)))
#define l_180 (*(struct x_YmMcb *)(uintptr_t)(xi_block + XI_BY(300, 600)))
#define l_17c (*(struct x_YmMcb *)(uintptr_t)(xi_block + XI_BY(304, 608)))
#define l_140 (*(struct o_10002760_0 *)(uintptr_t)(xi_block + XI_BY(364, 728)))
#define l_100 (*(struct o_10246d50_v824 *)(uintptr_t)(xi_block + XI_BY(428, 856)))
#define l_f8 ((uint8_t *)(uintptr_t)(xi_block + XI_BY(436, 872)))
#define l_80 (*(struct o_10246d50_v824 *)(uintptr_t)(xi_block + XI_BY(556, 1112)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d120;
    double d123;
    double d124;
    double d125;
    double d126;
    double d127;
    double d128;
    double d129;
    double d130;
    double d131;
    double d132;
    double d137;
    double d138;
    double d139;
    double d14;
    double d140;
    double d141;
    double d142;
    double d143;
    double d144;
    double d145;
    double d146;
    double d147;
    double d148;
    double d149;
    double d162;
    double d166;
    double d168;
    double d169;
    double d170;
    double d171;
    double d177;
    double d178;
    double d179;
    double d18;
    double d180;
    double d192;
    double d196;
    double d197;
    double d198;
    double d199;
    double d20;
    double d200;
    double d201;
    double d202;
    double d203;
    double d204;
    double d205;
    double d21;
    double d211;
    double d212;
    double d213;
    double d214;
    double d215;
    double d216;
    double d217;
    double d218;
    double d219;
    double d220;
    double d221;
    double d222;
    double d223;
    double d226;
    double d227;
    double d228;
    double d229;
    double d230;
    double d231;
    double d232;
    double d233;
    double d234;
    double d235;
    double d236;
    double d237;
    double d265;
    double d272;
    double d275;
    double d279;
    double d283;
    double d286;
    double d480;
    double d495;
    double d496;
    double d504;
    double d507;
    double d512;
    double d513;
    double d516;
    double d518;
    double d521;
    double d525;
    double d526;
    double d529;
    double d531;
    double d534;
    double d538;
    double d542;
    double d546;
    double d550;
    double d555;
    double d556;
    double d557;
    double d562;
    double d569;
    double d57;
    double d570;
    double d586;
    double d587;
    double d588;
    double d593;
    double d594;
    double d596;
    double d60;
    double d603;
    double d61;
    double d62;
    double d625;
    double d629;
    double d63;
    double d639;
    double d64;
    double d642;
    double d643;
    double d65;
    double d66;
    double d670;
    double d671;
    double d674;
    double d675;
    double d677;
    double d686;
    double d717;
    double d720;
    double d722;
    double d725;
    double d729;
    double d730;
    double d733;
    double d735;
    double d738;
    double d742;
    double d743;
    double d747;
    double d75;
    double d751;
    double d755;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_188;
    uint32_t loc_210;
    uint32_t loc_21c;
    double loc_22c_f;
    double loc_238_f;
    double loc_23c_f;
    double loc_240_f;
    uintptr_t loc_244;
    double loc_254_f;
    double loc_258_f;
    double loc_25c_f;
    uint32_t loc_260;
    uint32_t loc_264;
    double loc_264_f;
    uint32_t loc_268;
    double loc_268_f;
    uintptr_t loc_26c;
    double loc_26c_f;
    uintptr_t loc_270;
    double loc_270_f;
    uint32_t loc_274;
    double loc_274_f;
    uintptr_t loc_284;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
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
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t13;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uint32_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t167;
    uintptr_t t17;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t2;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t210;
    uintptr_t t22;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t23;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    struct o_10014390_v530 *t241;
    uintptr_t t242;
    uintptr_t t243;
    uint32_t t244;
    struct o_100c63d0_v4843 *t245;
    uintptr_t t246;
    uintptr_t t247;
    uint32_t t248;
    uintptr_t t249;
    uintptr_t t25;
    uint32_t t250;
    struct o_1003be10_v932 *t251;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uint32_t t255;
    uint32_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uint32_t t261;
    struct o_1003be10_v932 *t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uintptr_t t27;
    uintptr_t t270;
    uintptr_t t271;
    uintptr_t t273;
    uintptr_t t274;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t281;
    uintptr_t t282;
    uint32_t t284;
    uintptr_t t285;
    uintptr_t t287;
    uintptr_t t288;
    uintptr_t t289;
    uintptr_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uintptr_t t292;
    uintptr_t t293;
    uintptr_t t294;
    uintptr_t t295;
    uintptr_t t296;
    uintptr_t t297;
    uintptr_t t298;
    uintptr_t t299;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t300;
    uintptr_t t301;
    uintptr_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uintptr_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t31;
    uintptr_t t310;
    uintptr_t t311;
    uintptr_t t312;
    uintptr_t t313;
    uintptr_t t314;
    uintptr_t t315;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uintptr_t t32;
    uintptr_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uintptr_t t326;
    uintptr_t t327;
    uintptr_t t328;
    uintptr_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uintptr_t t331;
    uintptr_t t332;
    uintptr_t t333;
    uintptr_t t334;
    uint32_t t335;
    uintptr_t t336;
    uint32_t t337;
    uintptr_t t338;
    uintptr_t t339;
    uintptr_t t34;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uintptr_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uintptr_t t35;
    uintptr_t t350;
    uintptr_t t351;
    uintptr_t t352;
    uintptr_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uintptr_t t359;
    uintptr_t t36;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uintptr_t t363;
    uintptr_t t364;
    uintptr_t t365;
    uintptr_t t366;
    uintptr_t t367;
    uintptr_t t368;
    uintptr_t t369;
    uintptr_t t37;
    uintptr_t t370;
    uintptr_t t371;
    uintptr_t t372;
    uintptr_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uintptr_t t378;
    uintptr_t t379;
    uintptr_t t38;
    uintptr_t t380;
    uintptr_t t381;
    uintptr_t t382;
    uintptr_t t383;
    uintptr_t t384;
    uintptr_t t385;
    uintptr_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uintptr_t t389;
    uintptr_t t39;
    uintptr_t t390;
    uintptr_t t391;
    uintptr_t t392;
    uintptr_t t393;
    uintptr_t t394;
    uintptr_t t395;
    uintptr_t t396;
    uintptr_t t397;
    uintptr_t t398;
    uintptr_t t399;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t400;
    uintptr_t t401;
    uintptr_t t402;
    uintptr_t t403;
    uintptr_t t404;
    uintptr_t t405;
    uintptr_t t406;
    uintptr_t t407;
    uintptr_t t408;
    uintptr_t t409;
    uintptr_t t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uintptr_t t414;
    uintptr_t t415;
    uintptr_t t416;
    uintptr_t t417;
    uintptr_t t418;
    uintptr_t t419;
    uintptr_t t42;
    uintptr_t t420;
    uintptr_t t421;
    uintptr_t t422;
    uintptr_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uintptr_t t426;
    uintptr_t t427;
    uintptr_t t428;
    uintptr_t t429;
    uintptr_t t43;
    uintptr_t t430;
    uintptr_t t431;
    uintptr_t t432;
    uintptr_t t433;
    uintptr_t t434;
    uintptr_t t435;
    uintptr_t t436;
    uintptr_t t437;
    uintptr_t t438;
    uintptr_t t439;
    uintptr_t t44;
    uintptr_t t440;
    uintptr_t t441;
    uintptr_t t442;
    uintptr_t t443;
    uintptr_t t444;
    uintptr_t t445;
    uintptr_t t446;
    uintptr_t t447;
    uintptr_t t448;
    uintptr_t t449;
    uintptr_t t45;
    uintptr_t t450;
    uintptr_t t451;
    uintptr_t t452;
    uint32_t t453;
    uintptr_t t454;
    uintptr_t t455;
    uintptr_t t456;
    uintptr_t t457;
    uintptr_t t458;
    uintptr_t t459;
    uintptr_t t46;
    uintptr_t t460;
    uintptr_t t461;
    uintptr_t t462;
    uintptr_t t463;
    uint32_t t464;
    uintptr_t t465;
    uintptr_t t466;
    uintptr_t t467;
    uintptr_t t468;
    uintptr_t t469;
    uintptr_t t47;
    uintptr_t t470;
    uintptr_t t471;
    uintptr_t t472;
    uintptr_t t473;
    uintptr_t t474;
    uintptr_t t475;
    uintptr_t t476;
    uintptr_t t477;
    uintptr_t t478;
    uintptr_t t479;
    uintptr_t t48;
    uintptr_t t481;
    uintptr_t t482;
    uintptr_t t483;
    uintptr_t t484;
    uintptr_t t485;
    uintptr_t t486;
    uintptr_t t487;
    uintptr_t t488;
    struct o_1009d0f0_v652 *t489;
    uintptr_t t49;
    uintptr_t t490;
    uintptr_t t491;
    uintptr_t t492;
    uintptr_t t493;
    uintptr_t t494;
    uintptr_t t497;
    uintptr_t t498;
    uintptr_t t499;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t500;
    uint32_t t501;
    uintptr_t t502;
    uintptr_t t503;
    uint32_t t505;
    uintptr_t t506;
    uint32_t t508;
    uintptr_t t509;
    uintptr_t t51;
    uintptr_t t510;
    uintptr_t t511;
    uintptr_t t514;
    uintptr_t t515;
    uintptr_t t517;
    uintptr_t t519;
    uintptr_t t52;
    uintptr_t t520;
    uintptr_t t522;
    uintptr_t t523;
    uintptr_t t524;
    uintptr_t t527;
    uintptr_t t528;
    uintptr_t t53;
    uintptr_t t530;
    uintptr_t t532;
    uintptr_t t533;
    uintptr_t t535;
    uintptr_t t536;
    uintptr_t t537;
    uintptr_t t539;
    uintptr_t t54;
    uintptr_t t540;
    uintptr_t t541;
    uintptr_t t543;
    uintptr_t t544;
    uintptr_t t545;
    uintptr_t t547;
    uintptr_t t548;
    uintptr_t t549;
    uintptr_t t55;
    uint32_t t551;
    uintptr_t t552;
    uintptr_t t553;
    uintptr_t t554;
    uint32_t t558;
    uintptr_t t559;
    uintptr_t t56;
    uintptr_t t560;
    uintptr_t t561;
    uintptr_t t563;
    uintptr_t t564;
    uintptr_t t565;
    uintptr_t t566;
    uint32_t t567;
    uint32_t t568;
    uintptr_t t571;
    uintptr_t t572;
    uintptr_t t573;
    uintptr_t t574;
    uint32_t t575;
    uintptr_t t576;
    uint32_t t577;
    uintptr_t t578;
    uint32_t t579;
    uint32_t t58;
    uint32_t t580;
    uintptr_t t581;
    uintptr_t t582;
    uintptr_t t583;
    uintptr_t t584;
    uintptr_t t585;
    uintptr_t t589;
    uint32_t t59;
    uint32_t t590;
    uintptr_t t591;
    uintptr_t t592;
    uint32_t t595;
    uintptr_t t597;
    uintptr_t t598;
    uint32_t t599;
    uintptr_t t6;
    uintptr_t t600;
    uintptr_t t601;
    uintptr_t t602;
    uintptr_t t604;
    uint32_t t605;
    uint32_t t606;
    uint32_t t607;
    uintptr_t t608;
    uint32_t t609;
    uintptr_t t610;
    uint32_t t611;
    uintptr_t t612;
    uintptr_t t613;
    uintptr_t t614;
    uintptr_t t615;
    uint32_t t616;
    uint32_t t617;
    uint32_t t618;
    uintptr_t t619;
    uint32_t t620;
    uintptr_t t621;
    uint32_t t622;
    uintptr_t t623;
    uintptr_t t624;
    uint32_t t626;
    uintptr_t t627;
    uintptr_t t628;
    uint32_t t630;
    uintptr_t t631;
    uintptr_t t632;
    uintptr_t t633;
    uintptr_t t634;
    uint32_t t635;
    uint32_t t636;
    uintptr_t t637;
    uintptr_t t638;
    uintptr_t t640;
    uintptr_t t641;
    uint32_t t644;
    uintptr_t t645;
    uintptr_t t646;
    uintptr_t t647;
    uintptr_t t648;
    uintptr_t t649;
    uintptr_t t650;
    uintptr_t t651;
    uintptr_t t652;
    uintptr_t t653;
    uintptr_t t654;
    uintptr_t t655;
    uintptr_t t656;
    uintptr_t t657;
    uintptr_t t658;
    uintptr_t t659;
    uintptr_t t660;
    uintptr_t t661;
    uintptr_t t662;
    uintptr_t t663;
    uintptr_t t664;
    uintptr_t t665;
    uintptr_t t666;
    uintptr_t t667;
    uintptr_t t668;
    uintptr_t t669;
    uintptr_t t67;
    uintptr_t t672;
    uintptr_t t673;
    uint32_t t676;
    uintptr_t t678;
    uintptr_t t679;
    uintptr_t t68;
    uintptr_t t680;
    uintptr_t t681;
    uintptr_t t682;
    uint32_t t683;
    uintptr_t t684;
    uint32_t t685;
    uintptr_t t687;
    uintptr_t t688;
    uintptr_t t689;
    uintptr_t t69;
    uintptr_t t690;
    uintptr_t t691;
    uintptr_t t692;
    uintptr_t t693;
    uintptr_t t694;
    uintptr_t t695;
    uintptr_t t696;
    uintptr_t t697;
    uintptr_t t698;
    uintptr_t t699;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t700;
    uintptr_t t701;
    uintptr_t t702;
    uintptr_t t703;
    uintptr_t t704;
    uintptr_t t705;
    uintptr_t t706;
    uintptr_t t707;
    uintptr_t t708;
    uintptr_t t709;
    uint32_t t71;
    uintptr_t t710;
    uintptr_t t711;
    uintptr_t t712;
    uintptr_t t713;
    uintptr_t t714;
    uintptr_t t715;
    uintptr_t t716;
    uintptr_t t718;
    uintptr_t t719;
    uintptr_t t72;
    uintptr_t t721;
    uintptr_t t723;
    uintptr_t t724;
    uintptr_t t726;
    uintptr_t t727;
    uintptr_t t728;
    uintptr_t t73;
    uintptr_t t731;
    uintptr_t t732;
    uintptr_t t734;
    uintptr_t t736;
    uintptr_t t737;
    uintptr_t t739;
    uintptr_t t74;
    uintptr_t t740;
    uintptr_t t741;
    uintptr_t t744;
    uintptr_t t745;
    uintptr_t t746;
    uintptr_t t748;
    uintptr_t t749;
    uintptr_t t750;
    uintptr_t t752;
    uintptr_t t753;
    uintptr_t t754;
    uint32_t t756;
    uintptr_t t757;
    uintptr_t t758;
    uint32_t t759;
    uint32_t t760;
    uint32_t t761;
    uintptr_t t762;
    uintptr_t t763;
    uintptr_t t764;
    uintptr_t t765;
    uintptr_t t766;
    uintptr_t t767;
    uintptr_t t768;
    uint32_t t769;
    uintptr_t t8;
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
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    double x5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_27c.f_0;
            *out_esi = l_27c.f_0;
            goto E_100c63df;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c63f3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_244 = *(uint32_t *)&l_244;
            goto E_100c63f7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_244 = *(uint32_t *)&l_244;
            goto E_100c63ff;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c642e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c643a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6441;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6448;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c644c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c645f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6470;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6479;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c648e;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6493;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c649f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c64a9;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c64b4;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c64c1;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c64cf;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c64d9;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c64e5;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c64ec;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c64fa;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6508;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6512;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c651a;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6528;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6536;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c653d;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6545;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6549;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6550;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6558;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c655c;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6566;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6591;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c659b;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c65a6;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c65b7;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c65bf;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_284 = l_284.f_0;
            loc_274_f = l_274.f_0;
            loc_26c_f = l_26c.f_0;
            loc_268_f = ((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
            loc_264_f = ((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
            loc_240_f = l_240.f_0;
            loc_23c_f = ((struct o_10005a40_v6653 *)&l_240.f_4)->f_0;
            loc_238_f = *(&l_240.f_8);
            goto E_100c65d6;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c65ea;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_284 = l_284.f_0;
            loc_274_f = l_274.f_0;
            loc_26c_f = l_26c.f_0;
            loc_268_f = ((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
            loc_264_f = ((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
            loc_240_f = l_240.f_0;
            loc_23c_f = ((struct o_10005a40_v6653 *)&l_240.f_4)->f_0;
            loc_238_f = *(&l_240.f_8);
            goto E_100c665c;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6666;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c666c;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6676;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_284 = l_284.f_0;
            goto E_100c667c;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c6688;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_284 = l_284.f_0;
            loc_26c = *(uint32_t *)&l_26c.f_0;
            loc_268 = *(uint32_t *)&((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
            loc_264 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
            loc_260 = l_260.f_0;
            goto E_100c668b;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6699;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c66a1;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c66af;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c66bc;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c66ca;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c66e3;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6704;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6712;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6714;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6727;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6739;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6752;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6754;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6767;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c677c;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c677e;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6799;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c67a7;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c67a9;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c67bc;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c67ce;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c67d4;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c67df;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c67e9;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c67ed;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c67f7;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c67fb;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6802;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c680a;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c680e;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6815;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c681d;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6821;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c682b;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6833;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6844;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6854;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6858;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6862;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6866;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6870;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6882;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6887;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c689e;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            goto E_100c68a8;
        case 95:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c68e1;
        case 96:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c68ef;
        case 97:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6900;
        case 98:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c690e;
        case 99:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6921;
        case 100:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c692f;
        case 101:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6940;
        case 102:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c694e;
        case 103:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6961;
        case 104:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c696f;
        case 105:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6980;
        case 106:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c698e;
        case 107:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c6999;
        case 108:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c69a4;
        case 109:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c69c8;
        case 110:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c69dd;
        case 111:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c69ef;
        case 112:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a02;
        case 113:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a14;
        case 114:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a29;
        case 115:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a3b;
        case 116:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a4e;
        case 117:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a60;
        case 118:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a75;
        case 119:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a87;
        case 120:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6a9e;
        case 121:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6ab5;
        case 122:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6abf;
        case 123:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6ac7;
        case 124:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6ad8;
        case 125:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6ae7;
        case 126:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6af1;
        case 127:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6afe;
        case 128:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6b26;
        case 129:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6b36;
        case 130:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6b47;
        case 131:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_21c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0;
            loc_210 = ((struct o_100013c0_t3 *)&l_214.f_4)->f_0;
            goto E_100c6b57;
        case 132:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_21c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0;
            loc_210 = ((struct o_100013c0_t3 *)&l_214.f_4)->f_0;
            goto E_100c6b68;
        case 133:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6b77;
        case 134:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_21c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0;
            loc_210 = ((struct o_100013c0_t3 *)&l_214.f_4)->f_0;
            goto E_100c6b7c;
        case 135:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_21c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0;
            loc_210 = ((struct o_100013c0_t3 *)&l_214.f_4)->f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6b8e;
        case 136:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6ba5;
        case 137:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6baf;
        case 138:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6bb4;
        case 139:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6bb8;
        case 140:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6bcb;
        case 141:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6be0;
        case 142:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6be2;
        case 143:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6bf1;
        case 144:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6c06;
        case 145:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6c08;
        case 146:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6c17;
        case 147:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c6c1f;
        case 148:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_22c_f = ((struct o_10005a40_v6653 *)&l_230.f_4)->f_0;
            goto E_100c6c29;
        case 149:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6c36;
        case 150:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6c3a;
        case 151:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6c44;
        case 152:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6c48;
        case 153:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6c52;
        case 154:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6c64;
        case 155:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c6c69;
        case 156:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6c80;
        case 157:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            goto E_100c6c8a;
        case 158:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6cc3;
        case 159:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6cd1;
        case 160:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6ce2;
        case 161:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6cf0;
        case 162:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6d03;
        case 163:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6d11;
        case 164:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6d22;
        case 165:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6d30;
        case 166:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6d43;
        case 167:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6d51;
        case 168:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6d62;
        case 169:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_274_f = l_274.f_0;
            loc_25c_f = l_25c.f_0;
            loc_258_f = l_258.f_0;
            loc_254_f = l_254.f_0;
            goto E_100c6d70;
        case 170:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c6d7b;
        case 171:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c6d86;
        case 172:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6daa;
        case 173:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6dc5;
        case 174:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6dcf;
        case 175:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6dde;
        case 176:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6de8;
        case 177:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6dfd;
        case 178:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e0f;
        case 179:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e22;
        case 180:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e34;
        case 181:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e49;
        case 182:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e5b;
        case 183:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e6e;
        case 184:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e80;
        case 185:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e88;
        case 186:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6e95;
        case 187:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c6e9f;
        case 188:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c6eb3;
        case 189:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c6ebd;
        case 190:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c6ecc;
        case 191:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6ed6;
        case 192:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6ee8;
        case 193:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6ef4;
        case 194:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f04;
        case 195:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f10;
        case 196:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f22;
        case 197:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f2e;
        case 198:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f3e;
        case 199:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6f4a;
        case 200:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c6f5b;
        case 201:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f66;
        case 202:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f70;
        case 203:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f78;
        case 204:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f83;
        case 205:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f88;
        case 206:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6f97;
        case 207:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6fa4;
        case 208:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6fad;
        case 209:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6fbd;
        case 210:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6fc9;
        case 211:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6fd5;
        case 212:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6fdf;
        case 213:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c6fef;
        case 214:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7007;
        case 215:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7016;
        case 216:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7023;
        case 217:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7033;
        case 218:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7041;
        case 219:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c704a;
        case 220:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7054;
        case 221:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c706b;
        case 222:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c707c;
        case 223:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c708e;
        case 224:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7098;
        case 225:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c70a6;
        case 226:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c70b0;
        case 227:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c70c0;
        case 228:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c70ca;
        case 229:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c70d8;
        case 230:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c70e4;
        case 231:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c70e6;
        case 232:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274_f = l_274.f_0;
            goto E_100c70ec;
        case 233:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c70fb;
        case 234:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c710d;
        case 235:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c711c;
        case 236:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7122;
        case 237:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7131;
        case 238:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7134;
        case 239:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7143;
        case 240:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7149;
        case 241:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c715a;
        case 242:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7167;
        case 243:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c716f;
        case 244:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c717f;
        case 245:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7189;
        case 246:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7191;
        case 247:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c719f;
        case 248:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71ad;
        case 249:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71b7;
        case 250:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71bf;
        case 251:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71c9;
        case 252:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71d1;
        case 253:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71db;
        case 254:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71e3;
        case 255:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71ed;
        case 256:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71f5;
        case 257:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c71ff;
        case 258:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7207;
        case 259:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7211;
        case 260:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7219;
        case 261:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7223;
        case 262:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c722b;
        case 263:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7235;
        case 264:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c723d;
        case 265:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7247;
        case 266:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c724f;
        case 267:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c725b;
        case 268:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7267;
        case 269:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7273;
        case 270:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c727f;
        case 271:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c728b;
        case 272:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7292;
        case 273:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c729a;
        case 274:
            eax = (*out_eax);
            self = ((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c72a0;
        case 275:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c72aa;
        case 276:
            eax = (*out_eax);
            self = ((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100c72b1;
        case 277:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c72b6;
        case 278:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c72be;
        case 279:
            eax = (*out_eax);
            self = ((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c72c4;
        case 280:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c72ce;
        case 281:
            eax = (*out_eax);
            self = ((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100c72d5;
        case 282:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c72da;
        case 283:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c72e3;
        case 284:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c72ea;
        case 285:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c72f3;
        case 286:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c72fa;
        case 287:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7303;
        case 288:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c730a;
        case 289:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7313;
        case 290:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c731a;
        case 291:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7323;
        case 292:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c732a;
        case 293:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7333;
        case 294:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c733a;
        case 295:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7343;
        case 296:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c734a;
        case 297:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7353;
        case 298:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c735a;
        case 299:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7363;
        case 300:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c736a;
        case 301:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7373;
        case 302:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c737a;
        case 303:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c737f;
        case 304:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7386;
        case 305:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c738b;
        case 306:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7392;
        case 307:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7397;
        case 308:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c739e;
        case 309:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73a3;
        case 310:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73aa;
        case 311:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73af;
        case 312:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73b6;
        case 313:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73bb;
        case 314:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73c2;
        case 315:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73c7;
        case 316:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73ce;
        case 317:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73d3;
        case 318:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73da;
        case 319:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c73e2;
        case 320:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c73ea;
        case 321:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c73f1;
        case 322:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c73f8;
        case 323:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c73ff;
        case 324:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7406;
        case 325:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7410;
        case 326:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7417;
        case 327:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c741c;
        case 328:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7426;
        case 329:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7430;
        case 330:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7434;
        case 331:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c743e;
        case 332:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7446;
        case 333:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7450;
        case 334:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c745e;
        case 335:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c746c;
        case 336:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c747a;
        case 337:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7484;
        case 338:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c748c;
        case 339:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7496;
        case 340:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c749e;
        case 341:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74a8;
        case 342:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74b0;
        case 343:
            eax = (*out_eax);
            self = ((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100c74bc;
        case 344:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74c1;
        case 345:
            eax = (*out_eax);
            self = ((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100c74c6;
        case 346:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74ce;
        case 347:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74d6;
        case 348:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74e0;
        case 349:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74e8;
        case 350:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74f2;
        case 351:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c74fa;
        case 352:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7504;
        case 353:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c750c;
        case 354:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7516;
        case 355:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c751e;
        case 356:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7528;
        case 357:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c752c;
        case 358:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7536;
        case 359:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c753a;
        case 360:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7544;
        case 361:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7548;
        case 362:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c754f;
        case 363:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7557;
        case 364:
            eax = (*out_eax);
            self = ((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100c755d;
        case 365:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7567;
        case 366:
            eax = (*out_eax);
            self = ((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100c756b;
        case 367:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7570;
        case 368:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7578;
        case 369:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c757c;
        case 370:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7588;
        case 371:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c758c;
        case 372:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7593;
        case 373:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c7598;
        case 374:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_284 = l_284.f_0;
            goto E_100c759f;
        case 375:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_284 = l_284.f_0;
            goto E_100c75a9;
        case 376:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75b0;
        case 377:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75b5;
        case 378:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75c4;
        case 379:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75cb;
        case 380:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75d3;
        case 381:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75d7;
        case 382:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75de;
        case 383:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75e6;
        case 384:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75ea;
        case 385:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_284 = l_284.f_0;
            goto E_100c75f1;
        case 386:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c75f9;
        case 387:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7607;
        case 388:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7618;
        case 389:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7625;
        case 390:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7632;
        case 391:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7636;
        case 392:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c763d;
        case 393:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7644;
        case 394:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7649;
        case 395:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c764d;
        case 396:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7652;
        case 397:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7657;
        case 398:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c765f;
        case 399:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7663;
        case 400:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c766b;
        case 401:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_284 = l_284.f_0;
            goto E_100c766f;
        case 402:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_284 = l_284.f_0;
            goto E_100c7676;
        case 403:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7680;
        case 404:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7684;
        case 405:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c768b;
        case 406:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7693;
        case 407:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7697;
        case 408:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c769e;
        case 409:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c76a6;
        case 410:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c76aa;
        case 411:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c76b4;
        case 412:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c76bc;
        case 413:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c76c0;
        case 414:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c76cf;
        case 415:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c76e8;
        case 416:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c76f0;
        case 417:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c76f6;
        case 418:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_284 = l_284.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c770b;
        case 419:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7710;
        case 420:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7719;
        case 421:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_26c = *(uint32_t *)&l_26c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c772f;
        case 422:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7739;
        case 423:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7746;
        case 424:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7759;
        case 425:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7763;
        case 426:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7770;
        case 427:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7778;
        case 428:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7782;
        case 429:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7784;
        case 430:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c778c;
        case 431:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7796;
        case 432:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c77a4;
        case 433:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c77b1;
        case 434:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c77c4;
        case 435:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c77ce;
        case 436:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c77db;
        case 437:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c77e3;
        case 438:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c77ed;
        case 439:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c77ef;
        case 440:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c77f7;
        case 441:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7801;
        case 442:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c780f;
        case 443:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c781c;
        case 444:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c782f;
        case 445:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7839;
        case 446:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7846;
        case 447:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c784e;
        case 448:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7858;
        case 449:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c785a;
        case 450:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7862;
        case 451:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c786c;
        case 452:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c7881;
        case 453:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c788b;
        case 454:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_270_f = l_270;
            goto E_100c78a7;
        case 455:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_270_f = l_270;
            goto E_100c78b5;
        case 456:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_270_f = l_270;
            goto E_100c78c6;
        case 457:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_270_f = l_270;
            goto E_100c78d4;
        case 458:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c78e5;
        case 459:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c78ef;
        case 460:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c78fc;
        case 461:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7908;
        case 462:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c790c;
        case 463:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7926;
        case 464:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            goto E_100c794f;
        case 465:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            goto E_100c7963;
        case 466:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            goto E_100c7974;
        case 467:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_188 = l_188.f_0;
            x5 = xi_st(pnx_st, pnx_top, 0);
            x4 = xi_st(pnx_st, pnx_top, 1);
            x3 = xi_st(pnx_st, pnx_top, 2);
            x2 = xi_st(pnx_st, pnx_top, 3);
            x1 = xi_st(pnx_st, pnx_top, 4);
            x0 = xi_st(pnx_st, pnx_top, 5);
            (*pnx_top) = ((*pnx_top) + 6u) & 7u;
            goto E_100c7988;
        case 468:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7a63;
        case 469:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7a83;
        case 470:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7a92;
        case 471:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7aa7;
        case 472:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ab3;
        case 473:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ac8;
        case 474:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274 = *(uint32_t *)&l_274.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7adc;
        case 475:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ae9;
        case 476:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b01;
        case 477:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b11;
        case 478:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274 = *(uint32_t *)&l_274.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b18;
        case 479:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274 = *(uint32_t *)&l_274.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b21;
        case 480:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274 = *(uint32_t *)&l_274.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b25;
        case 481:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274 = *(uint32_t *)&l_274.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b39;
        case 482:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_274 = *(uint32_t *)&l_274.f_0;
            loc_270 = *(uint32_t *)&l_270;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b3d;
        case 483:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b42;
        case 484:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b55;
        case 485:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b5a;
        case 486:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b68;
        case 487:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b84;
        case 488:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b8a;
        case 489:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7b9a;
        case 490:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ba8;
        case 491:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7bad;
        case 492:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7bb8;
        case 493:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7bbc;
        case 494:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7bc5;
        case 495:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7bd4;
        case 496:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7bdf;
        case 497:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7bee;
        case 498:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c03;
        case 499:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c08;
        case 500:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_284 = l_284.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c14;
        case 501:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c20;
        case 502:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c2c;
        case 503:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c41;
        case 504:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c5c;
        case 505:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c65;
        case 506:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c69;
        case 507:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c73;
        case 508:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c8a;
        case 509:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c96;
        case 510:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7c9d;
        case 511:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ca2;
        case 512:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7cb6;
        case 513:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7cca;
        case 514:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7cd4;
        case 515:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7cd8;
        case 516:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ce1;
        case 517:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ce9;
        case 518:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d04;
        case 519:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d10;
        case 520:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d12;
        case 521:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d1c;
        case 522:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d38;
        case 523:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7d4c;
        case 524:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d57;
        case 525:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d6c;
        case 526:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d76;
        case 527:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d83;
        case 528:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7d8b;
        case 529:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7d92;
        case 530:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7dab;
        case 531:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7dc0;
        case 532:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7dc7;
        case 533:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7dd5;
        case 534:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ddf;
        case 535:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ded;
        case 536:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e06;
        case 537:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e0d;
        case 538:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e11;
        case 539:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e21;
        case 540:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e2b;
        case 541:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e34;
        case 542:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e45;
        case 543:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e6d;
        case 544:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e73;
        case 545:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e8b;
        case 546:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7e96;
        case 547:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ea2;
        case 548:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ea7;
        case 549:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7eaf;
        case 550:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ebf;
        case 551:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ec3;
        case 552:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ecd;
        case 553:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ed1;
        case 554:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7edb;
        case 555:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7edf;
        case 556:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7eef;
        case 557:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7ef7;
        case 558:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f01;
        case 559:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f09;
        case 560:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7f18;
        case 561:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7f2f;
        case 562:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c7f37;
        case 563:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f42;
        case 564:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f53;
        case 565:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f5a;
        case 566:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f5f;
        case 567:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f63;
        case 568:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f74;
        case 569:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f7b;
        case 570:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f7f;
        case 571:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f90;
        case 572:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7f9e;
        case 573:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7fac;
        case 574:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7fb6;
        case 575:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7fba;
        case 576:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7fc1;
        case 577:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7fd2;
        case 578:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7fe0;
        case 579:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c7fff;
        case 580:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8013;
        case 581:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8021;
        case 582:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8040;
        case 583:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c804d;
        case 584:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c805a;
        case 585:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c806d;
        case 586:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8077;
        case 587:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c8084;
        case 588:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c808c;
        case 589:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8096;
        case 590:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c8098;
        case 591:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c80a0;
        case 592:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c80aa;
        case 593:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c80ba;
        case 594:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c80c7;
        case 595:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c80da;
        case 596:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c80e4;
        case 597:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c80f1;
        case 598:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c80f9;
        case 599:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8103;
        case 600:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c8105;
        case 601:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c810d;
        case 602:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8117;
        case 603:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8127;
        case 604:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c8134;
        case 605:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c8147;
        case 606:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8151;
        case 607:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c815e;
        case 608:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c8166;
        case 609:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8170;
        case 610:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c8172;
        case 611:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c817a;
        case 612:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8184;
        case 613:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c8194;
        case 614:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100c819d;
        case 615:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c81a4;
        case 616:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c81aa;
        case 617:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c81c0;
        case 618:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c81d2;
        case 619:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c81e1;
        case 620:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c81eb;
        case 621:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c81ef;
        case 622:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c81f5;
        case 623:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_284 = l_284.f_0;
            goto E_100c81f8;
        case 624:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c63d0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100c8209;
        default:
            break;
    }
    l_278.f_0 = in_ebx;
    l_27c.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)self);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100c63df:;
    *(uint32_t *)&l_244 = 0u;
    *out_eax = self->f_0;
    *out_edx = edx;
    t3 = self->f_0;
    t4 = XI_CALL_AT(-636, (uintptr_t)((struct o_100c63d0_t3 *)t3)->f_148, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    edx = t5;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)eax);
    eax = t4;
E_100c63f3:;
    if (eax == 0)
    {
        loc_244 = 0u;
    }
    else
    {
    E_100c63f7:;
        *(uint32_t *)&l_244 = 1u;
        loc_244 = 1u;
    }
E_100c63ff:;
    g_1048a344 = (uintptr_t)self;
    t6 = (uint32_t)self->f_6a4 & 0x10u;
    self->f_6a4 = t6;
    self->f_b2_1 = (uint8_t)(self->f_b2_1 & 0xfeu);
    l_280.f_0 = (uintptr_t)(&self->p_60c);
    *out_ecx = t6;
    *out_edx = edx;
    Vec3_SetZero((struct o_1000d950_0 *)(&self->p_60c));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_100c642e:;
    l_284.f_0 = (uintptr_t)(&self->p_62c);
    *out_eax = (uintptr_t)(&self->p_62c);
    *out_edx = edx;
    t9 = Vec3_SetZero((struct o_1000d950_0 *)(&self->p_62c));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100c643a:;
    if (((uint8_t)ebx) == 0u)
    {
    E_100c6441:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (XiActor_GetRenderFlags7_Bit21((struct o_10083260_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    E_100c6448:;
        if (eax != 0)
        {
        E_100c644c:;
            d14 = (double)self->f_8bc;
            if (!(d14 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c645f:;
                *(uint32_t *)&self->f_8bc = 0x42000000u;
                self->f_8b6 = (uint8_t)1u;
            }
        E_100c6470:;
            l_280.f_0 = 0u;
            *out_eax = eax;
            t15 = XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove((struct o_10083260_0 *)self, 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        }
    E_100c6479:;
        d18 = (double)self->f_8bc;
        if ((xi_fsw(d18, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d18, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        }
        else
        {
            eax = xi_fsw(d18, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        E_100c648e:;
            t19 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            d20 = xi_fpop(pnx_st, pnx_top);
            eax = t19;
            x0 = d20;
        E_100c6493:;
            d21 = xi_fr(pnx_fcw, ((double)self->f_8bc) - x0);
            self->f_8bc = (float)((float)d21);
        }
    }
E_100c649f:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t22 = self->f_0;
    t23 = XI_CALL_AT(-636, (uintptr_t)((struct o_100c63d0_t3 *)t22)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_100c64a9:;
    l_280.f_0 = eax;
    l_284.f_0 = (uintptr_t)(&l_208);
    *out_eax = (uintptr_t)(&l_208);
    t26 = fn_10026e90((struct o_10026e90_0 *)(&l_208), (struct o_10026e90_1 *)eax, out_edx);
    eax = t26;
E_100c64b4:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t27 = self->f_0;
    t28 = XI_CALL_AT(-636, (uintptr_t)((struct o_100c63d0_t3 *)t27)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_100c64c1:;
    l_280.f_0 = eax;
    l_284.f_0 = (uintptr_t)(&l_1e8);
    *out_eax = (uintptr_t)(&l_1e8);
    *out_edx = edx;
    t31 = fn_10026e90((struct o_10026e90_0 *)(&l_1e8), (struct o_10026e90_1 *)eax, out_edx);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_100c64cf:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_27c.f_0 = l_27c.f_0;
        l_278.f_0 = l_278.f_0;
        *(uint32_t *)&l_274.f_0 = *(uint32_t *)&l_274.f_0;
        *(uint32_t *)&l_270 = *(uint32_t *)&l_270;
        *(uint32_t *)&l_26c.f_0 = *(uint32_t *)&l_26c.f_0;
        *(uint32_t *)&((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0 = *(uint32_t *)&((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
        l_260.f_0 = l_260.f_0;
        *(uint32_t *)&l_25c.f_0 = *(uint32_t *)&l_25c.f_0;
        *(uint32_t *)&l_258.f_0 = *(uint32_t *)&l_258.f_0;
        *(uint32_t *)&l_254.f_0 = *(uint32_t *)&l_254.f_0;
        l_250.f_0 = l_250.f_0;
        l_24c.f_0 = l_24c.f_0;
        *(uint32_t *)&l_248 = *(uint32_t *)&l_248;
        *(uint32_t *)&l_244 = *(uint32_t *)&l_244;
        *(uint32_t *)&l_240.f_0 = *(uint32_t *)&l_240.f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_240.f_4)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_240.f_4)->f_0;
        *(uint32_t *)&(*(&l_240.f_8)) = *(uint32_t *)&(*(&l_240.f_8));
        l_234.f_0 = l_234.f_0;
        *(uint32_t *)&l_230.f_0 = *(uint32_t *)&l_230.f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_230.f_4)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_230.f_4)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_230.f_8)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_230.f_8)->f_0;
        l_224.f_0 = l_224.f_0;
        *(uint32_t *)&l_220.f_0 = *(uint32_t *)&l_220.f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_8)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_8)->f_0;
        *(uint32_t *)&l_214.f_0 = *(uint32_t *)&l_214.f_0;
        ((struct o_100013c0_t3 *)&l_214.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_214.f_4)->f_0;
        ((struct o_100013c0_t3 *)&l_214.f_8)->f_0 = ((struct o_100013c0_t3 *)&l_214.f_8)->f_0;
        *(uint32_t *)&l_208.f_0 = *(uint32_t *)&l_208.f_0;
        ((struct o_100013c0_t3 *)&l_208.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_208.f_4)->f_0;
        ((struct o_100013c0_t3 *)&l_208.f_8)->f_0 = ((struct o_100013c0_t3 *)&l_208.f_8)->f_0;
        l_1fc.f_0 = l_1fc.f_0;
        *(uint32_t *)&l_1f8.f_0 = *(uint32_t *)&l_1f8.f_0;
        ((struct o_100013c0_t3 *)&l_1f8.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_1f8.f_4)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1f8.f_8)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1f8.f_8)->f_0;
        l_1ec.f_0 = l_1ec.f_0;
        l_1e8.f_0 = l_1e8.f_0;
        l_1e4.f_0 = l_1e4.f_0;
        l_1e0.f_0 = l_1e0.f_0;
        l_1dc.f_0 = l_1dc.f_0;
        *(uint32_t *)&l_1d8.f_0 = *(uint32_t *)&l_1d8.f_0;
        ((struct o_100013c0_t3 *)&l_1d8.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_1d8.f_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1d8.f_8)->f_0 = ((struct o_100013c0_t3 *)&l_1d8.f_8)->f_0;
        ((struct o_100013c0_t3 *)&l_1d8.f_c)->f_0 = ((struct o_100013c0_t3 *)&l_1d8.f_c)->f_0;
        ((struct o_100013c0_t3 *)&l_1d8.f_10)->f_0 = ((struct o_100013c0_t3 *)&l_1d8.f_10)->f_0;
        t33 = (XI_AT(-640) CXiCollisionActor_OnMove(0u, (struct o_100a4ed0_1 *)self, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (struct o_100a4ed0_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_100c64d9:;
    *((uint8_t *)((unsigned char *)&l_24c.f_0 + 3)) = (uint8_t)((uint8_t)eax);
    if (((uint8_t)eax) != 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_100c81f8;
    }
E_100c64e5:;
    *out_eax = eax;
    *out_edx = edx;
    t35 = ((XI_AT(-640) CXiSkeletonActor_RunPendingPartStep(0u, (struct o_100d1070_1 *)self, (*out_ebx), (*out_edx), (*out_esi), (struct o_100d1070_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_100c64ec:;
    if (self->f_103_1 != 0u)
    {
        goto L_100c666c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_103_1;
E_100c64fa:;
    if (self->f_104_1 != 0u)
    {
        goto L_100c666c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_104_1;
E_100c6508:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t37 = self->f_0;
    t38 = XI_CALL_AT(-636, (uintptr_t)((struct o_100c63d0_t3 *)t37)->f_19c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_100c6512:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c666c;
    }
E_100c651a:;
    if (self->f_102_1 != 0u)
    {
        goto L_100c666c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_102_1;
E_100c6528:;
    if (self->f_101_1 != 0u)
    {
        goto L_100c666c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_101_1;
E_100c6536:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t40 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_100c653d:;
    l_280.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t42 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
E_100c6545:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c655c;
    }
E_100c6549:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_100c6550:;
    l_280.f_0 = eax;
    *out_eax = eax;
    t46 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
    eax = t46;
E_100c6558:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c6591;
    }
L_100c655c:;
E_100c655c:;
    if (self->f_768 != 0)
    {
        eax = (uintptr_t)self->f_768;
        goto L_100c6591;
    }
E_100c6566:;
    *(uint32_t *)&l_26c.f_0 = *(uint32_t *)&g_1035d710;
    *(uint32_t *)&((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0 = *(uint32_t *)&g_1035d714;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0 = *(uint32_t *)&g_1035d718;
    l_260.f_0 = g_1035d71c;
    edx = *(uint32_t *)&g_1035d718;
    loc_26c = *(uint32_t *)&g_1035d710;
    loc_268 = *(uint32_t *)&g_1035d714;
    loc_264 = *(uint32_t *)&g_1035d718;
    loc_260 = g_1035d71c;
L_100c668b:;
E_100c668b:;
    l_280.f_0 = in_ebp;
    l_284.f_0 = in_edi;
    *out_eax = self->f_0;
    *out_edx = edx;
    t72 = self->f_0;
    t73 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t72)->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
    ebx = (uint32_t)ebx & 0xffffff00u;
E_100c6699:;
    if (eax != 0)
    {
        loc_274_f = (double)l_274.f_0;
    }
    else
    {
    E_100c66a1:;
        if (self->f_102_1 != 0u)
        {
            loc_274_f = (double)l_274.f_0;
        }
        else
        {
        E_100c66af:;
            if (self->f_7a4 != 0xffffffffu)
            {
                loc_274_f = (double)l_274.f_0;
            }
            else
            {
            E_100c66bc:;
                if (self->f_86c == 0)
                {
                    eax = self->f_86c;
                E_100c67df:;
                    *out_eax = eax;
                    *out_edx = self->f_0;
                    t89 = self->f_0;
                    t90 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t89)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t91 = (*out_edx);
                    eax = t90;
                    edx = t91;
                E_100c67e9:;
                    if (((uint8_t)eax) == 0u)
                    {
                        goto L_100c6821;
                    }
                E_100c67ed:;
                    *out_eax = self->f_0;
                    *out_edx = edx;
                    t92 = self->f_0;
                    t93 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t92)->f_340, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t94 = (*out_edx);
                    eax = t93;
                    edx = t94;
                E_100c67f7:;
                    if (((uint8_t)eax) == 0u)
                    {
                        goto L_100c6821;
                    }
                E_100c67fb:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t95 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t96 = (*out_edx);
                    eax = t95;
                    edx = t96;
                E_100c6802:;
                    *(uint32_t *)&l_288 = (uint32_t)eax;
                    *out_eax = eax;
                    *out_edx = edx;
                    t97 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
                    t98 = (*out_edx);
                    eax = t97;
                    edx = t98;
                E_100c680a:;
                    if (((uint8_t)eax) != 0u)
                    {
                        goto L_100c6833;
                    }
                E_100c680e:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t99 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t100 = (*out_edx);
                    eax = t99;
                    edx = t100;
                E_100c6815:;
                    *(uint32_t *)&l_288 = (uint32_t)eax;
                    *out_eax = eax;
                    *out_edx = edx;
                    t101 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
                    t102 = (*out_edx);
                    eax = t101;
                    edx = t102;
                E_100c681d:;
                    if (((uint8_t)eax) != 0u)
                    {
                        goto L_100c6833;
                    }
                L_100c6821:;
                E_100c6821:;
                    *out_eax = eax;
                    *out_edx = self->f_0;
                    t103 = self->f_0;
                    t104 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t103)->f_330, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t105 = (*out_edx);
                    eax = t104;
                    edx = t105;
                E_100c682b:;
                    if (((uint8_t)eax) != 0u)
                    {
                        goto L_100c6ab5;
                    }
                L_100c6833:;
                E_100c6833:;
                    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->a_b8[11]);
                    l_28c.f_0 = (uintptr_t)(&l_230);
                    *out_eax = (uintptr_t)(&self->a_b8[11]);
                    *out_ecx = (uintptr_t)(&l_230);
                    *out_edx = edx;
                    t106 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_230), (struct o_10026eb0_1 *)(&self->a_b8[11]), &pnx_callee_eax, out_edx);
                    t107 = (*out_ecx);
                    t108 = (*out_edx);
                    eax = t106;
                    ecx = t107;
                    edx = t108;
                E_100c6844:;
                    *(uint32_t *)&l_270 = 0x3e000000u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = eax;
                        t109 = (Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    }
                    t110 = (*out_ecx);
                    t111 = (*out_edx);
                    eax = t109;
                    ecx = t110;
                    edx = t111;
                E_100c6854:;
                    if (((uint8_t)eax) != 0u)
                    {
                    E_100c6858:;
                        *out_eax = eax;
                        *out_edx = self->f_0;
                        t112 = self->f_0;
                        t113 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t112)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                        t114 = (*out_ecx);
                        t115 = (*out_edx);
                        eax = t113;
                        ecx = t114;
                        edx = t115;
                    E_100c6862:;
                        if (eax != 0)
                        {
                        E_100c6866:;
                            *out_eax = self->f_0;
                            *out_edx = edx;
                            t116 = self->f_0;
                            t117 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t116)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                            t118 = (*out_ecx);
                            t119 = (*out_edx);
                            eax = t117;
                            ecx = t118;
                            edx = t119;
                        E_100c6870:;
                            *(uint32_t *)&l_270 = (uint32_t)eax;
                            d120 = xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_10331364));
                            l_270 = (float)((float)((double)((float)d120)));
                        }
                    }
                E_100c6882:;
                    *out_edx = edx;
                    t121 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                    t122 = (*out_edx);
                    d123 = xi_fpop(pnx_st, pnx_top);
                    eax = t121;
                    edx = t122;
                    x0 = d123;
                E_100c6887:;
                    l_274.f_0 = (float)((float)((double)((float)x0)));
                    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        loc_274_f = (double)((float)x0);
                    }
                    else
                    {
                        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        loc_274_f = (double)((float)x0);
                    E_100c689e:;
                        ebp = *(uint32_t *)&l_270;
                    L_100c68a8:;
                    E_100c68a8:;
                        d124 = xi_fr(pnx_fcw, ((double)l_230.f_0) - ((double)self->f_61c));
                        l_25c.f_0 = (float)((float)((double)((float)d124)));
                        d125 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_230.f_4)->f_0) - ((double)self->f_620));
                        l_258.f_0 = (float)((float)((double)((float)d125)));
                        d126 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_230.f_8)->f_0) - ((double)self->f_624));
                        l_254.f_0 = (float)((float)((double)((float)d126)));
                        if ((xi_fsw((double)((float)d124), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw((double)((float)d124), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            loc_25c_f = (double)((float)d124);
                            loc_258_f = (double)((float)d125);
                            loc_254_f = (double)((float)d126);
                        }
                        else
                        {
                            eax = xi_fsw((double)((float)d124), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            loc_25c_f = (double)((float)d124);
                            loc_258_f = (double)((float)d125);
                            loc_254_f = (double)((float)d126);
                        E_100c68e1:;
                            d127 = xi_fr(pnx_fcw, loc_25c_f - ((double)g_10329d2c));
                            l_25c.f_0 = (float)((float)((double)((float)d127)));
                            loc_25c_f = (double)((float)d127);
                        }
                    E_100c68ef:;
                        if (!(loc_25c_f < ((double)g_10329d28)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_25c_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_25c_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        E_100c6900:;
                            d128 = xi_fr(pnx_fcw, loc_25c_f + ((double)g_10329d2c));
                            l_25c.f_0 = (float)((float)((double)((float)d128)));
                            loc_25c_f = (double)((float)d128);
                        }
                    E_100c690e:;
                        if ((xi_fsw(loc_258_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(loc_258_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(loc_258_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        E_100c6921:;
                            d129 = xi_fr(pnx_fcw, loc_258_f - ((double)g_10329d2c));
                            l_258.f_0 = (float)((float)((double)((float)d129)));
                            loc_258_f = (double)((float)d129);
                        }
                    E_100c692f:;
                        if (!(loc_258_f < ((double)g_10329d28)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_258_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_258_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        E_100c6940:;
                            d130 = xi_fr(pnx_fcw, loc_258_f + ((double)g_10329d2c));
                            l_258.f_0 = (float)((float)((double)((float)d130)));
                            loc_258_f = (double)((float)d130);
                        }
                    E_100c694e:;
                        if ((xi_fsw(loc_254_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(loc_254_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(loc_254_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        E_100c6961:;
                            d131 = xi_fr(pnx_fcw, loc_254_f - ((double)g_10329d2c));
                            l_254.f_0 = (float)((float)((double)((float)d131)));
                            loc_254_f = (double)((float)d131);
                        }
                    E_100c696f:;
                        if (!(loc_254_f < ((double)g_10329d28)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_254_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_254_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        E_100c6980:;
                            d132 = xi_fr(pnx_fcw, loc_254_f + ((double)g_10329d2c));
                            l_254.f_0 = (float)((float)((double)((float)d132)));
                            loc_254_f = (double)((float)d132);
                        }
                    E_100c698e:;
                        *(uint32_t *)&l_288 = (uint32_t)ebp;
                        l_28c.f_0 = (uintptr_t)(&l_25c);
                        *out_eax = eax;
                        *out_ecx = (uintptr_t)(&l_25c);
                        t133 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_25c), xi_as_f32((uint32_t)ebp), &pnx_callee_eax), pnx_callee_eax);
                        t134 = (*out_ecx);
                        eax = t133;
                        ecx = t134;
                    E_100c6999:;
                        l_290.f_0 = (uintptr_t)(&l_25c);
                        l_294.f_0 = (uintptr_t)(&self->f_61c);
                        *out_eax = eax;
                        *out_edx = (uintptr_t)(&l_25c);
                        t135 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_61c), (struct o_10003890_v392 *)(&l_25c));
                        t136 = (*out_edx);
                        eax = t135;
                        edx = t136;
                    E_100c69a4:;
                        d137 = xi_fr(pnx_fcw, ((double)l_274.f_0) - ((double)g_1032961c));
                        l_274.f_0 = (float)((float)((double)((float)d137)));
                        if ((xi_fsw(d137, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                        {
                            eax = xi_fsw(d137, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            loc_274_f = (double)((float)d137);
                            goto L_100c68a8;
                        }
                        eax = xi_fsw(d137, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        loc_274_f = (double)((float)d137);
                    }
                E_100c69c8:;
                    d138 = (double)self->f_61c;
                    if ((xi_fsw(d138, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d138, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d138, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    E_100c69dd:;
                        d139 = xi_fr(pnx_fcw, ((double)self->f_61c) - ((double)g_10329d2c));
                        self->f_61c = (float)((float)d139);
                    }
                E_100c69ef:;
                    d140 = (double)self->f_61c;
                    if (!(d140 < ((double)g_10329d28)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d140, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d140, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_100c6a02:;
                        d141 = xi_fr(pnx_fcw, ((double)self->f_61c) + ((double)g_10329d2c));
                        self->f_61c = (float)((float)d141);
                    }
                E_100c6a14:;
                    d142 = (double)self->f_620;
                    if ((xi_fsw(d142, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d142, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d142, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    E_100c6a29:;
                        d143 = xi_fr(pnx_fcw, ((double)self->f_620) - ((double)g_10329d2c));
                        self->f_620 = (float)((float)d143);
                    }
                E_100c6a3b:;
                    d144 = (double)self->f_620;
                    if (!(d144 < ((double)g_10329d28)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d144, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d144, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_100c6a4e:;
                        d145 = xi_fr(pnx_fcw, ((double)self->f_620) + ((double)g_10329d2c));
                        self->f_620 = (float)((float)d145);
                    }
                E_100c6a60:;
                    d146 = (double)self->f_624;
                    if ((xi_fsw(d146, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d146, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d146, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    E_100c6a75:;
                        d147 = xi_fr(pnx_fcw, ((double)self->f_624) - ((double)g_10329d2c));
                        self->f_624 = (float)((float)d147);
                    }
                E_100c6a87:;
                    d148 = (double)self->f_624;
                    if (d148 < ((double)g_10329d28))
                    {
                    E_100c6a9e:;
                        d149 = xi_fr(pnx_fcw, ((double)self->f_624) + ((double)g_10329d2c));
                        self->f_624 = (float)((float)d149);
                    }
                }
                else
                {
                    eax = self->f_86c;
                E_100c66ca:;
                    d75 = (double)self->f_870;
                    if ((xi_fsw(d75, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        loc_274_f = (double)l_274.f_0;
                    }
                    else
                    {
                        eax = xi_fsw(d75, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    E_100c66e3:;
                        d76 = xi_fr(pnx_fcw, ((double)self->f_874) + ((double)self->f_620));
                        d77 = (double)g_10329d30;
                        self->f_620 = (float)((float)d76);
                        if ((xi_fsw(d76, d77, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(d76, d77, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                            x0 = d76;
                        E_100c6712:;
                        }
                        else
                        {
                            eax = xi_fsw(d76, d77, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                            x0 = d76;
                        E_100c6704:;
                            d78 = xi_fr(pnx_fcw, x0 - ((double)g_10329d2c));
                            self->f_620 = (float)((float)d78);
                        }
                    E_100c6714:;
                        d79 = (double)self->f_620;
                        if (!(d79 < ((double)g_10329d28)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d79, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d79, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        E_100c6727:;
                            d80 = xi_fr(pnx_fcw, ((double)self->f_620) + ((double)g_10329d2c));
                            self->f_620 = (float)((float)d80);
                        }
                    E_100c6739:;
                        d81 = (double)self->f_874;
                        if (!(d81 < ((double)g_103295d8)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d81, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                            x0 = (double)self->f_874;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d81, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                            x0 = (double)self->f_874;
                        E_100c6752:;
                            x0 = -x0;
                        }
                    E_100c6754:;
                        d82 = xi_fr(pnx_fcw, ((double)self->f_870) - x0);
                        if (!(d82 < ((double)g_103295d8)))
                        {
                            x0 = d82;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d82, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                            x0 = d82;
                        E_100c6767:;
                            d83 = (double)self->f_874;
                            if ((xi_fsw(d83, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                            {
                                eax = xi_fsw(d83, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                            }
                            else
                            {
                                eax = xi_fsw(d83, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                            E_100c677c:;
                                x0 = -x0;
                            }
                        E_100c677e:;
                            d84 = xi_fr(pnx_fcw, x0 + ((double)self->f_620));
                            d85 = (double)g_10329d30;
                            self->f_620 = (float)((float)d84);
                            if ((xi_fsw(d84, d85, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(d84, d85, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                x0 = d84;
                            E_100c67a7:;
                            }
                            else
                            {
                                eax = xi_fsw(d84, d85, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                x0 = d84;
                            E_100c6799:;
                                d86 = xi_fr(pnx_fcw, x0 - ((double)g_10329d2c));
                                self->f_620 = (float)((float)d86);
                            }
                        E_100c67a9:;
                            d87 = (double)self->f_620;
                            if (d87 < ((double)g_10329d28))
                            {
                            E_100c67bc:;
                                d88 = xi_fr(pnx_fcw, ((double)self->f_620) + ((double)g_10329d2c));
                                self->f_620 = (float)((float)d88);
                            }
                        E_100c67ce:;
                            x0 = (double)g_103295d8;
                        }
                    E_100c67d4:;
                        self->f_870 = (float)((float)x0);
                        loc_274_f = (double)l_274.f_0;
                    }
                }
            }
        }
    }
L_100c6f4a:;
E_100c6f4a:;
    if (self->f_7a4 == 0xffffffffu)
    {
        eax = self->f_7a4;
    }
    else
    {
        eax = self->f_7a4;
    E_100c6f5b:;
        *out_eax = eax;
        t238 = (XI_AT(-648) XiActorHandle_GetActor((struct o_10081550_0 *)(&self->p_7a8), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t239 = (*out_ecx);
        eax = t238;
        ecx = t239;
    E_100c6f66:;
        if ((uintptr_t)self == eax)
        {
            goto L_100c70e6;
        }
        edi = eax;
    E_100c6f70:;
        if (edi == 0)
        {
            goto L_100c70e6;
        }
    E_100c6f78:;
        if (((int32_t)self->f_7a4) < 48)
        {
            eax = self->f_7a4;
            goto L_100c6fad;
        }
        eax = self->f_7a4;
    E_100c6f83:;
        if (((int32_t)eax) >= 61)
        {
            goto L_100c6fad;
        }
    E_100c6f88:;
        *(uint32_t *)&l_288 = 0u;
        l_28c.f_0 = (uintptr_t)self;
        l_290.f_0 = (uintptr_t)((struct o_1003be10_v504 *)edi);
        l_294.f_0 = eax;
        l_298.f_0 = (uintptr_t)(&l_240);
        *out_edx = (uintptr_t)(&l_240);
        {
            l_284.f_0 = l_284.f_0;
            l_280.f_0 = l_280.f_0;
            l_27c.f_0 = l_27c.f_0;
            l_278.f_0 = l_278.f_0;
            *(uint32_t *)&l_274.f_0 = *(uint32_t *)&l_274.f_0;
            *(uint32_t *)&l_270 = *(uint32_t *)&l_270;
            *(uint32_t *)&l_26c.f_0 = *(uint32_t *)&l_26c.f_0;
            *(uint32_t *)&((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0 = *(uint32_t *)&((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
            l_260.f_0 = l_260.f_0;
            *(uint32_t *)&l_25c.f_0 = *(uint32_t *)&l_25c.f_0;
            *(uint32_t *)&l_258.f_0 = *(uint32_t *)&l_258.f_0;
            *(uint32_t *)&l_254.f_0 = *(uint32_t *)&l_254.f_0;
            l_250.f_0 = l_250.f_0;
            l_24c.f_0 = l_24c.f_0;
            *(uint32_t *)&l_248 = *(uint32_t *)&l_248;
            *(uint32_t *)&l_244 = *(uint32_t *)&l_244;
            *(uint32_t *)&l_240.f_0 = *(uint32_t *)&l_240.f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_240.f_4)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_240.f_4)->f_0;
            *(uint32_t *)&(*(&l_240.f_8)) = *(uint32_t *)&(*(&l_240.f_8));
            l_234.f_0 = l_234.f_0;
            *(uint32_t *)&l_230.f_0 = *(uint32_t *)&l_230.f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_230.f_4)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_230.f_4)->f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_230.f_8)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_230.f_8)->f_0;
            l_224.f_0 = l_224.f_0;
            *(uint32_t *)&l_220.f_0 = *(uint32_t *)&l_220.f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_8)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_8)->f_0;
            *(uint32_t *)&l_214.f_0 = *(uint32_t *)&l_214.f_0;
            ((struct o_100013c0_t3 *)&l_214.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_214.f_4)->f_0;
            ((struct o_100013c0_t3 *)&l_214.f_8)->f_0 = ((struct o_100013c0_t3 *)&l_214.f_8)->f_0;
            *(uint32_t *)&l_208.f_0 = *(uint32_t *)&l_208.f_0;
            ((struct o_100013c0_t3 *)&l_208.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_208.f_4)->f_0;
            ((struct o_100013c0_t3 *)&l_208.f_8)->f_0 = ((struct o_100013c0_t3 *)&l_208.f_8)->f_0;
            l_1fc.f_0 = l_1fc.f_0;
            *(uint32_t *)&l_1f8.f_0 = *(uint32_t *)&l_1f8.f_0;
            ((struct o_100013c0_t3 *)&l_1f8.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_1f8.f_4)->f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1f8.f_8)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1f8.f_8)->f_0;
            l_1ec.f_0 = l_1ec.f_0;
            l_1e8.f_0 = l_1e8.f_0;
            pnx_callee_eax = (*out_eax);
            (XI_AT(-668) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)self, (struct o_1003b980_1 *)(&l_240), eax, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t240 = (*out_edx);
        edx = t240;
    E_100c6f97:;
        *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)edi));
        *out_edx = edx;
        t241 = *((struct o_10014390_v530 **)edi);
        t242 = XI_CALL_AT(-644, (uintptr_t)(*(uint32_t *)((unsigned char *)t241 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)edi), (uintptr_t)0u, 0u);
        t243 = (*out_edx);
        eax = t242;
        edx = t243;
    E_100c6fa4:;
        t244 = *(uint32_t *)&((struct o_10020ba0_v534 *)eax)->f_4;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_240.f_4)->f_0 = t244;
    L_100c6fbd:;
    E_100c6fbd:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t248 = (MathVector_ReturnThis((uintptr_t)(&l_1d8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t249 = (*out_edx);
        eax = t248;
        edx = t249;
    E_100c6fc9:;
        *out_eax = eax;
        t250 = matrix44_set_identity((struct o_10003890_v407 *)(&l_1d8));
        eax = t250;
    E_100c6fd5:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_1003be10_v932 **)edi));
        t251 = *((struct o_1003be10_v932 **)edi);
        t252 = XI_CALL_AT(-644, (uintptr_t)t251->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1003be10_v932 **)edi), (uintptr_t)0u, 0u);
        t253 = (*out_edx);
        eax = t252;
        edx = t253;
    E_100c6fdf:;
        t254 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)eax)->f_4;
        *(uint32_t *)&l_288 = (uint32_t)t254;
        *out_eax = t254;
        t255 = (XI_AT(-652) matrix44_rotate_y((void *)(&l_1d8), xi_as_f32((uint32_t)t254), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        eax = t255;
    E_100c6fef:;
        *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_7b4);
        l_28c.f_0 = (uintptr_t)(&l_220);
        *out_edx = (uintptr_t)(&l_220);
        KzObject_SetPos((struct o_100235c0_2 *)(&l_1d8), &l_220, (struct o_10003890_v392 *)(&self->p_7b4), pnx_st, pnx_top, pnx_fcw, out_edx);
        t256 = (uint32_t)(*out_edx);
        edx = t256;
    E_100c7007:;
        *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_220);
        l_28c.f_0 = (uintptr_t)(&l_240);
        *out_eax = (uintptr_t)(&l_220);
        t257 = vec3_add_inplace((struct o_10003890_v392 *)(&l_240), &l_220);
        eax = t257;
    E_100c7016:;
        *out_eax = eax;
        *out_edx = self->f_0;
        t258 = self->f_0;
        t259 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t258)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t260 = (*out_edx);
        eax = t259;
        edx = t260;
    E_100c7023:;
        *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)((struct o_10003890_v392 *)eax);
        l_28c.f_0 = (uintptr_t)(&l_240);
        l_290.f_0 = (uintptr_t)(&l_26c);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub((struct o_10003890_v392 *)(&l_26c), (struct o_10003890_v392 *)(&l_240), ((struct o_10003890_v392 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t261 = (uint32_t)(*out_edx);
        edx = t261;
    E_100c7033:;
        if (((int32_t)self->f_7a4) < 48)
        {
            eax = self->f_7a4;
            goto L_100c704a;
        }
        eax = self->f_7a4;
    E_100c7041:;
        if (((int32_t)eax) < 61)
        {
            goto L_100c70d8;
        }
    L_100c704a:;
    E_100c704a:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_1003be10_v932 **)edi));
        t262 = *((struct o_1003be10_v932 **)edi);
        t263 = XI_CALL_AT(-644, (uintptr_t)t262->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1003be10_v932 **)edi), (uintptr_t)0u, 0u);
        t264 = (*out_edx);
        eax = t263;
        edx = t264;
    E_100c7054:;
        d265 = xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)eax)->f_4) + ((double)g_1032df98));
        l_270 = (float)((float)((double)((float)d265)));
        *out_eax = self->f_0;
        t266 = self->f_0;
        t267 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t266)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        eax = t267;
    E_100c706b:;
        t268 = *(uint32_t *)&l_270;
        ((struct o_10005a40_v7412 *)eax)->f_4 = t268;
        *out_eax = (uintptr_t)((struct o_10005a40_v7412 *)eax);
        *out_edx = self->f_0;
        t269 = self->f_0;
        t270 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t269)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t271 = (*out_edx);
        eax = t270;
        edx = t271;
    E_100c707c:;
        d272 = (double)((struct o_10020ba0_v534 *)eax)->f_4;
        if ((xi_fsw(d272, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d272, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
        E_100c708e:;
            *out_eax = self->f_0;
            t273 = self->f_0;
            t274 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t273)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            eax = t274;
        E_100c7098:;
            d275 = xi_fr(pnx_fcw, ((double)((struct o_100c63d0_v4325 *)eax)->f_4) - ((double)g_10329d2c));
            ((struct o_100c63d0_v4325 *)eax)->f_4 = (float)((float)d275);
            eax = (uintptr_t)(&((struct o_100c63d0_v4325 *)eax)->f_4);
        }
    E_100c70a6:;
        *out_eax = eax;
        *out_edx = self->f_0;
        t276 = self->f_0;
        t277 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t276)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t278 = (*out_edx);
        eax = t277;
        edx = t278;
    E_100c70b0:;
        d279 = (double)((struct o_10020ba0_v534 *)eax)->f_4;
        if (!(d279 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d279, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
        E_100c70c0:;
            *out_eax = self->f_0;
            *out_edx = edx;
            t280 = self->f_0;
            t281 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t280)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t282 = (*out_edx);
            eax = t281;
            edx = t282;
        E_100c70ca:;
            d283 = xi_fr(pnx_fcw, ((double)((struct o_100c63d0_v4325 *)eax)->f_4) + ((double)g_10329d2c));
            ((struct o_100c63d0_v4325 *)eax)->f_4 = (float)((float)d283);
            eax = (uintptr_t)(&((struct o_100c63d0_v4325 *)eax)->f_4);
        }
    L_100c70d8:;
    E_100c70d8:;
        *out_eax = eax;
        MathVector_Nop();
        t284 = 0u;
        eax = t284;
    E_100c70e4:;
    }
L_100c70ec:;
E_100c70ec:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_26c);
    l_28c.f_0 = (uintptr_t)(&l_26c);
    *out_eax = eax;
    t285 = sceVu0InnerProduct((struct o_10003890_v392 *)(&l_26c), (struct o_10003890_v392 *)(&l_26c), pnx_st, pnx_top, pnx_fcw);
    d286 = xi_fpop(pnx_st, pnx_top);
    eax = t285;
    x0 = d286;
E_100c70fb:;
    if (!(xi_fr(pnx_fcw, sqrt(x0)) < ((double)g_10329a18)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
    E_100c710d:;
        *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_26c);
        *out_eax = (uintptr_t)(&l_26c);
        *out_edx = self->f_0;
        t287 = self->f_0;
        t288 = XI_CALL_AT(-648, (uintptr_t)((struct o_100c63d0_t3 *)t287)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t289 = (*out_ecx);
        t290 = (*out_edx);
        eax = t288;
        ecx = t289;
        edx = t290;
    E_100c711c:;
        l_28c.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        vec3_add_inplace((struct o_10003890_v392 *)eax, (struct o_10003890_v392 *)(&l_26c));
        t291 = (*out_ecx);
        t292 = (*out_edx);
        ecx = t291;
        edx = t292;
    E_100c7122:;
        l_290.f_0 = (uintptr_t)(&g_1048a37c);
        l_294.f_0 = (uintptr_t)(&l_26c);
        *out_eax = (uintptr_t)(&l_26c);
        t293 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_26c), (struct o_10026eb0_1 *)(&g_1048a37c), &pnx_callee_eax, out_edx);
        eax = t293;
    E_100c7131:;
    }
E_100c7134:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_26c);
    *out_eax = eax;
    *out_edx = self->f_0;
    t294 = self->f_0;
    t295 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t294)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_26c));
    t296 = (*out_ecx);
    t297 = (*out_edx);
    eax = t295;
    ecx = t296;
    edx = t297;
E_100c7143:;
    *(uint32_t *)&l_288 = (uint32_t)eax;
    *out_edx = edx;
    vec3_add_inplace((struct o_10003890_v392 *)eax, (struct o_10003890_v392 *)l_284.f_0);
    t298 = (*out_edx);
    edx = t298;
E_100c7149:;
    if ((*(uint32_t *)&self->f_b4) == 0u)
    {
        goto L_100c7607;
    }
    eax = *(uint32_t *)&self->f_b4;
E_100c715a:;
    *(uint32_t *)&l_26c.f_0 = (uint32_t)eax;
    *out_eax = eax;
    *out_edx = edx;
    t299 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_26c), (*out_edx), out_edx);
    t300 = (*out_edx);
    eax = t299;
    edx = t300;
E_100c7167:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c7607;
    }
E_100c716f:;
    if (self->f_80 != 0)
    {
        eax = self->f_80;
        goto L_100c7450;
    }
E_100c717f:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t301 = self->f_0;
    t302 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t301)->f_134, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t303 = (*out_edx);
    eax = t302;
    edx = t303;
E_100c7189:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c7406;
    }
E_100c7191:;
    if (self->f_102_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_102_1;
        goto L_100c7410;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_102_1;
E_100c719f:;
    if (self->f_101_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_101_1;
        goto L_100c7406;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_101_1;
E_100c71ad:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t304 = self->f_0;
    t305 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t304)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t306 = (*out_edx);
    eax = t305;
    edx = t306;
E_100c71b7:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c71bf:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t307 = self->f_0;
    t308 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t307)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t309 = (*out_edx);
    eax = t308;
    edx = t309;
E_100c71c9:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c71d1:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t310 = self->f_0;
    t311 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t310)->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t312 = (*out_edx);
    eax = t311;
    edx = t312;
E_100c71db:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c71e3:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t313 = self->f_0;
    t314 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t313)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t315 = (*out_edx);
    eax = t314;
    edx = t315;
E_100c71ed:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c71f5:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t316 = self->f_0;
    t317 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t316)->f_378, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t318 = (*out_edx);
    eax = t317;
    edx = t318;
E_100c71ff:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c7207:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t319 = self->f_0;
    t320 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t319)->f_384, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t321 = (*out_edx);
    eax = t320;
    edx = t321;
E_100c7211:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c7219:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t322 = self->f_0;
    t323 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t322)->f_394, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t324 = (*out_edx);
    eax = t323;
    edx = t324;
E_100c7223:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c722b:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t325 = self->f_0;
    t326 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t325)->f_3a4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t327 = (*out_edx);
    eax = t326;
    edx = t327;
E_100c7235:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c723d:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t328 = self->f_0;
    t329 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t328)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t330 = (*out_edx);
    eax = t329;
    edx = t330;
E_100c7247:;
    if (eax != 0)
    {
        goto L_100c7406;
    }
E_100c724f:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_ebx = 0xffffffffu;
    *out_eax = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_edx = edx;
    t331 = ((XI_AT(-648) XiSkeletonActor_DefaultMove(0u, (struct o_100c83c0_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100c83c0_1 *)(*out_esi), (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t332 = (*out_edx);
    eax = t331;
    edx = t332;
E_100c725b:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_eax = eax;
    {
        l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
        t333 = (XI_AT(-648) XiSkeletonActor_XiSkeletonActor_update_turn_secondary((struct o_100c9810_0 *)self, in_df, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t333;
E_100c7267:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    {
        l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
        ((XI_AT(-648) CXiSkeletonActor_PlaceAttachedInRing(0u, (struct o_100c9c10_1 *)self, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4)), (*out_esi), in_fswx, (struct o_100c9c10_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t334 = (*out_edx);
    edx = t334;
E_100c7273:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    {
        l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
        t335 = (XI_AT(-648) XiSkeletonActor_FishingProc(0u, (uintptr_t)self, in_df, (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4)), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (struct o_100ca310_10 *)(*out_ebp), (struct o_100ca310_11 *)(*out_ebx), (struct o_100af7e0_2 *)(*out_edi), (struct o_10002760_0 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t336 = (*out_edx);
    eax = t335;
    edx = t336;
E_100c727f:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_eax = eax;
    *out_edx = edx;
    {
        l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
        t337 = (XI_AT(-648) XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target((struct o_100ca730_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t338 = (*out_edx);
    eax = t337;
    edx = t338;
E_100c728b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t339 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t340 = (*out_edx);
    eax = t339;
    edx = t340;
E_100c7292:;
    l_284.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t341 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
    t342 = (*out_edx);
    eax = t341;
    edx = t342;
E_100c729a:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c72b1;
    }
E_100c72a0:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_eax = eax;
    *out_edx = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    {
        l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
        pnx_callee_eax = (*out_eax);
        t343 = (XI_AT(-648) XiSkeletonActor_XiSkeletonActor_update_turn_toward_target(0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t344 = (*out_edx);
    eax = t343;
    edx = t344;
E_100c72aa:;
    edi = eax;
L_100c759f:;
E_100c759f:;
    if (self->f_8b4 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_8b4;
        goto L_100c75f1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_8b4;
E_100c75a9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t451 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t452 = (*out_edx);
    eax = t451;
    edx = t452;
E_100c75b0:;
    if ((uint32_t)eax > 0x53u)
    {
        goto L_100c75c4;
    }
E_100c75b5:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 4:
            ;
        case 6:
            ;
        case 28:
            ;
        case 31:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 47:
            ;
        case 48:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            goto L_100c75ea;
        case 2:
            ;
        case 3:
            ;
        case 5:
            ;
        case 7:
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
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 29:
            ;
        case 30:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 49:
            ;
        case 54:
            ;
        case 55:
            goto L_100c75c4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100c6591:;
E_100c6591:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t47 = self->f_0;
    t48 = XI_CALL_AT(-636, (uintptr_t)((struct o_100c63d0_t3 *)t47)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_100c659b:;
    l_280.f_0 = eax;
    l_284.f_0 = (uintptr_t)(&l_240);
    *out_eax = (uintptr_t)(&l_240);
    t51 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_240), (struct o_10026eb0_1 *)eax, &pnx_callee_eax, out_edx);
    eax = t51;
E_100c65a6:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_5c4);
    l_28c.f_0 = (uintptr_t)(&l_230);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&self->p_5c4);
    *out_edx = (uintptr_t)(&l_230);
    t52 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_230), (struct o_10026eb0_1 *)(&self->p_5c4), &pnx_callee_eax, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_100c65b7:;
    *out_edx = edx;
    t55 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t56 = (*out_edx);
    d57 = xi_fpop(pnx_st, pnx_top);
    eax = t55;
    edx = t56;
    x0 = d57;
E_100c65bf:;
    l_274.f_0 = (float)((float)((double)((float)x0)));
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        loc_274_f = (double)((float)x0);
        loc_26c_f = (double)l_26c.f_0;
        loc_268_f = (double)((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
        loc_264_f = (double)((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
        loc_240_f = (double)l_240.f_0;
        loc_23c_f = (double)((struct o_10005a40_v6653 *)&l_240.f_4)->f_0;
        loc_238_f = (double)(*(&l_240.f_8));
        goto L_100c665c;
    }
    loc_274_f = (double)((float)x0);
    loc_26c_f = (double)l_26c.f_0;
    loc_268_f = (double)((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
    loc_264_f = (double)((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
    loc_240_f = (double)l_240.f_0;
    loc_23c_f = (double)((struct o_10005a40_v6653 *)&l_240.f_4)->f_0;
    loc_238_f = (double)(*(&l_240.f_8));
L_100c65d6:;
E_100c65d6:;
    l_280.f_0 = (uintptr_t)(&l_240);
    l_284.f_0 = (uintptr_t)(&l_230);
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_26c);
    *out_eax = (uintptr_t)(&l_240);
    *out_edx = (uintptr_t)(&l_26c);
    {
        pnx_callee_eax = (*out_eax);
        t58 = (vec3_sub((struct o_10003890_v392 *)(&l_26c), &l_230, (struct o_10003890_v392 *)(&l_240), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t59 = (uint32_t)(*out_edx);
    eax = t58;
    edx = t59;
E_100c65ea:;
    d60 = xi_fr(pnx_fcw, ((double)l_26c.f_0) * ((double)g_1032a3bc));
    l_26c.f_0 = (float)((float)((double)((float)d60)));
    d61 = xi_fr(pnx_fcw, ((double)((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0) * ((double)g_1032a3bc));
    ((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0 = (float)((float)((double)((float)d61)));
    d62 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0) * ((double)g_1032a3bc));
    ((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0 = (float)((float)((double)((float)d62)));
    d63 = xi_fr(pnx_fcw, ((double)l_240.f_0) + ((double)((float)d60)));
    l_240.f_0 = (float)((float)((double)((float)d63)));
    d64 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_240.f_4)->f_0) + ((double)((float)d61)));
    ((struct o_10005a40_v6653 *)&l_240.f_4)->f_0 = (float)((float)((double)((float)d64)));
    d65 = xi_fr(pnx_fcw, ((double)(*(&l_240.f_8))) + ((double)((float)d62)));
    *(&l_240.f_8) = (float)((float)((double)((float)d65)));
    d66 = xi_fr(pnx_fcw, ((double)l_274.f_0) - ((double)g_1032961c));
    l_274.f_0 = (float)((float)((double)((float)d66)));
    if ((xi_fsw(d66, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_274_f = (double)((float)d66);
        loc_26c_f = (double)((float)d60);
        loc_268_f = (double)((float)d61);
        loc_264_f = (double)((float)d62);
        loc_240_f = (double)((float)d63);
        loc_23c_f = (double)((float)d64);
        loc_238_f = (double)((float)d65);
        goto L_100c65d6;
    }
    loc_274_f = (double)((float)d66);
    loc_26c_f = (double)((float)d60);
    loc_268_f = (double)((float)d61);
    loc_264_f = (double)((float)d62);
    loc_240_f = (double)((float)d63);
    loc_23c_f = (double)((float)d64);
    loc_238_f = (double)((float)d65);
L_100c665c:;
E_100c665c:;
    *out_eax = self->f_0;
    t67 = self->f_0;
    t68 = XI_CALL_AT(-636, (uintptr_t)((struct o_100c63d0_t3 *)t67)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t68;
E_100c6666:;
    ecx = (uintptr_t)(&l_240);
L_100c667c:;
E_100c667c:;
    l_280.f_0 = (uintptr_t)((struct o_10003890_v392 *)eax);
    l_284.f_0 = (uintptr_t)((struct o_10003890_v392 *)ecx);
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_26c);
    *out_edx = (uintptr_t)(&l_26c);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub((struct o_10003890_v392 *)(&l_26c), ((struct o_10003890_v392 *)ecx), ((struct o_10003890_v392 *)eax), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t71 = (uint32_t)(*out_edx);
    edx = t71;
E_100c6688:;
    loc_26c = *(uint32_t *)&l_26c.f_0;
    loc_268 = *(uint32_t *)&((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
    loc_264 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
    loc_260 = l_260.f_0;
    goto L_100c668b;
L_100c666c:;
E_100c666c:;
    *out_eax = self->f_0;
    t69 = self->f_0;
    t70 = XI_CALL_AT(-636, (uintptr_t)((struct o_100c63d0_t3 *)t69)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t70;
E_100c6676:;
    ecx = (uintptr_t)(&self->p_5c4);
    goto L_100c667c;
L_100c6ab5:;
E_100c6ab5:;
    *out_eax = self->f_0;
    t150 = self->f_0;
    t151 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t150)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t152 = (*out_ecx);
    eax = t151;
    ecx = t152;
E_100c6abf:;
    if (((uint8_t)eax) == 0u)
    {
        loc_21c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0;
        loc_210 = ((struct o_100013c0_t3 *)&l_214.f_4)->f_0;
        goto L_100c6b57;
    }
E_100c6ac7:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_5b4);
    l_28c.f_0 = (uintptr_t)(&l_220);
    *out_edx = (uintptr_t)(&l_220);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_220), (struct o_10026eb0_1 *)(&self->p_5b4), &pnx_callee_eax, out_edx);
    t153 = (*out_edx);
    edx = t153;
E_100c6ad8:;
    l_290.f_0 = (uintptr_t)(&l_26c);
    l_294.f_0 = (uintptr_t)(&l_214);
    *out_eax = (uintptr_t)(&l_26c);
    *out_ecx = (uintptr_t)(&l_214);
    t154 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_214), (struct o_10026eb0_1 *)(&l_26c), &pnx_callee_eax, out_edx);
    t155 = (*out_ecx);
    eax = t154;
    ecx = t155;
E_100c6ae7:;
    l_298.f_0 = (uintptr_t)(&l_220);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_220);
    YmCameraManager_fn_100274b0(&l_220, eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t156 = (*out_ecx);
    t157 = (*out_edx);
    ecx = t156;
    edx = t157;
E_100c6af1:;
    l_29c.f_0 = (uintptr_t)(&l_214);
    t158 = (uint32_t)YmCameraManager_fn_100274b0(&l_214, (uintptr_t)(&l_214), in_fswx, pnx_st, pnx_top, pnx_fcw);
    eax = t158;
E_100c6afe:;
    l_2a0.f_0 = (uintptr_t)(&l_214);
    l_2a4.f_0 = (uintptr_t)(&l_220);
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_214.f_4)->f_0 = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_214);
    *out_edx = (uintptr_t)(&l_220);
    t159 = sceVu0InnerProduct(&l_220, &l_214, pnx_st, pnx_top, pnx_fcw);
    t160 = (*out_ecx);
    t161 = (*out_edx);
    d162 = xi_fpop(pnx_st, pnx_top);
    eax = t159;
    ecx = t160;
    edx = t161;
    x0 = d162;
E_100c6b26:;
    if (!(x0 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_21c = 0u;
        loc_210 = 0u;
        goto L_100c6b57;
    }
E_100c6b36:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->a_b8[11]);
    l_28c.f_0 = (uintptr_t)(&l_230);
    *out_eax = (uintptr_t)(&self->a_b8[11]);
    *out_ecx = (uintptr_t)(&l_230);
    *out_edx = edx;
    t163 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_230), (struct o_10026eb0_1 *)(&self->a_b8[11]), &pnx_callee_eax, out_edx);
    t164 = (*out_ecx);
    t165 = (*out_edx);
    eax = t163;
    ecx = t164;
    edx = t165;
E_100c6b47:;
    x1 = (double)l_220.f_0;
    x0 = (double)((struct o_10005a40_v6653 *)&l_220.f_8)->f_0;
L_100c6c1f:;
E_100c6c1f:;
    d180 = (double)((float)(-xi_fr(pnx_fcw, atan2(x0, x1))));
    ((struct o_10005a40_v6653 *)&l_230.f_4)->f_0 = (float)((float)d180);
    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    loc_22c_f = d180;
L_100c6c29:;
E_100c6c29:;
    *(uint32_t *)&l_270 = 0x3e000000u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t181 = (Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t182 = (*out_ecx);
    t183 = (*out_edx);
    eax = t181;
    ecx = t182;
    edx = t183;
E_100c6c36:;
    if (((uint8_t)eax) != 0u)
    {
    E_100c6c3a:;
        *out_eax = self->f_0;
        *out_edx = edx;
        t184 = self->f_0;
        t185 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t184)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t186 = (*out_ecx);
        t187 = (*out_edx);
        eax = t185;
        ecx = t186;
        edx = t187;
    E_100c6c44:;
        if (eax != 0)
        {
        E_100c6c48:;
            *out_eax = eax;
            *out_edx = self->f_0;
            t188 = self->f_0;
            t189 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t188)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t190 = (*out_ecx);
            t191 = (*out_edx);
            eax = t189;
            ecx = t190;
            edx = t191;
        E_100c6c52:;
            *(uint32_t *)&l_270 = (uint32_t)eax;
            d192 = xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_10331364));
            l_270 = (float)((float)((double)((float)d192)));
        }
    }
E_100c6c64:;
    *out_ecx = ecx;
    *out_edx = edx;
    t193 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t194 = (*out_ecx);
    t195 = (*out_edx);
    d196 = xi_fpop(pnx_st, pnx_top);
    eax = t193;
    ecx = t194;
    edx = t195;
    x0 = d196;
E_100c6c69:;
    l_274.f_0 = (float)((float)((double)((float)x0)));
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_274_f = (double)((float)x0);
    }
    else
    {
        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_274_f = (double)((float)x0);
    E_100c6c80:;
        ebp = *(uint32_t *)&l_270;
    L_100c6c8a:;
    E_100c6c8a:;
        d197 = xi_fr(pnx_fcw, ((double)l_230.f_0) - ((double)self->f_61c));
        l_25c.f_0 = (float)((float)((double)((float)d197)));
        d198 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_230.f_4)->f_0) - ((double)self->f_620));
        l_258.f_0 = (float)((float)((double)((float)d198)));
        d199 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_230.f_8)->f_0) - ((double)self->f_624));
        l_254.f_0 = (float)((float)((double)((float)d199)));
        if ((xi_fsw((double)((float)d197), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((float)d197), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            loc_25c_f = (double)((float)d197);
            loc_258_f = (double)((float)d198);
            loc_254_f = (double)((float)d199);
        }
        else
        {
            eax = xi_fsw((double)((float)d197), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            loc_25c_f = (double)((float)d197);
            loc_258_f = (double)((float)d198);
            loc_254_f = (double)((float)d199);
        E_100c6cc3:;
            d200 = xi_fr(pnx_fcw, loc_25c_f - ((double)g_10329d2c));
            l_25c.f_0 = (float)((float)((double)((float)d200)));
            loc_25c_f = (double)((float)d200);
        }
    E_100c6cd1:;
        if (!(loc_25c_f < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_25c_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_25c_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c6ce2:;
            d201 = xi_fr(pnx_fcw, loc_25c_f + ((double)g_10329d2c));
            l_25c.f_0 = (float)((float)((double)((float)d201)));
            loc_25c_f = (double)((float)d201);
        }
    E_100c6cf0:;
        if ((xi_fsw(loc_258_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_258_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(loc_258_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100c6d03:;
            d202 = xi_fr(pnx_fcw, loc_258_f - ((double)g_10329d2c));
            l_258.f_0 = (float)((float)((double)((float)d202)));
            loc_258_f = (double)((float)d202);
        }
    E_100c6d11:;
        if (!(loc_258_f < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_258_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_258_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c6d22:;
            d203 = xi_fr(pnx_fcw, loc_258_f + ((double)g_10329d2c));
            l_258.f_0 = (float)((float)((double)((float)d203)));
            loc_258_f = (double)((float)d203);
        }
    E_100c6d30:;
        if ((xi_fsw(loc_254_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_254_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(loc_254_f, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100c6d43:;
            d204 = xi_fr(pnx_fcw, loc_254_f - ((double)g_10329d2c));
            l_254.f_0 = (float)((float)((double)((float)d204)));
            loc_254_f = (double)((float)d204);
        }
    E_100c6d51:;
        if (loc_254_f < ((double)g_10329d28))
        {
        E_100c6d62:;
            d205 = xi_fr(pnx_fcw, loc_254_f + ((double)g_10329d2c));
            l_254.f_0 = (float)((float)((double)((float)d205)));
            loc_254_f = (double)((float)d205);
        }
    E_100c6d70:;
        *(uint32_t *)&l_288 = (uint32_t)ebp;
        l_28c.f_0 = (uintptr_t)(&l_25c);
        *out_eax = (uintptr_t)(&l_25c);
        *out_edx = edx;
        t206 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_25c), xi_as_f32((uint32_t)ebp), &pnx_callee_eax), pnx_callee_eax);
        t207 = (*out_edx);
        eax = t206;
        edx = t207;
    E_100c6d7b:;
        l_290.f_0 = (uintptr_t)(&l_25c);
        l_294.f_0 = (uintptr_t)(&self->f_61c);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_25c);
        *out_edx = edx;
        t208 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_61c), (struct o_10003890_v392 *)(&l_25c));
        t209 = (*out_ecx);
        t210 = (*out_edx);
        eax = t208;
        ecx = t209;
        edx = t210;
    E_100c6d86:;
        d211 = xi_fr(pnx_fcw, ((double)l_274.f_0) - ((double)g_1032961c));
        l_274.f_0 = (float)((float)((double)((float)d211)));
        if ((xi_fsw(d211, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d211, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            loc_274_f = (double)((float)d211);
            goto L_100c6c8a;
        }
        eax = xi_fsw(d211, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_274_f = (double)((float)d211);
    }
E_100c6daa:;
    d212 = (double)self->f_61c;
    if ((xi_fsw(d212, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d212, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d212, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c6dc5:;
        d213 = xi_fr(pnx_fcw, ((double)self->f_61c) - ((double)g_10329d2c));
        self->f_61c = (float)((float)d213);
    }
E_100c6dcf:;
    d214 = (double)self->f_61c;
    if (!(d214 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d214, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d214, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c6dde:;
        d215 = xi_fr(pnx_fcw, ((double)self->f_61c) + ((double)g_10329d2c));
        self->f_61c = (float)((float)d215);
    }
E_100c6de8:;
    d216 = (double)self->f_620;
    if ((xi_fsw(d216, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d216, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d216, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c6dfd:;
        d217 = xi_fr(pnx_fcw, ((double)self->f_620) - ((double)g_10329d2c));
        self->f_620 = (float)((float)d217);
    }
E_100c6e0f:;
    d218 = (double)self->f_620;
    if (!(d218 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d218, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d218, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c6e22:;
        d219 = xi_fr(pnx_fcw, ((double)self->f_620) + ((double)g_10329d2c));
        self->f_620 = (float)((float)d219);
    }
E_100c6e34:;
    d220 = (double)self->f_624;
    if ((xi_fsw(d220, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d220, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d220, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c6e49:;
        d221 = xi_fr(pnx_fcw, ((double)self->f_624) - ((double)g_10329d2c));
        self->f_624 = (float)((float)d221);
    }
E_100c6e5b:;
    d222 = (double)self->f_624;
    if (!(d222 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d222, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d222, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c6e6e:;
        d223 = xi_fr(pnx_fcw, ((double)self->f_624) + ((double)g_10329d2c));
        self->f_624 = (float)((float)d223);
    }
E_100c6e80:;
    if (((uint8_t)ebx) != 0u)
    {
    E_100c6e88:;
        if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        E_100c6e95:;
            *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->f_61c);
            l_28c.f_0 = (uintptr_t)(&self->f_44);
            *out_eax = eax;
            *out_edx = edx;
            t224 = fn_10026e90((struct o_10026e90_0 *)(&self->f_44), (struct o_10026e90_1 *)(&self->f_61c), out_edx);
            t225 = (*out_edx);
            eax = t224;
            edx = t225;
        E_100c6e9f:;
            d226 = (double)self->f_44;
            if ((xi_fsw(d226, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d226, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d226, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_100c6eb3:;
                d227 = xi_fr(pnx_fcw, ((double)self->f_44) - ((double)g_10329d2c));
                self->f_44 = (float)((float)d227);
            }
        E_100c6ebd:;
            d228 = (double)self->f_44;
            if (!(d228 < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d228, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d228, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c6ecc:;
                d229 = xi_fr(pnx_fcw, ((double)self->f_44) + ((double)g_10329d2c));
                self->f_44 = (float)((float)d229);
            }
        E_100c6ed6:;
            d230 = (double)self->f_48;
            if ((xi_fsw(d230, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d230, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d230, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_100c6ee8:;
                d231 = xi_fr(pnx_fcw, ((double)self->f_48) - ((double)g_10329d2c));
                self->f_48 = (float)((float)d231);
            }
        E_100c6ef4:;
            d232 = (double)self->f_48;
            if (!(d232 < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d232, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d232, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c6f04:;
                d233 = xi_fr(pnx_fcw, ((double)self->f_48) + ((double)g_10329d2c));
                self->f_48 = (float)((float)d233);
            }
        E_100c6f10:;
            d234 = (double)self->f_4c;
            if ((xi_fsw(d234, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d234, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d234, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_100c6f22:;
                d235 = xi_fr(pnx_fcw, ((double)self->f_4c) - ((double)g_10329d2c));
                self->f_4c = (float)((float)d235);
            }
        E_100c6f2e:;
            d236 = (double)self->f_4c;
            if (!(d236 < ((double)g_10329d28)))
            {
                loc_274_f = (double)l_274.f_0;
            }
            else
            {
            E_100c6f3e:;
                d237 = xi_fr(pnx_fcw, ((double)self->f_4c) + ((double)g_10329d2c));
                self->f_4c = (float)((float)d237);
                loc_274_f = (double)l_274.f_0;
            }
        }
    }
    goto L_100c6f4a;
L_100c6b57:;
E_100c6b57:;
    d166 = (double)((struct o_100c63d0_v5265 *)&l_26c.f_4)->f_0;
    if (!(d166 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d166, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c6b7c:;
        d169 = (double)((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
        d170 = (double)l_26c.f_0;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d169 * d169) + xi_fr(pnx_fcw, d170 * d170));
    }
    else
    {
    E_100c6b68:;
        *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_26c);
        l_28c.f_0 = (uintptr_t)(&l_26c);
        *out_eax = (uintptr_t)(&l_26c);
        t167 = sceVu0InnerProduct((struct o_10003890_v392 *)(&l_26c), (struct o_10003890_v392 *)(&l_26c), pnx_st, pnx_top, pnx_fcw);
        d168 = xi_fpop(pnx_st, pnx_top);
        eax = t167;
        x0 = d168;
    E_100c6b77:;
        loc_21c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_220.f_4)->f_0;
        loc_210 = ((struct o_100013c0_t3 *)&l_214.f_4)->f_0;
    }
E_100c6b8e:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->a_b8[11]);
    l_28c.f_0 = (uintptr_t)(&l_230);
    d171 = (double)((float)xi_fr(pnx_fcw, sqrt(x0)));
    l_270 = (float)((float)d171);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_230);
    t172 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_230), (struct o_10026eb0_1 *)(&self->a_b8[11]), &pnx_callee_eax, out_edx);
    t173 = (*out_edx);
    eax = t172;
    edx = t173;
E_100c6ba5:;
    if (self->f_70 == 0)
    {
        ecx = self->f_70;
        goto L_100c6bb8;
    }
    ecx = self->f_70;
E_100c6baf:;
    *out_edx = edx;
    t174 = (uintptr_t)Entity_GetIndexedPtr((struct o_10097a40_0 *)((struct o_10084aa0_1 *)ecx));
    t175 = (*out_ecx);
    t176 = (*out_edx);
    eax = t174;
    ecx = t175;
    edx = t176;
E_100c6bb4:;
    if (eax != 0)
    {
        loc_22c_f = (double)((struct o_10005a40_v6653 *)&l_230.f_4)->f_0;
        goto L_100c6c29;
    }
L_100c6bb8:;
E_100c6bb8:;
    d177 = (double)l_270;
    if ((xi_fsw(d177, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d177, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        loc_22c_f = (double)((struct o_10005a40_v6653 *)&l_230.f_4)->f_0;
        goto L_100c6c29;
    }
    eax = xi_fsw(d177, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_100c6bcb:;
    d178 = (double)((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
    if (!(d178 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d178, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d178, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
    E_100c6be0:;
        x0 = -x0;
    }
E_100c6be2:;
    if ((xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100c6c17;
    }
    eax = xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
E_100c6bf1:;
    d179 = (double)l_26c.f_0;
    if (!(d179 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d179, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)l_26c.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d179, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)l_26c.f_0;
    E_100c6c06:;
        x0 = -x0;
    }
E_100c6c08:;
    if ((xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_22c_f = (double)((struct o_10005a40_v6653 *)&l_230.f_4)->f_0;
        goto L_100c6c29;
    }
    eax = xi_fsw(x0, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
L_100c6c17:;
E_100c6c17:;
    x1 = (double)l_26c.f_0;
    x0 = (double)((struct o_10005a40_v6653 *)&l_26c.f_8)->f_0;
    goto L_100c6c1f;
L_100c6fad:;
E_100c6fad:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_240);
    l_28c.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_100c63d0_v4843 **)edi));
    t245 = *((struct o_100c63d0_v4843 **)edi);
    t246 = XI_CALL_AT(-644, (uintptr_t)t245->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c63d0_v4843 **)edi), (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&l_240));
    t247 = (*out_edx);
    eax = t246;
    edx = t247;
    goto L_100c6fbd;
L_100c70e6:;
E_100c70e6:;
    self->f_7a4 = 0xffffffffu;
    goto L_100c70ec;
L_100c72b1:;
E_100c72b1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t345 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t346 = (*out_edx);
    eax = t345;
    edx = t346;
E_100c72b6:;
    l_284.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t347 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
    t348 = (*out_edx);
    eax = t347;
    edx = t348;
E_100c72be:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c72d5;
    }
E_100c72c4:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_eax = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_edx = edx;
    {
        l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
        t349 = (XI_AT(-648) XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch((struct o_100c9330_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t350 = (*out_edx);
    eax = t349;
    edx = t350;
E_100c72ce:;
    edi = eax;
    goto L_100c759f;
L_100c72d5:;
E_100c72d5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t405 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t406 = (*out_edx);
    eax = t405;
    edx = t406;
E_100c72da:;
    if (eax == 6u)
    {
        goto L_100c73f8;
    }
E_100c72e3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t407 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t408 = (*out_edx);
    eax = t407;
    edx = t408;
E_100c72ea:;
    if (eax == 0x26u)
    {
        goto L_100c73f8;
    }
E_100c72f3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t409 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t410 = (*out_edx);
    eax = t409;
    edx = t410;
E_100c72fa:;
    if (eax == 0x27u)
    {
        goto L_100c73f8;
    }
E_100c7303:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t411 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t412 = (*out_edx);
    eax = t411;
    edx = t412;
E_100c730a:;
    if (eax == 0x28u)
    {
        goto L_100c73f8;
    }
E_100c7313:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t413 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t414 = (*out_edx);
    eax = t413;
    edx = t414;
E_100c731a:;
    if (eax == 0x29u)
    {
        goto L_100c73f8;
    }
E_100c7323:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t415 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t416 = (*out_edx);
    eax = t415;
    edx = t416;
E_100c732a:;
    if (eax == 0x2au)
    {
        goto L_100c73f8;
    }
E_100c7333:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t417 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t418 = (*out_edx);
    eax = t417;
    edx = t418;
E_100c733a:;
    if (eax == 0x2bu)
    {
        goto L_100c73f8;
    }
E_100c7343:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t419 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t420 = (*out_edx);
    eax = t419;
    edx = t420;
E_100c734a:;
    if (eax == 0x32u)
    {
        goto L_100c73f8;
    }
E_100c7353:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t421 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t422 = (*out_edx);
    eax = t421;
    edx = t422;
E_100c735a:;
    if (eax == 0x38u)
    {
        goto L_100c73f8;
    }
E_100c7363:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t423 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t424 = (*out_edx);
    eax = t423;
    edx = t424;
E_100c736a:;
    if (eax == 0x39u)
    {
        goto L_100c73f8;
    }
E_100c7373:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t425 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t426 = (*out_edx);
    eax = t425;
    edx = t426;
E_100c737a:;
    if (eax == 0x3au)
    {
        goto L_100c73f8;
    }
E_100c737f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t427 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t428 = (*out_edx);
    eax = t427;
    edx = t428;
E_100c7386:;
    if (eax == 0x3bu)
    {
        goto L_100c73f8;
    }
E_100c738b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t429 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t430 = (*out_edx);
    eax = t429;
    edx = t430;
E_100c7392:;
    if (eax == 0x3cu)
    {
        goto L_100c73f8;
    }
E_100c7397:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t431 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t432 = (*out_edx);
    eax = t431;
    edx = t432;
E_100c739e:;
    if (eax == 0x3du)
    {
        goto L_100c73f8;
    }
E_100c73a3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t433 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t434 = (*out_edx);
    eax = t433;
    edx = t434;
E_100c73aa:;
    if (eax == 0x3eu)
    {
        goto L_100c73f8;
    }
E_100c73af:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t435 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t436 = (*out_edx);
    eax = t435;
    edx = t436;
E_100c73b6:;
    if (eax == 0x33u)
    {
        goto L_100c73f8;
    }
E_100c73bb:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t437 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t438 = (*out_edx);
    eax = t437;
    edx = t438;
E_100c73c2:;
    if (eax == 0x34u)
    {
        goto L_100c73f8;
    }
E_100c73c7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t439 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t440 = (*out_edx);
    eax = t439;
    edx = t440;
E_100c73ce:;
    if (eax == 0x35u)
    {
        goto L_100c73f8;
    }
E_100c73d3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t441 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t442 = (*out_edx);
    eax = t441;
    edx = t442;
E_100c73da:;
    l_284.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t443 = XiActor_fn_10084330((struct o_10056ce0_3 *)self, (*out_eax), (*out_eax), eax);
    t444 = (*out_edx);
    eax = t443;
    edx = t444;
E_100c73e2:;
    if (((uint8_t)eax) == 0u)
    {
        edi = 0u;
    }
    else
    {
    E_100c73ea:;
        *out_eax = eax;
        *out_edx = edx;
        t445 = (XI_AT(-644) XiSkeletonActor_XiSkeletonActor_update_turn_while_idle((struct o_100caf90_0 *)self, in_df, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        t446 = (*out_edx);
        eax = t445;
        edx = t446;
    E_100c73f1:;
        edi = eax;
    }
    goto L_100c759f;
L_100c73f8:;
E_100c73f8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t447 = (XI_AT(-644) XiSkeletonActor_XiSkeletonActor_update_turn_while_moving(0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t448 = (*out_edx);
    eax = t447;
    edx = t448;
E_100c73ff:;
    edi = eax;
    goto L_100c759f;
L_100c7406:;
E_100c7406:;
    if (self->f_102_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_102_1;
        goto L_100c741c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_102_1;
L_100c7410:;
E_100c7410:;
    *out_eax = eax;
    *out_edx = edx;
    t351 = (XI_AT(-644) BlowBackProc_15XiSkeletonActorFv_native((struct o_100ca8c0_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, pnx_st, pnx_top, pnx_fcw, out_edx));
    t352 = (*out_edx);
    eax = t351;
    edx = t352;
E_100c7417:;
    edi = 0u;
    goto L_100c759f;
L_100c741c:;
E_100c741c:;
    if (self->f_101_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_101_1;
        goto L_100c7446;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_101_1;
E_100c7426:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t353 = self->f_0;
    t354 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t353)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t355 = (*out_edx);
    eax = t354;
    edx = t355;
E_100c7430:;
    if (eax != 0)
    {
        goto L_100c7446;
    }
E_100c7434:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t356 = self->f_0;
    t357 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t356)->f_394, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t358 = (*out_edx);
    eax = t357;
    edx = t358;
E_100c743e:;
    if (eax == 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
L_100c7446:;
E_100c7446:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
L_100c7598:;
E_100c7598:;
    *out_ebx = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    t449 = ((XI_AT(-648) XiSkeletonActor_DefaultMove(0u, (struct o_100c83c0_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100c83c0_1 *)(*out_esi), (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t450 = (*out_edx);
    eax = t449;
    edx = t450;
    edi = 0u;
    goto L_100c759f;
L_100c7450:;
E_100c7450:;
    if (self->f_103_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_103_1;
        goto L_100c7593;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_103_1;
E_100c745e:;
    if (self->f_104_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_104_1;
        goto L_100c7593;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_104_1;
E_100c746c:;
    if (self->f_101_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_101_1;
        goto L_100c7593;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_101_1;
E_100c747a:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t359 = self->f_0;
    t360 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t359)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t361 = (*out_edx);
    eax = t360;
    edx = t361;
E_100c7484:;
    if (eax != 0)
    {
        goto L_100c7593;
    }
E_100c748c:;
    *out_eax = self->f_0;
    t362 = self->f_0;
    t363 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t362)->f_394, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t363;
E_100c7496:;
    if (eax != 0)
    {
        goto L_100c7593;
    }
E_100c749e:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t364 = self->f_0;
    t365 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t364)->f_3a4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t366 = (*out_edx);
    eax = t365;
    edx = t366;
E_100c74a8:;
    if (eax != 0)
    {
        goto L_100c7593;
    }
E_100c74b0:;
    if (self->f_102_1 == 0u)
    {
        goto L_100c74c6;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_102_1;
E_100c74bc:;
    *out_eax = eax;
    *out_edx = edx;
    t367 = (XI_AT(-644) BlowBackProc_15XiSkeletonActorFv_native((struct o_100ca8c0_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, pnx_st, pnx_top, pnx_fcw, out_edx));
    t368 = (*out_edx);
    eax = t367;
    edx = t368;
E_100c74c1:;
    edi = 0u;
    goto L_100c759f;
L_100c74c6:;
E_100c74c6:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t369 = self->f_0;
    t370 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t369)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t371 = (*out_edx);
    eax = t370;
    edx = t371;
E_100c74ce:;
    if (eax != 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c74d6:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t372 = self->f_0;
    t373 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t372)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t374 = (*out_edx);
    eax = t373;
    edx = t374;
E_100c74e0:;
    if (eax != 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c74e8:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t375 = self->f_0;
    t376 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t375)->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
E_100c74f2:;
    if (eax != 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c74fa:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t378 = self->f_0;
    t379 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t378)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t380 = (*out_edx);
    eax = t379;
    edx = t380;
E_100c7504:;
    if (eax != 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c750c:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t381 = self->f_0;
    t382 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t381)->f_378, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t383 = (*out_edx);
    eax = t382;
    edx = t383;
E_100c7516:;
    if (eax != 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c751e:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t384 = self->f_0;
    t385 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t384)->f_384, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t386 = (*out_edx);
    eax = t385;
    edx = t386;
E_100c7528:;
    if (eax != 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c752c:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t387 = self->f_0;
    t388 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t387)->f_394, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t389 = (*out_edx);
    eax = t388;
    edx = t389;
E_100c7536:;
    if (eax != 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c753a:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t390 = self->f_0;
    t391 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t390)->f_3a4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t392 = (*out_edx);
    eax = t391;
    edx = t392;
E_100c7544:;
    if (eax != 0)
    {
        edi = 0u;
        goto L_100c759f;
    }
E_100c7548:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t393 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t394 = (*out_edx);
    eax = t393;
    edx = t394;
E_100c754f:;
    l_284.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t395 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
    t396 = (*out_edx);
    eax = t395;
    edx = t396;
E_100c7557:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c756b;
    }
E_100c755d:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_eax = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_edx = edx;
    {
        l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
        pnx_callee_eax = (*out_eax);
        t397 = (XI_AT(-648) XiSkeletonActor_XiSkeletonActor_update_turn_toward_target(0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t398 = (*out_edx);
    eax = t397;
    edx = t398;
E_100c7567:;
    edi = eax;
    goto L_100c759f;
L_100c756b:;
E_100c756b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t399 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t400 = (*out_edx);
    eax = t399;
    edx = t400;
E_100c7570:;
    l_284.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t401 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
    t402 = (*out_edx);
    eax = t401;
    edx = t402;
E_100c7578:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c758c;
    }
E_100c757c:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *out_eax = eax;
    *out_edx = edx;
    {
        l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
        t403 = (XI_AT(-648) XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch((struct o_100c9330_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t404 = (*out_edx);
    eax = t403;
    edx = t404;
E_100c7588:;
    edi = eax;
    goto L_100c759f;
L_100c758c:;
E_100c758c:;
    goto L_100c72d5;
L_100c7593:;
E_100c7593:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    edx = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    goto L_100c7598;
L_100c75c4:;
E_100c75c4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t454 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t455 = (*out_edx);
    eax = t454;
    edx = t455;
E_100c75cb:;
    l_284.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t456 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
    t457 = (*out_edx);
    eax = t456;
    edx = t457;
E_100c75d3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c75ea;
    }
E_100c75d7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t458 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t459 = (*out_edx);
    eax = t458;
    edx = t459;
E_100c75de:;
    l_284.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t460 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
    t461 = (*out_edx);
    eax = t460;
    edx = t461;
E_100c75e6:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c75f1;
    }
L_100c75ea:;
E_100c75ea:;
    *out_edx = edx;
    t462 = (XiSkeletonActor_XiSkeletonActor_BlinkEyeProc(-644, 0x0u, (uintptr_t)self, eax, (*out_edx), (*out_esi), in_fswx, (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t463 = (*out_edx);
    eax = t462;
    edx = t463;
L_100c75f1:;
E_100c75f1:;
    l_284.f_0 = edi;
    *out_eax = eax;
    t464 = (XI_AT(-648) XiSkeletonActor_CXiSkeletonActor_CopyModelValuesTo((struct o_100cb390_0 *)self, edi, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t464;
E_100c75f9:;
    t465 = self->f_798;
    l_284.f_0 = t465;
    *out_edx = t465;
    ((XI_AT(-648) XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend((struct o_100cb390_0 *)self, t465, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t466 = (*out_edx);
    edx = t466;
L_100c7607:;
E_100c7607:;
    l_284.f_0 = (uintptr_t)(((struct o_100c63d0_v5265 *)&l_26c.f_4));
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_6a8);
    *out_edx = edx;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->p_6a8), (struct o_10026eb0_1 *)(((struct o_100c63d0_v5265 *)&l_26c.f_4)), &pnx_callee_eax, out_edx);
    t467 = (*out_edx);
    edx = t467;
E_100c7618:;
    if ((*(uint32_t *)&self->f_b4) == 0u)
    {
        eax = *(uint32_t *)&self->f_b4;
    }
    else
    {
        eax = *(uint32_t *)&self->f_b4;
    E_100c7625:;
        *(uint32_t *)&l_26c.f_0 = (uint32_t)eax;
        *out_eax = eax;
        *out_edx = edx;
        t468 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_26c), (*out_edx), out_edx);
        t469 = (*out_edx);
        eax = t468;
        edx = t469;
    E_100c7632:;
        if (((uint8_t)eax) != 0u)
        {
        E_100c7636:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t470 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t471 = (*out_edx);
            eax = t470;
            edx = t471;
        E_100c763d:;
            if (eax == 0x1cu)
            {
                goto L_100c766f;
            }
            edi = eax;
        E_100c7644:;
            if (edi == 0x1fu)
            {
                goto L_100c766f;
            }
        E_100c7649:;
            if (edi == 0)
            {
                goto L_100c766f;
            }
        E_100c764d:;
            if (edi == 1u)
            {
                goto L_100c766f;
            }
        E_100c7652:;
            if (edi == 4u)
            {
                goto L_100c766f;
            }
        E_100c7657:;
            l_284.f_0 = edi;
            *out_eax = eax;
            *out_edx = edx;
            t472 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), edi);
            t473 = (*out_edx);
            eax = t472;
            edx = t473;
        E_100c765f:;
            if (((uint8_t)eax) != 0u)
            {
                goto L_100c766f;
            }
        E_100c7663:;
            l_284.f_0 = edi;
            *out_eax = eax;
            *out_edx = edx;
            t474 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, edi);
            t475 = (*out_edx);
            eax = t474;
            edx = t475;
        E_100c766b:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_100c7676;
            }
        L_100c766f:;
        E_100c766f:;
            *out_ebx = 0xffffffffu;
            *out_eax = eax;
            t476 = ((XI_AT(-644) PlayFootSteps_15XiSkeletonActorFv_native(0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            eax = t476;
        }
    }
L_100c7676:;
E_100c7676:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t477 = self->f_0;
    t478 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t477)->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t479 = (*out_edx);
    d480 = xi_fpop(pnx_st, pnx_top);
    eax = t478;
    edx = t479;
    x0 = d480;
E_100c7680:;
    if (((uint8_t)eax) == 1u)
    {
    E_100c7684:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t481 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t482 = (*out_edx);
        eax = t481;
        edx = t482;
    E_100c768b:;
        l_284.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t483 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
        t484 = (*out_edx);
        eax = t483;
        edx = t484;
    E_100c7693:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_100c76aa;
        }
    E_100c7697:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t485 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t486 = (*out_edx);
        eax = t485;
        edx = t486;
    E_100c769e:;
        l_284.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t487 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
        t488 = (*out_edx);
        eax = t487;
        edx = t488;
    E_100c76a6:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_100c76c0;
        }
    L_100c76aa:;
    E_100c76aa:;
        if (self->f_768 == 0)
        {
            goto L_100c76f6;
        }
        ecx = (uintptr_t)self->f_768;
    E_100c76b4:;
        *out_eax = (uintptr_t)(*((struct o_1009d0f0_v652 **)ecx));
        *out_edx = edx;
        t489 = *((struct o_1009d0f0_v652 **)ecx);
        t490 = XI_CALL_AT(-640, (uintptr_t)t489->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d0f0_v652 **)ecx), (uintptr_t)0u, 0u);
        t491 = (*out_edx);
        eax = t490;
        edx = t491;
    E_100c76bc:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_100c76f6;
        }
    L_100c76c0:;
    E_100c76c0:;
        t492 = *(uint32_t *)&self->f_59c;
        *(uint32_t *)&l_26c.f_0 = (uint32_t)t492;
        *out_edx = edx;
        t493 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t494 = (*out_edx);
        d495 = xi_fpop(pnx_st, pnx_top);
        eax = t493;
        edx = t494;
        x1 = d495;
    E_100c76cf:;
        d496 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)g_1032b088)) + ((double)l_26c.f_0));
        if ((xi_fsw(d496, (double)g_1032961c, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d496, (double)g_1032961c, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
            x1 = d496;
        }
        else
        {
            eax = xi_fsw(d496, (double)g_1032961c, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
            x1 = d496;
        E_100c76e8:;
            x1 = (double)g_1032961c;
        }
    E_100c76f0:;
        self->f_59c = (float)((float)x1);
    }
L_100c76f6:;
E_100c76f6:;
    l_284.f_0 = (uintptr_t)(&g_104574b8);
    *(uint32_t *)&l_288 = 0x100u;
    *out_eax = eax;
    *out_edx = edx;
    t497 = g_1045666c;
    t498 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)t497, 0x100u, (uintptr_t)(&g_104574b8), out_ecx, out_edx);
    t499 = (*out_ecx);
    t500 = (*out_edx);
    eax = t498;
    ecx = t499;
    edx = t500;
E_100c770b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t501 = Camera_GetFloat2DC(pnx_st, pnx_top, pnx_fcw);
    t502 = (*out_ecx);
    t503 = (*out_edx);
    d504 = xi_fpop(pnx_st, pnx_top);
    eax = t501;
    ecx = t502;
    edx = t503;
    x1 = d504;
E_100c7710:;
    l_244 = (float)((float)((double)((float)x1)));
    *out_eax = eax;
    *out_edx = edx;
    t505 = (uint32_t)Camera_GetFloat2E0(pnx_st, pnx_top, pnx_fcw);
    t506 = (*out_edx);
    d507 = xi_fpop(pnx_st, pnx_top);
    eax = t505;
    edx = t506;
    x1 = d507;
E_100c7719:;
    *(uint32_t *)&l_26c.f_0 = 0u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t508 = (MathVector_ReturnThis((uintptr_t)(&l_17c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t508;
E_100c772f:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t509 = self->f_0;
    t510 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t509)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t511 = (*out_edx);
    d512 = xi_fpop(pnx_st, pnx_top);
    eax = t510;
    edx = t511;
    x1 = d512;
E_100c7739:;
    if (!(x1 < ((double)g_103295d8)))
    {
    E_100c778c:;
        *out_eax = self->f_0;
        t519 = self->f_0;
        t520 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t519)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        d521 = xi_fpop(pnx_st, pnx_top);
        eax = t520;
        x1 = d521;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_100c7746:;
        d513 = (double)self->f_760;
        if (!(d513 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d513, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        E_100c7784:;
            x1 = (double)self->f_760;
        }
        else
        {
        E_100c7759:;
            *out_eax = self->f_0;
            t514 = self->f_0;
            t515 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t514)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            d516 = xi_fpop(pnx_st, pnx_top);
            eax = t515;
            x1 = d516;
        E_100c7763:;
            if (!(x1 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            E_100c7778:;
                *out_eax = eax;
                t517 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)self->f_0)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                d518 = xi_fpop(pnx_st, pnx_top);
                eax = t517;
                x1 = d518;
            E_100c7782:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            E_100c7770:;
                x1 = (double)self->f_754;
            }
        }
    }
E_100c7796:;
    ((struct o_10005a40_v6653 *)&l_220.f_4)->f_0 = (float)((float)((double)((float)x1)));
    *out_eax = eax;
    *out_edx = self->f_0;
    t522 = self->f_0;
    t523 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t522)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t524 = (*out_edx);
    d525 = xi_fpop(pnx_st, pnx_top);
    eax = t523;
    edx = t524;
    x1 = d525;
E_100c77a4:;
    if (!(x1 < ((double)g_103295d8)))
    {
    E_100c77f7:;
        *out_eax = self->f_0;
        t532 = self->f_0;
        t533 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t532)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        d534 = xi_fpop(pnx_st, pnx_top);
        eax = t533;
        x1 = d534;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_100c77b1:;
        d526 = (double)self->f_75c;
        if (!(d526 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d526, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        E_100c77ef:;
            x1 = (double)self->f_75c;
        }
        else
        {
        E_100c77c4:;
            *out_eax = self->f_0;
            t527 = self->f_0;
            t528 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t527)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            d529 = xi_fpop(pnx_st, pnx_top);
            eax = t528;
            x1 = d529;
        E_100c77ce:;
            if (!(x1 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            E_100c77e3:;
                *out_eax = eax;
                t530 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)self->f_0)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                d531 = xi_fpop(pnx_st, pnx_top);
                eax = t530;
                x1 = d531;
            E_100c77ed:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            E_100c77db:;
                x1 = (double)self->f_754;
            }
        }
    }
E_100c7801:;
    ((struct o_10005a40_v6653 *)&l_220.f_8)->f_0 = (float)((float)((double)((float)x1)));
    *out_eax = eax;
    *out_edx = self->f_0;
    t535 = self->f_0;
    t536 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t535)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t537 = (*out_edx);
    eax = t536;
    edx = t537;
E_100c780f:;
    if (!(x0 < ((double)g_103295d8)))
    {
    E_100c7862:;
        *out_eax = self->f_0;
        *out_edx = edx;
        t547 = self->f_0;
        t548 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t547)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t549 = (*out_edx);
        d550 = xi_fpop(pnx_st, pnx_top);
        eax = t548;
        edx = t549;
        x0 = d550;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c781c:;
        d538 = (double)self->f_758;
        if (!(d538 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d538, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c785a:;
            x0 = (double)self->f_758;
        }
        else
        {
        E_100c782f:;
            *out_eax = self->f_0;
            *out_edx = edx;
            t539 = self->f_0;
            t540 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t539)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t541 = (*out_edx);
            d542 = xi_fpop(pnx_st, pnx_top);
            eax = t540;
            edx = t541;
            x0 = d542;
        E_100c7839:;
            if (!(x0 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c784e:;
                *out_eax = eax;
                *out_edx = self->f_0;
                t543 = self->f_0;
                t544 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t543)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t545 = (*out_edx);
                d546 = xi_fpop(pnx_st, pnx_top);
                eax = t544;
                edx = t545;
                x0 = d546;
            E_100c7858:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c7846:;
                x0 = (double)self->f_754;
            }
        }
    }
E_100c786c:;
    l_214.f_0 = (float)((float)((double)((float)x0)));
    l_284.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_220.f_4));
    *out_eax = eax;
    t551 = (uint32_t)KzObject_SetScale((struct o_10027b30_0 *)(&l_17c), (struct o_1000d950_0 *)(((struct o_10005a40_v6653 *)&l_220.f_4)));
    eax = t551;
E_100c7881:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t552 = self->f_0;
    t553 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t552)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t554 = (*out_edx);
    eax = t553;
    edx = t554;
E_100c788b:;
    d555 = xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)eax)->f_4) + ((double)g_10331360));
    l_270 = (float)((float)((double)((float)d555)));
    if ((xi_fsw(d555, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d555, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_270_f = (double)((float)d555);
    }
    else
    {
        eax = xi_fsw(d555, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_270_f = (double)((float)d555);
    E_100c78a7:;
        d556 = xi_fr(pnx_fcw, loc_270_f - ((double)g_10329d2c));
        l_270 = (float)((float)((double)((float)d556)));
        loc_270_f = (double)((float)d556);
    }
E_100c78b5:;
    if (loc_270_f < ((double)g_10329d28))
    {
    E_100c78c6:;
        d557 = xi_fr(pnx_fcw, loc_270_f + ((double)g_10329d2c));
        l_270 = (float)((float)((double)((float)d557)));
        loc_270_f = (double)((float)d557);
    }
E_100c78d4:;
    l_284.f_0 = (uint32_t)cow_f2bits(loc_270_f);
    *out_eax = cow_f2bits(loc_270_f);
    t558 = (XI_AT(-648) matrix44_rotate_y((void *)(&l_17c), xi_as_f32(cow_f2bits(loc_270_f)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    eax = t558;
E_100c78e5:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t559 = self->f_0;
    t560 = XI_CALL_AT(-640, (uintptr_t)((struct o_100c63d0_t3 *)t559)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t561 = (*out_edx);
    d562 = xi_fpop(pnx_st, pnx_top);
    eax = t560;
    edx = t561;
    x0 = d562;
E_100c78ef:;
    l_284.f_0 = eax;
    *out_edx = edx;
    KzObject_GetPos((struct o_10027cf0_0 *)(&l_17c), (struct o_10027cf0_1 *)eax);
    t563 = (*out_edx);
    edx = t563;
E_100c78fc:;
    l_284.f_0 = 0u;
    *out_eax = self->f_0;
    *out_edx = edx;
    t564 = self->f_0;
    t565 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t564)->f_3c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t566 = (*out_edx);
    eax = t565;
    edx = t566;
E_100c7908:;
    if (eax != 0)
    {
        goto L_100c7926;
    }
E_100c790c:;
    t567 = self->f_b2_1;
    self->f_b0_1 = (uint8_t)1u;
    self->f_b2_1 = (uint8_t)((uint8_t)(t567 | 1u));
    eax = (((uint32_t)eax | t567) & 0xffffff00u) | ((uint8_t)(t567 | 1u));
    ebx = 0xffffffffu;
    loc_284 = 0u;
L_100c7c14:;
E_100c7c14:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t611 = 0u;
    t612 = (*out_edx);
    eax = t611;
    edx = t612;
E_100c7c20:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t613 = (MathVector_ReturnThis((uintptr_t)(&l_1d8), &pnx_callee_eax), pnx_callee_eax);
    }
    t614 = (*out_edx);
    eax = t613;
    edx = t614;
E_100c7c2c:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_1d8);
    l_28c.f_0 = 2u;
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&l_1d8), in_df);
E_100c7c41:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_5fc);
    l_28c.f_0 = (uintptr_t)(&l_1f8);
    *out_eax = (uintptr_t)(&l_1f8);
    *out_edx = (uintptr_t)(&self->p_5fc);
    t615 = KzObject_SetPos((struct o_100235c0_2 *)(&l_1d8), &l_1f8, (struct o_10003890_v392 *)(&self->p_5fc), pnx_st, pnx_top, pnx_fcw, out_edx);
    t616 = (uint32_t)(*out_edx);
    eax = t615;
    edx = t616;
E_100c7c5c:;
    ecx = (uintptr_t)(&l_1d8);
L_100c7c9d:;
E_100c7c9d:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    MathVector_Nop();
    t622 = 0u;
    t623 = (*out_ecx);
    t624 = (*out_edx);
    eax = t622;
    ecx = t623;
    edx = t624;
E_100c7ca2:;
    *(uint32_t *)&l_288 = (uint32_t)ecx;
    d625 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_1f8.f_8)->f_0)));
    l_288 = (float)((float)d625);
    *out_eax = eax;
    *out_edx = edx;
    t626 = (uint32_t)XiActor_fn_10085000((struct o_10085000_0 *)self, cow_f2bits(d625));
    t627 = (*out_ecx);
    t628 = (*out_edx);
    eax = t626;
    ecx = t627;
    edx = t628;
E_100c7cb6:;
    *(uint32_t *)&l_288 = (uint32_t)ecx;
    d629 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_1f8.f_8)->f_0)));
    l_288 = (float)((float)d629);
    *out_eax = eax;
    t630 = (uint32_t)XiActor_XiActor_set_draw_distance((struct o_10085bf0_0 *)self, cow_f2bits(d629));
    eax = t630;
E_100c7cca:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t631 = self->f_0;
    t632 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t631)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t633 = (*out_ecx);
    t634 = (*out_edx);
    eax = t632;
    ecx = t633;
    edx = t634;
E_100c7cd4:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c7ce1;
    }
E_100c7cd8:;
    if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        goto L_100c7ce9;
    }
L_100c7ce1:;
E_100c7ce1:;
    if ((*(uint32_t *)&l_244) == 0u)
    {
        goto L_100c7d12;
    }
    eax = *(uint32_t *)&l_244;
L_100c7ce9:;
E_100c7ce9:;
    *(uint32_t *)&l_288 = 0x3dcccccdu;
    t635 = self->f_b2_1;
    self->f_b2_1 = (uint8_t)(t635 & 0xfeu);
    *out_eax = eax;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | (t635 & 0xfeu);
    t636 = (uint32_t)XiActor_fn_10085000((struct o_10085000_0 *)self, 0x3dcccccdu);
    t637 = (*out_edx);
    eax = t636;
    edx = t637;
E_100c7d04:;
    *(uint32_t *)&l_288 = 0x3dcccccdu;
    *out_edx = edx;
    XiActor_XiActor_set_draw_distance((struct o_10085bf0_0 *)self, 0x3dcccccdu);
    t638 = (*out_edx);
    edx = t638;
E_100c7d10:;
L_100c7d6c:;
E_100c7d6c:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t645 = self->f_0;
    t646 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t645)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t647 = (*out_ecx);
    t648 = (*out_edx);
    eax = t646;
    ecx = t647;
    edx = t648;
E_100c7d76:;
    if (((uint8_t)eax) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        goto L_100c7ea7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
E_100c7d83:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c7f09;
    }
L_100c7d8b:;
E_100c7d8b:;
    *out_eax = eax;
    t672 = (XI_AT(-648) CXiSkeletonActor_ComputeCameraFade(0u, (struct o_100cd040_1 *)self, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebx), (struct o_100cd040_1 *)(*out_edi), (struct o_100cd040_9 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t673 = (*out_edx);
    d674 = xi_fpop(pnx_st, pnx_top);
    eax = t672;
    edx = t673;
    x1 = d674;
E_100c7d92:;
    self->f_664 = (float)((float)x1);
    d675 = (double)self->f_59c;
    if (d675 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d675, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_100c7dab:;
        t676 = self->f_b2_1;
        self->f_b0_1 = (uint8_t)1u;
        self->f_b2_1 = (uint8_t)((uint8_t)(t676 | 1u));
    }
L_100c7dc0:;
E_100c7dc0:;
    if (self->f_70 == 0)
    {
        eax = self->f_70;
    }
    else
    {
        eax = self->f_70;
    E_100c7dc7:;
        if ((((struct o_10062900_v141 *)eax)->f_12c >> 0x1au) & 1u)
        {
        E_100c7dd5:;
            *(uint32_t *)&self->f_664 = 0x3f800000u;
        }
    }
E_100c7ddf:;
    if (self->f_b2_2 != 0u)
    {
        goto L_100c7f42;
    }
E_100c7ded:;
    d677 = xi_fr(pnx_fcw, ((double)self->f_59c) * ((double)self->f_664));
    if (d677 < ((double)g_1032961c))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d677, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
        goto L_100c7e34;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d677, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
E_100c7e06:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t678 = self->f_0;
    t679 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t678)->a_0[0].f_70_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t680 = (*out_edx);
    eax = t679;
    edx = t680;
E_100c7e0d:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c7e34;
    }
E_100c7e11:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_248);
    *out_edx = edx;
    t681 = Actor_SelectNearestLights_shared_step((struct o_10039410_0 *)(&self->p_710), (struct o_10004ed0_0 *)(&l_248), (uintptr_t)(&l_248), out_ecx, out_edx);
    t682 = (*out_edx);
    eax = t681;
    edx = t682;
E_100c7e21:;
    if (((struct o_10005a40_v6146 *)eax)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
        goto L_100c7f42;
    }
    eax = ((struct o_10005a40_v6146 *)eax)->f_0;
E_100c7e2b:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_100c7f42;
    }
L_100c7e34:;
E_100c7e34:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_5fc);
    l_28c.f_0 = (uintptr_t)(&l_220);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&self->p_5fc);
    *out_edx = (uintptr_t)(&l_220);
    t683 = ((XI_AT(-656) project_world_to_screen((uintptr_t)(&l_220), (uintptr_t)(&self->p_5fc), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t684 = (*out_ecx);
    t685 = (uint32_t)(*out_edx);
    eax = t683;
    ecx = t684;
    edx = t685;
E_100c7e45:;
    d686 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_220.f_8)->f_0) * ((double)g_1032a698)) + ((double)self->f_8ec));
    self->f_8c8 = (float)((float)d686);
    if (d686 < ((double)g_103295d8))
    {
    E_100c7e6d:;
        *(uint32_t *)&self->f_8c8 = 0u;
    }
E_100c7e73:;
    t687 = *(uint32_t *)&self->f_8c8;
    self->f_8d4 = (uintptr_t)self;
    *(uint32_t *)&l_288 = (uint32_t)t687;
    self->f_8d0 = (uintptr_t)c_100cbd90;
    *out_eax = t687;
    *out_edx = edx;
    {
        l_284.f_0 = l_284.f_0;
        t688 = Occlusion_IsFloatClassAccepted_1006ca20(t687, out_ecx, out_edx);
    }
    t689 = (*out_edx);
    eax = t688;
    edx = t689;
E_100c7e8b:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c7f42;
    }
E_100c7e96:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->f_8c8);
    *out_eax = eax;
    *out_edx = edx;
    t690 = ((XI_AT(-652) CXiSkeletonActor_do_IsFloatClassAccepted((struct o_100553c0_0 *)g_1047bc94, (*out_edi), (*out_esi), in_fswx, (uintptr_t)(&self->f_8c8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax)), pnx_callee_eax);
    t691 = (*out_edx);
    eax = t690;
    edx = t691;
E_100c7ea2:;
L_100c7f53:;
E_100c7f53:;
    if (self->f_70 != 0)
    {
        ecx = self->f_70;
    E_100c7f5a:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t692 = (XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
        }
        t693 = (*out_edx);
        eax = t692;
        edx = t693;
    E_100c7f5f:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_100c7f74;
        }
    E_100c7f63:;
        if (!(((uint32_t)((struct o_100d1c80_v11 *)self->f_70)->a_0[2].f_3c_4 >> 0x1eu) & 1u))
        {
            goto L_100c7f90;
        }
        edx = (uint32_t)((struct o_100d1c80_v11 *)self->f_70)->a_0[2].f_3c_4 >> 0x1eu;
    L_100c7f74:;
    E_100c7f74:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t694 = (XiActor_XiActor_GetRenderFlags0_Bit5((struct o_10084670_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t695 = (*out_edx);
        eax = t694;
        edx = t695;
    E_100c7f7b:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_100c7f90;
        }
    E_100c7f7f:;
        if (!(((uint32_t)((struct o_100d1c80_v11 *)self->f_70)->a_0[2].f_3c_4 >> 0x16u) & 1u))
        {
            eax = self->f_70;
            goto L_100c7f9e;
        }
        eax = self->f_70;
    L_100c7f90:;
    E_100c7f90:;
        *(uint32_t *)&l_288 = 0u;
        l_28c.f_0 = 1u;
        *out_eax = eax;
        *out_edx = self->f_0;
        t696 = self->f_0;
        t697 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t696)->f_31c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)0u);
        t698 = (*out_edx);
        eax = t697;
        edx = t698;
    }
L_100c7f9e:;
E_100c7f9e:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)self;
    *out_edx = edx;
    ((XI_AT(-652) KzObject_SetVec((void *)(&self->p_674), (struct o_1001a3e0_1 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t699 = (*out_edx);
    edx = t699;
E_100c7fac:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t700 = self->f_0;
    t701 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t700)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t702 = (*out_edx);
    eax = t701;
    edx = t702;
E_100c7fb6:;
    if (((uint8_t)eax) != 0u)
    {
    E_100c7fba:;
        (XI_AT(-648) CXiActor_CorrectOnZoneMap(0u, (struct o_100c8280_1 *)self, (*out_edi), (*out_edx), (*out_esi), (struct o_100c8280_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_100c7fc1:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_60c);
    *out_eax = (uintptr_t)(&self->p_60c);
    *out_edx = self->f_0;
    t703 = self->f_0;
    t704 = XI_CALL_AT(-648, (uintptr_t)((struct o_100c63d0_t3 *)t703)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t705 = (*out_ecx);
    t706 = (*out_edx);
    eax = t704;
    ecx = t705;
    edx = t706;
E_100c7fd2:;
    l_28c.f_0 = eax;
    l_290.f_0 = (uintptr_t)(&l_208);
    *out_eax = (uintptr_t)(&l_208);
    t707 = vec3_add(&l_208, (struct o_10003890_v392 *)eax, (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&l_288)));
    eax = t707;
E_100c7fe0:;
    l_294.f_0 = (uintptr_t)(&l_208);
    l_298.f_0 = (uintptr_t)(&self->p_678);
    l_1fc.f_0 = 0x3f800000u;
    *out_edx = (uintptr_t)(&self->p_678);
    fn_10026e90((struct o_10026e90_0 *)(&self->p_678), (struct o_10026e90_1 *)(&l_208), out_edx);
    t708 = (*out_edx);
    edx = t708;
E_100c7fff:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_62c);
    *out_eax = self->f_0;
    *out_edx = edx;
    t709 = self->f_0;
    t710 = XI_CALL_AT(-648, (uintptr_t)((struct o_100c63d0_t3 *)t709)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t711 = (*out_edx);
    eax = t710;
    edx = t711;
E_100c8013:;
    l_28c.f_0 = eax;
    l_290.f_0 = (uintptr_t)(&l_1e8);
    *out_ecx = (uintptr_t)(&l_1e8);
    vec3_add((struct o_10003890_v392 *)(&l_1e8), (struct o_10003890_v392 *)eax, (struct o_10003890_v392 *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&l_288)));
    t712 = (*out_ecx);
    ecx = t712;
E_100c8021:;
    l_294.f_0 = (uintptr_t)(&l_1e8);
    l_298.f_0 = (uintptr_t)(&self->p_688);
    l_1dc.f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)(&self->p_688);
    t713 = fn_10026e90((struct o_10026e90_0 *)(&self->p_688), (struct o_10026e90_1 *)(&l_1e8), out_edx);
    eax = t713;
E_100c8040:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t714 = self->f_0;
    t715 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t714)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t716 = (*out_edx);
    eax = t715;
    edx = t716;
E_100c804d:;
    if (!(x0 < ((double)g_103295d8)))
    {
    E_100c80a0:;
        *out_eax = self->f_0;
        t723 = self->f_0;
        t724 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t723)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        d725 = xi_fpop(pnx_st, pnx_top);
        eax = t724;
        x0 = d725;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c805a:;
        d717 = (double)self->f_758;
        if (!(d717 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d717, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c8098:;
            x0 = (double)self->f_758;
        }
        else
        {
        E_100c806d:;
            *out_eax = self->f_0;
            t718 = self->f_0;
            t719 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t718)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            d720 = xi_fpop(pnx_st, pnx_top);
            eax = t719;
            x0 = d720;
        E_100c8077:;
            if (!(x0 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c808c:;
                *out_eax = eax;
                t721 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)self->f_0)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                d722 = xi_fpop(pnx_st, pnx_top);
                eax = t721;
                x0 = d722;
            E_100c8096:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c8084:;
                x0 = (double)self->f_754;
            }
        }
    }
E_100c80aa:;
    t726 = self->f_0;
    self->f_698 = (float)((float)x0);
    *out_eax = eax;
    *out_edx = t726;
    t727 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t726)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t728 = (*out_edx);
    d729 = xi_fpop(pnx_st, pnx_top);
    eax = t727;
    edx = t728;
    x0 = d729;
E_100c80ba:;
    if (!(x0 < ((double)g_103295d8)))
    {
    E_100c810d:;
        *out_eax = self->f_0;
        t736 = self->f_0;
        t737 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t736)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        d738 = xi_fpop(pnx_st, pnx_top);
        eax = t737;
        x0 = d738;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c80c7:;
        d730 = (double)self->f_75c;
        if (!(d730 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d730, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c8105:;
            x0 = (double)self->f_75c;
        }
        else
        {
        E_100c80da:;
            *out_eax = self->f_0;
            t731 = self->f_0;
            t732 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t731)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            d733 = xi_fpop(pnx_st, pnx_top);
            eax = t732;
            x0 = d733;
        E_100c80e4:;
            if (!(x0 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c80f9:;
                *out_eax = eax;
                t734 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)self->f_0)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                d735 = xi_fpop(pnx_st, pnx_top);
                eax = t734;
                x0 = d735;
            E_100c8103:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c80f1:;
                x0 = (double)self->f_754;
            }
        }
    }
E_100c8117:;
    t739 = self->f_0;
    self->f_6a0 = (float)((float)x0);
    *out_eax = eax;
    *out_edx = t739;
    t740 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t739)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t741 = (*out_edx);
    d742 = xi_fpop(pnx_st, pnx_top);
    eax = t740;
    edx = t741;
    x0 = d742;
E_100c8127:;
    if (!(x0 < ((double)g_103295d8)))
    {
    E_100c817a:;
        *out_eax = self->f_0;
        *out_edx = edx;
        t752 = self->f_0;
        t753 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t752)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t754 = (*out_edx);
        d755 = xi_fpop(pnx_st, pnx_top);
        eax = t753;
        edx = t754;
        x0 = d755;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c8134:;
        d743 = (double)self->f_760;
        if (!(d743 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d743, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100c8172:;
            x0 = (double)self->f_760;
        }
        else
        {
        E_100c8147:;
            *out_eax = self->f_0;
            *out_edx = edx;
            t744 = self->f_0;
            t745 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t744)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t746 = (*out_edx);
            d747 = xi_fpop(pnx_st, pnx_top);
            eax = t745;
            edx = t746;
            x0 = d747;
        E_100c8151:;
            if (!(x0 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c8166:;
                *out_eax = eax;
                *out_edx = self->f_0;
                t748 = self->f_0;
                t749 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t748)->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t750 = (*out_edx);
                d751 = xi_fpop(pnx_st, pnx_top);
                eax = t749;
                edx = t750;
                x0 = d751;
            E_100c8170:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c815e:;
                x0 = (double)self->f_754;
            }
        }
    }
E_100c8184:;
    t756 = self->f_b2_2;
    self->f_69c = (float)((float)x0);
    if (((uint16_t)t756) != 0u)
    {
    E_100c8194:;
        *(uint32_t *)&l_288 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            *(uint32_t *)&l_288 = 0u;
            t757 = (XI_AT(-652) KzObject_fn_1002c270((uintptr_t)(&self->p_674), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_ecx, &pnx_callee_edi, out_edx));
        }
        t758 = (*out_edx);
        eax = t757;
        edx = t758;
    E_100c819d:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t759 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->p_674), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        eax = t759;
    E_100c81a4:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            edi = ((struct o_100013c0_t3 *)eax)->f_0;
        E_100c81aa:;
            *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&self->p_9d8);
            l_28c.f_0 = (uintptr_t)(&l_208);
            l_290.f_0 = (uintptr_t)(&l_26c);
            *out_eax = (uintptr_t)(&l_26c);
            *out_edx = (uintptr_t)(&l_208);
            {
                pnx_callee_eax = (*out_eax);
                t760 = (vec3_sub((struct o_10003890_v392 *)(&l_26c), &l_208, (struct o_10003890_v392 *)(&self->p_9d8), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t761 = (uint32_t)(*out_edx);
            eax = t760;
            edx = t761;
        E_100c81c0:;
            *(uint32_t *)&l_288 = 0u;
            l_28c.f_0 = (uintptr_t)(&l_26c);
            *out_eax = eax;
            t762 = KzObject_SetRot((struct o_10035170_0 *)(&((struct o_100c63d0_v5948 *)edi)->p_8), (struct o_10035170_1 *)(&l_26c), 0u, (*out_eax), out_ecx, out_edx);
            eax = t762;
        }
    }
E_100c81d2:;
    if (((struct o_10001520_v99 *)g_104568fc)->f_8_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_8_1;
        ebp = l_280.f_0;
        edi = l_284.f_0;
    }
    else
    {
        edx = g_104568fc;
        ebp = l_280.f_0;
        edi = l_284.f_0;
    E_100c81e1:;
        *out_eax = self->f_0;
        *out_edx = edx;
        t763 = self->f_0;
        t764 = XI_CALL_AT(-636, (uintptr_t)((struct o_100c63d0_t3 *)t763)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t765 = (*out_ecx);
        t766 = (*out_edx);
        eax = t764;
        ecx = t765;
        edx = t766;
    E_100c81eb:;
        if (((uint8_t)eax) != 0u)
        {
        E_100c81ef:;
            l_280.f_0 = (uintptr_t)self;
            *out_ebx = ebx;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t767 = (XiControlActor_UpdateCamera(-644, 0x0u, (uintptr_t)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            eax = t767;
        E_100c81f5:;
        }
    }
L_100c81f8:;
E_100c81f8:;
    l_280.f_0 = (uintptr_t)(&l_208);
    l_284.f_0 = (uintptr_t)(&self->p_9d8);
    *out_eax = eax;
    t768 = fn_10026e90((struct o_10026e90_0 *)(&self->p_9d8), (struct o_10026e90_1 *)(&l_208), out_edx);
    eax = t768;
E_100c8209:;
    t769 = *((uint8_t *)((unsigned char *)&l_24c.f_0 + 3));
    self->f_9e4 = 0x3f800000u;
    *out_ebx = l_278.f_0;
    *out_esi = l_27c.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffffff00u) | t769;
L_100c7926:;
E_100c7926:;
    t568 = ((struct o_100c63d0_v5984 *)eax)->f_10;
    d569 = xi_fr(pnx_fcw, ((double)((struct o_100c63d0_v5984 *)eax)->f_0) - ((double)((struct o_100c63d0_v5984 *)eax)->f_4));
    l_188.f_0 = t568;
    if (d569 != ((double)g_103295d8))
    {
        loc_188 = t568;
        x5 = (double)((struct o_100c63d0_v5984 *)eax)->f_14;
        x4 = (double)((struct o_100c63d0_v5984 *)eax)->f_c;
        x3 = (double)((struct o_100c63d0_v5984 *)eax)->f_8;
        x2 = (double)((struct o_100c63d0_v5984 *)eax)->f_4;
        x1 = (double)((struct o_100c63d0_v5984 *)eax)->f_0;
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d569, (double)g_103295d8, (*pnx_top), 6u, (uint32_t)in_fswx));
    }
    else
    {
        loc_188 = t568;
        x5 = (double)((struct o_100c63d0_v5984 *)eax)->f_14;
        x4 = (double)((struct o_100c63d0_v5984 *)eax)->f_c;
        x3 = (double)((struct o_100c63d0_v5984 *)eax)->f_8;
        x2 = (double)((struct o_100c63d0_v5984 *)eax)->f_4;
        x1 = (double)((struct o_100c63d0_v5984 *)eax)->f_0;
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d569, (double)g_103295d8, (*pnx_top), 6u, (uint32_t)in_fswx));
    E_100c794f:;
        x2 = xi_fr(pnx_fcw, x2 + ((double)g_1032961c));
        x1 = xi_fr(pnx_fcw, x1 - ((double)g_1032961c));
    }
E_100c7963:;
    d570 = xi_fr(pnx_fcw, x3 - x4);
    if (d570 == ((double)g_103295d8))
    {
    E_100c7974:;
        x4 = xi_fr(pnx_fcw, x4 + ((double)g_1032961c));
        x3 = xi_fr(pnx_fcw, x3 - ((double)g_1032961c));
    }
E_100c7988:;
    *(uint32_t *)&l_288 = 0x3f800000u;
    self->f_918 = (float)((float)x3);
    self->f_950 = loc_188;
    l_28c.f_0 = 0x447a0000u;
    self->f_91c = (float)((float)x2);
    l_290.f_0 = 0x447a0000u;
    self->f_920 = (float)((float)x5);
    l_294.f_0 = 0x447a0000u;
    self->f_928 = (float)((float)x4);
    l_298.f_0 = (uintptr_t)(&self->p_8f8);
    self->f_940 = loc_188;
    self->f_92c = (float)((float)x2);
    self->f_980 = loc_188;
    self->f_990 = loc_188;
    self->f_930 = (float)((float)x5);
    self->f_938 = (float)((float)(-x3));
    self->f_93c = (float)((float)x2);
    self->f_948 = (float)((float)(-x4));
    self->f_94c = (float)((float)x2);
    self->f_958 = (float)((float)(-x3));
    self->f_95c = (float)((float)x1);
    self->f_960 = (float)((float)x5);
    self->f_968 = (float)((float)(-x4));
    self->f_96c = (float)((float)x1);
    self->f_970 = (float)((float)x5);
    self->f_978 = (float)((float)x3);
    self->f_97c = (float)((float)x1);
    self->f_988 = (float)((float)x4);
    self->f_98c = (float)((float)x1);
    *out_ecx = loc_188;
    *out_edx = loc_188;
    XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)(&self->p_8f8), 0x447a0000u, 0x447a0000u, 0x447a0000u, 0x3f800000u);
    t571 = (*out_ecx);
    t572 = (*out_edx);
    ecx = t571;
    edx = t572;
E_100c7a63:;
    l_29c.f_0 = 0x3f800000u;
    l_2a0.f_0 = 0xc47a0000u;
    l_2a4.f_0 = 0xc47a0000u;
    l_2a8.f_0 = 0xc47a0000u;
    l_2ac.f_0 = (uintptr_t)(&self->p_908);
    *out_eax = (uintptr_t)(&self->p_908);
    *out_edx = edx;
    t573 = XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)(&self->p_908), 0xc47a0000u, 0xc47a0000u, 0xc47a0000u, 0x3f800000u);
    t574 = (*out_edx);
    eax = t573;
    edx = t574;
E_100c7a83:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t575 = (MathVector_ReturnThis((uintptr_t)(&l_1d8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t576 = (*out_edx);
    eax = t575;
    edx = t576;
E_100c7a92:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_1d8);
    l_28c.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t577 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&l_1d8), in_df);
    t578 = (*out_edx);
    eax = t577;
    edx = t578;
E_100c7aa7:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t579 = (MathVector_ReturnThis((uintptr_t)(&l_140), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t579;
E_100c7ab3:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)(&l_140);
    l_28c.f_0 = 3u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_140);
    t580 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 3u, (uintptr_t)(&l_140), in_df);
    t581 = (*out_edx);
    eax = t580;
    edx = t581;
E_100c7ac8:;
    *(uint32_t *)&l_274.f_0 = 0x3f800000u;
    ebx = 8u;
    ebp = (uintptr_t)(l_f8);
    edi = (uintptr_t)(&self->f_918);
    loc_274 = 0x3f800000u;
L_100c7adc:;
E_100c7adc:;
    *(uint32_t *)&l_288 = (uint32_t)edi;
    *out_edx = edx;
    (XI_AT(-652) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_180), (struct o_10003890_v392 *)edi, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t582 = (*out_edx);
    edx = t582;
E_100c7ae9:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)((struct o_100057d0_v234 *)edi);
    l_28c.f_0 = (uint32_t)((uint32_t)ebp - 8u);
    ((struct o_100057d0_v234 *)edi)->f_c = 0x3f800000u;
    *out_eax = (uint32_t)ebp - 8u;
    *out_edx = edx;
    t583 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(&l_1d8), (struct o_10026ef0_0 *)(ebp - 8), (struct o_10026ef0_0 *)((struct o_100057d0_v234 *)edi), pnx_st, pnx_top, pnx_fcw);
    t584 = (*out_ecx);
    t585 = (*out_edx);
    eax = t583;
    ecx = t584;
    edx = t585;
E_100c7b01:;
    d586 = (double)l_274.f_0;
    if ((xi_fsw(d586, (double)((struct o_10005a40_v6653 *)ebp)->f_0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d586, (double)((struct o_10005a40_v6653 *)ebp)->f_0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        loc_274 = *(uint32_t *)&l_274.f_0;
    }
    else
    {
        eax = xi_fsw(d586, (double)((struct o_10005a40_v6653 *)ebp)->f_0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_100c7b11:;
        *(uint32_t *)&l_274.f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)ebp)->f_0;
        ecx = *(uint32_t *)&((struct o_10005a40_v6653 *)ebp)->f_0;
        loc_274 = *(uint32_t *)&((struct o_10005a40_v6653 *)ebp)->f_0;
    }
E_100c7b18:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        ebp = (uint32_t)ebp + 0x10u;
        edi = (uint32_t)edi + 0x10u;
        goto L_100c7adc;
    }
    ebx = (uint32_t)ebx - 1u;
E_100c7b21:;
    ebx = (uint32_t)ebx & 0xffffff00u;
    ebp = 0u;
L_100c7b25:;
E_100c7b25:;
    d587 = (double)(*(float *)&l_f8[(int32_t)((uint32_t)ebp)]);
    d588 = (double)l_248;
    if ((xi_fsw(d587, d588, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d587, d588, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        loc_270 = *(uint32_t *)&l_270;
    }
    else
    {
        eax = xi_fsw(d587, d588, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_100c7b39:;
        t589 = (*(uint32_t *)&l_270) + 1u;
        *(uint32_t *)&l_270 = (uint32_t)t589;
        loc_270 = t589;
    }
E_100c7b3d:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t590 = (app_get_projection_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t591 = (*out_ecx);
    t592 = (*out_edx);
    eax = t590;
    ecx = t591;
    edx = t592;
E_100c7b42:;
    d593 = -((double)((struct o_100496f0_v3767 *)eax)->f_14);
    d594 = (double)(*(float *)&l_f8[(int32_t)((uint32_t)ebp)]);
    if (!(d593 < d594))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d593, d594, (*pnx_top), 1u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d593, d594, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_100c7b55:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t595 = (app_get_projection_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        eax = t595;
    E_100c7b5a:;
        d596 = (double)((struct o_100496f0_v3767 *)eax)->f_14;
        *(float *)&l_f8[(int32_t)((uint32_t)ebp)] = (float)((float)(-d596));
        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    }
E_100c7b68:;
    t597 = (uintptr_t)(&l_100.a_0[(int32_t)((uint32_t)ebp)]);
    *(uint32_t *)&l_288 = (uint32_t)t597;
    t598 = (uintptr_t)(&l_80.a_0[(int32_t)((uint32_t)ebp)]);
    l_28c.f_0 = t598;
    *out_eax = eax;
    *out_edx = t597;
    t599 = CXiSkeletonActor_do_GetTargetableElemPos((void *)(&l_140), (struct o_10026ef0_0 *)t598, t597, in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    t600 = (*out_ecx);
    t601 = (*out_edx);
    eax = t599;
    ecx = t600;
    edx = t601;
    edi = t598;
E_100c7b84:;
    *(uint32_t *)&l_288 = (uint32_t)(uintptr_t)((struct o_10021280_v129 *)edi);
    *out_eax = eax;
    t602 = Gfx_NdcToScreen(((struct o_10021280_v129 *)edi), pnx_st, pnx_top, pnx_fcw);
    eax = t602;
E_100c7b8a:;
    ecx = edi;
    edx = (uintptr_t)(&self->p_908);
    edi = 4u;
L_100c7b9a:;
E_100c7b9a:;
    d603 = (double)((float *)edx)[-4];
    if ((xi_fsw(d603, (double)((struct o_10005a40_v6653 *)ecx)->f_0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d603, (double)((struct o_10005a40_v6653 *)ecx)->f_0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
    E_100c7ba8:;
        t604 = ((struct o_10005a40_v6146 *)ecx)->f_0;
        ((uintptr_t *)edx)[-4] = t604;
        eax = t604;
    }
E_100c7bad:;
    if (!(((double)((struct o_10005a40_v6653 *)edx)->f_0) < ((double)((struct o_10005a40_v6653 *)ecx)->f_0)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edx)->f_0, (double)((struct o_10005a40_v6653 *)ecx)->f_0, (*pnx_top), 1u, (uint32_t)in_fswx));
    }
    else
    {
    E_100c7bb8:;
        t605 = ((struct o_100013c0_t3 *)ecx)->f_0;
        ((struct o_100013c0_t3 *)edx)->f_0 = t605;
        eax = t605;
    }
E_100c7bbc:;
    if (edi != 1u)
    {
        ecx = (uint32_t)ecx + 4u;
        edx = (uint32_t)edx + 4u;
        edi = (uint32_t)edi - 1u;
        goto L_100c7b9a;
    }
    ecx = (uint32_t)ecx + 4u;
    edx = (uint32_t)edx + 4u;
E_100c7bc5:;
    if (((int32_t)((uint32_t)ebp + 0x10u)) < 128)
    {
        ebp = (uint32_t)ebp + 0x10u;
        loc_274 = *(uint32_t *)&l_274.f_0;
        goto L_100c7b25;
    }
E_100c7bd4:;
    if ((*(uint32_t *)&l_270) != 8u)
    {
        goto L_100c7c65;
    }
E_100c7bdf:;
    if ((*(uint32_t *)&l_244) != 0u)
    {
        eax = *(uint32_t *)&l_244;
    }
    else
    {
        eax = *(uint32_t *)&l_244;
    E_100c7bee:;
        t606 = self->f_b2_1;
        self->f_b0_1 = (uint8_t)1u;
        self->f_b2_1 = (uint8_t)((uint8_t)(t606 | 1u));
        eax = (((uint32_t)eax | t606) & 0xffffff00u) | ((uint8_t)(t606 | 1u));
    }
E_100c7c03:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t607 = 0u;
    t608 = (*out_edx);
    eax = t607;
    edx = t608;
E_100c7c08:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t609 = 0u;
    t610 = (*out_edx);
    eax = t609;
    edx = t610;
    loc_284 = l_284.f_0;
    goto L_100c7c14;
L_100c7c65:;
E_100c7c65:;
    if (((uint8_t)ebx) != 0u)
    {
    E_100c7c69:;
        self->f_900 = 0x3c23d70au;
    }
E_100c7c73:;
    t617 = *(uint32_t *)&l_274.f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_1f8.f_8)->f_0 = t617;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t618 = 0u;
    t619 = (*out_edx);
    eax = t618;
    edx = t619;
E_100c7c8a:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t620 = 0u;
    t621 = (*out_edx);
    eax = t620;
    edx = t621;
E_100c7c96:;
    ecx = (uintptr_t)(&l_180);
    goto L_100c7c9d;
L_100c7d12:;
E_100c7d12:;
    if (self->f_b2_2 == 0u)
    {
    E_100c7d1c:;
        self->f_b2_1 = (uint8_t)(self->f_b2_1 & 0xfeu);
        if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c != 0)
        {
            eax = (uintptr_t)((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c;
            ecx = g_1065cb04;
        E_100c7d38:;
            d639 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_1f8.f_8)->f_0)));
            l_248 = (float)((float)d639);
            *(uint32_t *)&l_288 = 1u;
            *out_eax = eax;
            *out_edx = edx;
            t640 = (XI_AT(-652) XiZone_fn_1018b8f0((struct o_1018b8f0_0 *)((struct o_100ac5a0_v232 *)ecx), (*out_edx), (*out_esi), in_fswx, 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
            t641 = (*out_edx);
            d642 = xi_fpop(pnx_st, pnx_top);
            eax = t640;
            edx = t641;
            x1 = d642;
        E_100c7d4c:;
            d643 = (double)l_248;
            if (x1 < d643)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, d643, (*pnx_top), 1u, (uint32_t)in_fswx));
            E_100c7d57:;
                t644 = self->f_b2_1;
                self->f_b0_1 = (uint8_t)1u;
                self->f_b2_1 = (uint8_t)((uint8_t)(t644 | 1u));
            }
        }
    }
    goto L_100c7d6c;
L_100c7ea7:;
E_100c7ea7:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c7d8b;
    }
E_100c7eaf:;
    *out_eax = eax;
    *out_edx = edx;
    t649 = (uintptr_t)self->f_768;
    t650 = (XI_AT(-648) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t651 = (*out_edx);
    eax = t650;
    edx = t651;
    edi = t649;
E_100c7ebf:;
    if (eax != edi)
    {
        goto L_100c7edf;
    }
E_100c7ec3:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t652 = self->f_0;
    t653 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t652)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t654 = (*out_ecx);
    t655 = (*out_edx);
    eax = t653;
    ecx = t654;
    edx = t655;
E_100c7ecd:;
    if (eax != 0)
    {
        goto L_100c7f09;
    }
E_100c7ed1:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t656 = self->f_0;
    t657 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t656)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t658 = (*out_ecx);
    t659 = (*out_edx);
    eax = t657;
    ecx = t658;
    edx = t659;
E_100c7edb:;
    if (eax != 0)
    {
        goto L_100c7f09;
    }
L_100c7edf:;
E_100c7edf:;
    *out_eax = eax;
    *out_edx = edx;
    t660 = (uintptr_t)self->f_768;
    t661 = (XI_AT(-648) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t662 = (*out_edx);
    eax = t661;
    edx = t662;
    edi = t660;
E_100c7eef:;
    if (eax != edi)
    {
        goto L_100c7d8b;
    }
E_100c7ef7:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t663 = self->f_0;
    t664 = XI_CALL_AT(-644, (uintptr_t)((struct o_100c63d0_t3 *)t663)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t665 = (*out_ecx);
    t666 = (*out_edx);
    eax = t664;
    ecx = t665;
    edx = t666;
E_100c7f01:;
    if (eax == 0)
    {
        goto L_100c7d8b;
    }
L_100c7f09:;
E_100c7f09:;
    t667 = *(uint32_t *)&self->f_59c;
    *(uint32_t *)&l_248 = (uint32_t)t667;
    *out_edx = edx;
    t668 = CTkInputCtrl_fn_10014cf0(t667, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t669 = (*out_edx);
    d670 = xi_fpop(pnx_st, pnx_top);
    eax = t668;
    edx = t669;
    x1 = d670;
E_100c7f18:;
    d671 = xi_fr(pnx_fcw, ((double)l_248) - xi_fr(pnx_fcw, x1 * ((double)g_1032a9f0)));
    if (!(d671 < ((double)g_103295d8)))
    {
        x1 = d671;
    }
    else
    {
        x1 = d671;
    E_100c7f2f:;
        x1 = (double)g_103295d8;
    }
E_100c7f37:;
    self->f_59c = (float)((float)x1);
    goto L_100c7dc0;
L_100c7f42:;
E_100c7f42:;
    self->f_8d4 = 0u;
    self->f_8e8 = (uint8_t)1u;
    goto L_100c7f53;
    return 0u;
}

#undef XiControlActor_UpdateCamera
#undef XiSkeletonActor_XiSkeletonActor_BlinkEyeProc
#undef l_100
#undef l_140
#undef l_17c
#undef l_180
#undef l_188
#undef l_1d8
#undef l_1dc
#undef l_1e0
#undef l_1e4
#undef l_1e8
#undef l_1ec
#undef l_1f8
#undef l_1fc
#undef l_208
#undef l_214
#undef l_220
#undef l_224
#undef l_230
#undef l_234
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_26c
#undef l_270
#undef l_274
#undef l_278
#undef l_27c
#undef l_280
#undef l_284
#undef l_288
#undef l_28c
#undef l_290
#undef l_294
#undef l_298
#undef l_29c
#undef l_2a0
#undef l_2a4
#undef l_2a8
#undef l_2ac
#undef l_80
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a17) CXiSkeletonActor_OnMove(((a0) == 0x100c63dfu ? 1u : (a0) == 0x100c63f3u ? 2u : (a0) == 0x100c63f7u ? 3u : (a0) == 0x100c63ffu ? 4u : (a0) == 0x100c642eu ? 5u : (a0) == 0x100c643au ? 6u : (a0) == 0x100c6441u ? 7u : (a0) == 0x100c6448u ? 8u : (a0) == 0x100c644cu ? 9u : (a0) == 0x100c645fu ? 10u : (a0) == 0x100c6470u ? 11u : (a0) == 0x100c6479u ? 12u : (a0) == 0x100c648eu ? 13u : (a0) == 0x100c6493u ? 14u : (a0) == 0x100c649fu ? 15u : (a0) == 0x100c64a9u ? 16u : (a0) == 0x100c64b4u ? 17u : (a0) == 0x100c64c1u ? 18u : (a0) == 0x100c64cfu ? 19u : (a0) == 0x100c64d9u ? 20u : (a0) == 0x100c64e5u ? 21u : (a0) == 0x100c64ecu ? 22u : (a0) == 0x100c64fau ? 23u : (a0) == 0x100c6508u ? 24u : (a0) == 0x100c6512u ? 25u : (a0) == 0x100c651au ? 26u : (a0) == 0x100c6528u ? 27u : (a0) == 0x100c6536u ? 28u : (a0) == 0x100c653du ? 29u : (a0) == 0x100c6545u ? 30u : (a0) == 0x100c6549u ? 31u : (a0) == 0x100c6550u ? 32u : (a0) == 0x100c6558u ? 33u : (a0) == 0x100c655cu ? 34u : (a0) == 0x100c6566u ? 35u : (a0) == 0x100c6591u ? 36u : (a0) == 0x100c659bu ? 37u : (a0) == 0x100c65a6u ? 38u : (a0) == 0x100c65b7u ? 39u : (a0) == 0x100c65bfu ? 40u : (a0) == 0x100c65d6u ? 41u : (a0) == 0x100c65eau ? 42u : (a0) == 0x100c665cu ? 43u : (a0) == 0x100c6666u ? 44u : (a0) == 0x100c666cu ? 45u : (a0) == 0x100c6676u ? 46u : (a0) == 0x100c667cu ? 47u : (a0) == 0x100c6688u ? 48u : (a0) == 0x100c668bu ? 49u : (a0) == 0x100c6699u ? 50u : (a0) == 0x100c66a1u ? 51u : (a0) == 0x100c66afu ? 52u : (a0) == 0x100c66bcu ? 53u : (a0) == 0x100c66cau ? 54u : (a0) == 0x100c66e3u ? 55u : (a0) == 0x100c6704u ? 56u : (a0) == 0x100c6712u ? 57u : (a0) == 0x100c6714u ? 58u : (a0) == 0x100c6727u ? 59u : (a0) == 0x100c6739u ? 60u : (a0) == 0x100c6752u ? 61u : (a0) == 0x100c6754u ? 62u : (a0) == 0x100c6767u ? 63u : (a0) == 0x100c677cu ? 64u : (a0) == 0x100c677eu ? 65u : (a0) == 0x100c6799u ? 66u : (a0) == 0x100c67a7u ? 67u : (a0) == 0x100c67a9u ? 68u : (a0) == 0x100c67bcu ? 69u : (a0) == 0x100c67ceu ? 70u : (a0) == 0x100c67d4u ? 71u : (a0) == 0x100c67dfu ? 72u : (a0) == 0x100c67e9u ? 73u : (a0) == 0x100c67edu ? 74u : (a0) == 0x100c67f7u ? 75u : (a0) == 0x100c67fbu ? 76u : (a0) == 0x100c6802u ? 77u : (a0) == 0x100c680au ? 78u : (a0) == 0x100c680eu ? 79u : (a0) == 0x100c6815u ? 80u : (a0) == 0x100c681du ? 81u : (a0) == 0x100c6821u ? 82u : (a0) == 0x100c682bu ? 83u : (a0) == 0x100c6833u ? 84u : (a0) == 0x100c6844u ? 85u : (a0) == 0x100c6854u ? 86u : (a0) == 0x100c6858u ? 87u : (a0) == 0x100c6862u ? 88u : (a0) == 0x100c6866u ? 89u : (a0) == 0x100c6870u ? 90u : (a0) == 0x100c6882u ? 91u : (a0) == 0x100c6887u ? 92u : (a0) == 0x100c689eu ? 93u : (a0) == 0x100c68a8u ? 94u : (a0) == 0x100c68e1u ? 95u : (a0) == 0x100c68efu ? 96u : (a0) == 0x100c6900u ? 97u : (a0) == 0x100c690eu ? 98u : (a0) == 0x100c6921u ? 99u : (a0) == 0x100c692fu ? 100u : (a0) == 0x100c6940u ? 101u : (a0) == 0x100c694eu ? 102u : (a0) == 0x100c6961u ? 103u : (a0) == 0x100c696fu ? 104u : (a0) == 0x100c6980u ? 105u : (a0) == 0x100c698eu ? 106u : (a0) == 0x100c6999u ? 107u : (a0) == 0x100c69a4u ? 108u : (a0) == 0x100c69c8u ? 109u : (a0) == 0x100c69ddu ? 110u : (a0) == 0x100c69efu ? 111u : (a0) == 0x100c6a02u ? 112u : (a0) == 0x100c6a14u ? 113u : (a0) == 0x100c6a29u ? 114u : (a0) == 0x100c6a3bu ? 115u : (a0) == 0x100c6a4eu ? 116u : (a0) == 0x100c6a60u ? 117u : (a0) == 0x100c6a75u ? 118u : (a0) == 0x100c6a87u ? 119u : (a0) == 0x100c6a9eu ? 120u : (a0) == 0x100c6ab5u ? 121u : (a0) == 0x100c6abfu ? 122u : (a0) == 0x100c6ac7u ? 123u : (a0) == 0x100c6ad8u ? 124u : (a0) == 0x100c6ae7u ? 125u : (a0) == 0x100c6af1u ? 126u : (a0) == 0x100c6afeu ? 127u : (a0) == 0x100c6b26u ? 128u : (a0) == 0x100c6b36u ? 129u : (a0) == 0x100c6b47u ? 130u : (a0) == 0x100c6b57u ? 131u : (a0) == 0x100c6b68u ? 132u : (a0) == 0x100c6b77u ? 133u : (a0) == 0x100c6b7cu ? 134u : (a0) == 0x100c6b8eu ? 135u : (a0) == 0x100c6ba5u ? 136u : (a0) == 0x100c6bafu ? 137u : (a0) == 0x100c6bb4u ? 138u : (a0) == 0x100c6bb8u ? 139u : (a0) == 0x100c6bcbu ? 140u : (a0) == 0x100c6be0u ? 141u : (a0) == 0x100c6be2u ? 142u : (a0) == 0x100c6bf1u ? 143u : (a0) == 0x100c6c06u ? 144u : (a0) == 0x100c6c08u ? 145u : (a0) == 0x100c6c17u ? 146u : (a0) == 0x100c6c1fu ? 147u : (a0) == 0x100c6c29u ? 148u : (a0) == 0x100c6c36u ? 149u : (a0) == 0x100c6c3au ? 150u : (a0) == 0x100c6c44u ? 151u : (a0) == 0x100c6c48u ? 152u : (a0) == 0x100c6c52u ? 153u : (a0) == 0x100c6c64u ? 154u : (a0) == 0x100c6c69u ? 155u : (a0) == 0x100c6c80u ? 156u : (a0) == 0x100c6c8au ? 157u : (a0) == 0x100c6cc3u ? 158u : (a0) == 0x100c6cd1u ? 159u : (a0) == 0x100c6ce2u ? 160u : (a0) == 0x100c6cf0u ? 161u : (a0) == 0x100c6d03u ? 162u : (a0) == 0x100c6d11u ? 163u : (a0) == 0x100c6d22u ? 164u : (a0) == 0x100c6d30u ? 165u : (a0) == 0x100c6d43u ? 166u : (a0) == 0x100c6d51u ? 167u : (a0) == 0x100c6d62u ? 168u : (a0) == 0x100c6d70u ? 169u : (a0) == 0x100c6d7bu ? 170u : (a0) == 0x100c6d86u ? 171u : (a0) == 0x100c6daau ? 172u : (a0) == 0x100c6dc5u ? 173u : (a0) == 0x100c6dcfu ? 174u : (a0) == 0x100c6ddeu ? 175u : (a0) == 0x100c6de8u ? 176u : (a0) == 0x100c6dfdu ? 177u : (a0) == 0x100c6e0fu ? 178u : (a0) == 0x100c6e22u ? 179u : (a0) == 0x100c6e34u ? 180u : (a0) == 0x100c6e49u ? 181u : (a0) == 0x100c6e5bu ? 182u : (a0) == 0x100c6e6eu ? 183u : (a0) == 0x100c6e80u ? 184u : (a0) == 0x100c6e88u ? 185u : (a0) == 0x100c6e95u ? 186u : (a0) == 0x100c6e9fu ? 187u : (a0) == 0x100c6eb3u ? 188u : (a0) == 0x100c6ebdu ? 189u : (a0) == 0x100c6eccu ? 190u : (a0) == 0x100c6ed6u ? 191u : (a0) == 0x100c6ee8u ? 192u : (a0) == 0x100c6ef4u ? 193u : (a0) == 0x100c6f04u ? 194u : (a0) == 0x100c6f10u ? 195u : (a0) == 0x100c6f22u ? 196u : (a0) == 0x100c6f2eu ? 197u : (a0) == 0x100c6f3eu ? 198u : (a0) == 0x100c6f4au ? 199u : (a0) == 0x100c6f5bu ? 200u : (a0) == 0x100c6f66u ? 201u : (a0) == 0x100c6f70u ? 202u : (a0) == 0x100c6f78u ? 203u : (a0) == 0x100c6f83u ? 204u : (a0) == 0x100c6f88u ? 205u : (a0) == 0x100c6f97u ? 206u : (a0) == 0x100c6fa4u ? 207u : (a0) == 0x100c6fadu ? 208u : (a0) == 0x100c6fbdu ? 209u : (a0) == 0x100c6fc9u ? 210u : (a0) == 0x100c6fd5u ? 211u : (a0) == 0x100c6fdfu ? 212u : (a0) == 0x100c6fefu ? 213u : (a0) == 0x100c7007u ? 214u : (a0) == 0x100c7016u ? 215u : (a0) == 0x100c7023u ? 216u : (a0) == 0x100c7033u ? 217u : (a0) == 0x100c7041u ? 218u : (a0) == 0x100c704au ? 219u : (a0) == 0x100c7054u ? 220u : (a0) == 0x100c706bu ? 221u : (a0) == 0x100c707cu ? 222u : (a0) == 0x100c708eu ? 223u : (a0) == 0x100c7098u ? 224u : (a0) == 0x100c70a6u ? 225u : (a0) == 0x100c70b0u ? 226u : (a0) == 0x100c70c0u ? 227u : (a0) == 0x100c70cau ? 228u : (a0) == 0x100c70d8u ? 229u : (a0) == 0x100c70e4u ? 230u : (a0) == 0x100c70e6u ? 231u : (a0) == 0x100c70ecu ? 232u : (a0) == 0x100c70fbu ? 233u : (a0) == 0x100c710du ? 234u : (a0) == 0x100c711cu ? 235u : (a0) == 0x100c7122u ? 236u : (a0) == 0x100c7131u ? 237u : (a0) == 0x100c7134u ? 238u : (a0) == 0x100c7143u ? 239u : (a0) == 0x100c7149u ? 240u : (a0) == 0x100c715au ? 241u : (a0) == 0x100c7167u ? 242u : (a0) == 0x100c716fu ? 243u : (a0) == 0x100c717fu ? 244u : (a0) == 0x100c7189u ? 245u : (a0) == 0x100c7191u ? 246u : (a0) == 0x100c719fu ? 247u : (a0) == 0x100c71adu ? 248u : (a0) == 0x100c71b7u ? 249u : (a0) == 0x100c71bfu ? 250u : (a0) == 0x100c71c9u ? 251u : (a0) == 0x100c71d1u ? 252u : (a0) == 0x100c71dbu ? 253u : (a0) == 0x100c71e3u ? 254u : (a0) == 0x100c71edu ? 255u : (a0) == 0x100c71f5u ? 256u : (a0) == 0x100c71ffu ? 257u : (a0) == 0x100c7207u ? 258u : (a0) == 0x100c7211u ? 259u : (a0) == 0x100c7219u ? 260u : (a0) == 0x100c7223u ? 261u : (a0) == 0x100c722bu ? 262u : (a0) == 0x100c7235u ? 263u : (a0) == 0x100c723du ? 264u : (a0) == 0x100c7247u ? 265u : (a0) == 0x100c724fu ? 266u : (a0) == 0x100c725bu ? 267u : (a0) == 0x100c7267u ? 268u : (a0) == 0x100c7273u ? 269u : (a0) == 0x100c727fu ? 270u : (a0) == 0x100c728bu ? 271u : (a0) == 0x100c7292u ? 272u : (a0) == 0x100c729au ? 273u : (a0) == 0x100c72a0u ? 274u : (a0) == 0x100c72aau ? 275u : (a0) == 0x100c72b1u ? 276u : (a0) == 0x100c72b6u ? 277u : (a0) == 0x100c72beu ? 278u : (a0) == 0x100c72c4u ? 279u : (a0) == 0x100c72ceu ? 280u : (a0) == 0x100c72d5u ? 281u : (a0) == 0x100c72dau ? 282u : (a0) == 0x100c72e3u ? 283u : (a0) == 0x100c72eau ? 284u : (a0) == 0x100c72f3u ? 285u : (a0) == 0x100c72fau ? 286u : (a0) == 0x100c7303u ? 287u : (a0) == 0x100c730au ? 288u : (a0) == 0x100c7313u ? 289u : (a0) == 0x100c731au ? 290u : (a0) == 0x100c7323u ? 291u : (a0) == 0x100c732au ? 292u : (a0) == 0x100c7333u ? 293u : (a0) == 0x100c733au ? 294u : (a0) == 0x100c7343u ? 295u : (a0) == 0x100c734au ? 296u : (a0) == 0x100c7353u ? 297u : (a0) == 0x100c735au ? 298u : (a0) == 0x100c7363u ? 299u : (a0) == 0x100c736au ? 300u : (a0) == 0x100c7373u ? 301u : (a0) == 0x100c737au ? 302u : (a0) == 0x100c737fu ? 303u : (a0) == 0x100c7386u ? 304u : (a0) == 0x100c738bu ? 305u : (a0) == 0x100c7392u ? 306u : (a0) == 0x100c7397u ? 307u : (a0) == 0x100c739eu ? 308u : (a0) == 0x100c73a3u ? 309u : (a0) == 0x100c73aau ? 310u : (a0) == 0x100c73afu ? 311u : (a0) == 0x100c73b6u ? 312u : (a0) == 0x100c73bbu ? 313u : (a0) == 0x100c73c2u ? 314u : (a0) == 0x100c73c7u ? 315u : (a0) == 0x100c73ceu ? 316u : (a0) == 0x100c73d3u ? 317u : (a0) == 0x100c73dau ? 318u : (a0) == 0x100c73e2u ? 319u : (a0) == 0x100c73eau ? 320u : (a0) == 0x100c73f1u ? 321u : (a0) == 0x100c73f8u ? 322u : (a0) == 0x100c73ffu ? 323u : (a0) == 0x100c7406u ? 324u : (a0) == 0x100c7410u ? 325u : (a0) == 0x100c7417u ? 326u : (a0) == 0x100c741cu ? 327u : (a0) == 0x100c7426u ? 328u : (a0) == 0x100c7430u ? 329u : (a0) == 0x100c7434u ? 330u : (a0) == 0x100c743eu ? 331u : (a0) == 0x100c7446u ? 332u : (a0) == 0x100c7450u ? 333u : (a0) == 0x100c745eu ? 334u : (a0) == 0x100c746cu ? 335u : (a0) == 0x100c747au ? 336u : (a0) == 0x100c7484u ? 337u : (a0) == 0x100c748cu ? 338u : (a0) == 0x100c7496u ? 339u : (a0) == 0x100c749eu ? 340u : (a0) == 0x100c74a8u ? 341u : (a0) == 0x100c74b0u ? 342u : (a0) == 0x100c74bcu ? 343u : (a0) == 0x100c74c1u ? 344u : (a0) == 0x100c74c6u ? 345u : (a0) == 0x100c74ceu ? 346u : (a0) == 0x100c74d6u ? 347u : (a0) == 0x100c74e0u ? 348u : (a0) == 0x100c74e8u ? 349u : (a0) == 0x100c74f2u ? 350u : (a0) == 0x100c74fau ? 351u : (a0) == 0x100c7504u ? 352u : (a0) == 0x100c750cu ? 353u : (a0) == 0x100c7516u ? 354u : (a0) == 0x100c751eu ? 355u : (a0) == 0x100c7528u ? 356u : (a0) == 0x100c752cu ? 357u : (a0) == 0x100c7536u ? 358u : (a0) == 0x100c753au ? 359u : (a0) == 0x100c7544u ? 360u : (a0) == 0x100c7548u ? 361u : (a0) == 0x100c754fu ? 362u : (a0) == 0x100c7557u ? 363u : (a0) == 0x100c755du ? 364u : (a0) == 0x100c7567u ? 365u : (a0) == 0x100c756bu ? 366u : (a0) == 0x100c7570u ? 367u : (a0) == 0x100c7578u ? 368u : (a0) == 0x100c757cu ? 369u : (a0) == 0x100c7588u ? 370u : (a0) == 0x100c758cu ? 371u : (a0) == 0x100c7593u ? 372u : (a0) == 0x100c7598u ? 373u : (a0) == 0x100c759fu ? 374u : (a0) == 0x100c75a9u ? 375u : (a0) == 0x100c75b0u ? 376u : (a0) == 0x100c75b5u ? 377u : (a0) == 0x100c75c4u ? 378u : (a0) == 0x100c75cbu ? 379u : (a0) == 0x100c75d3u ? 380u : (a0) == 0x100c75d7u ? 381u : (a0) == 0x100c75deu ? 382u : (a0) == 0x100c75e6u ? 383u : (a0) == 0x100c75eau ? 384u : (a0) == 0x100c75f1u ? 385u : (a0) == 0x100c75f9u ? 386u : (a0) == 0x100c7607u ? 387u : (a0) == 0x100c7618u ? 388u : (a0) == 0x100c7625u ? 389u : (a0) == 0x100c7632u ? 390u : (a0) == 0x100c7636u ? 391u : (a0) == 0x100c763du ? 392u : (a0) == 0x100c7644u ? 393u : (a0) == 0x100c7649u ? 394u : (a0) == 0x100c764du ? 395u : (a0) == 0x100c7652u ? 396u : (a0) == 0x100c7657u ? 397u : (a0) == 0x100c765fu ? 398u : (a0) == 0x100c7663u ? 399u : (a0) == 0x100c766bu ? 400u : (a0) == 0x100c766fu ? 401u : (a0) == 0x100c7676u ? 402u : (a0) == 0x100c7680u ? 403u : (a0) == 0x100c7684u ? 404u : (a0) == 0x100c768bu ? 405u : (a0) == 0x100c7693u ? 406u : (a0) == 0x100c7697u ? 407u : (a0) == 0x100c769eu ? 408u : (a0) == 0x100c76a6u ? 409u : (a0) == 0x100c76aau ? 410u : (a0) == 0x100c76b4u ? 411u : (a0) == 0x100c76bcu ? 412u : (a0) == 0x100c76c0u ? 413u : (a0) == 0x100c76cfu ? 414u : (a0) == 0x100c76e8u ? 415u : (a0) == 0x100c76f0u ? 416u : (a0) == 0x100c76f6u ? 417u : (a0) == 0x100c770bu ? 418u : (a0) == 0x100c7710u ? 419u : (a0) == 0x100c7719u ? 420u : (a0) == 0x100c772fu ? 421u : (a0) == 0x100c7739u ? 422u : (a0) == 0x100c7746u ? 423u : (a0) == 0x100c7759u ? 424u : (a0) == 0x100c7763u ? 425u : (a0) == 0x100c7770u ? 426u : (a0) == 0x100c7778u ? 427u : (a0) == 0x100c7782u ? 428u : (a0) == 0x100c7784u ? 429u : (a0) == 0x100c778cu ? 430u : (a0) == 0x100c7796u ? 431u : (a0) == 0x100c77a4u ? 432u : (a0) == 0x100c77b1u ? 433u : (a0) == 0x100c77c4u ? 434u : (a0) == 0x100c77ceu ? 435u : (a0) == 0x100c77dbu ? 436u : (a0) == 0x100c77e3u ? 437u : (a0) == 0x100c77edu ? 438u : (a0) == 0x100c77efu ? 439u : (a0) == 0x100c77f7u ? 440u : (a0) == 0x100c7801u ? 441u : (a0) == 0x100c780fu ? 442u : (a0) == 0x100c781cu ? 443u : (a0) == 0x100c782fu ? 444u : (a0) == 0x100c7839u ? 445u : (a0) == 0x100c7846u ? 446u : (a0) == 0x100c784eu ? 447u : (a0) == 0x100c7858u ? 448u : (a0) == 0x100c785au ? 449u : (a0) == 0x100c7862u ? 450u : (a0) == 0x100c786cu ? 451u : (a0) == 0x100c7881u ? 452u : (a0) == 0x100c788bu ? 453u : (a0) == 0x100c78a7u ? 454u : (a0) == 0x100c78b5u ? 455u : (a0) == 0x100c78c6u ? 456u : (a0) == 0x100c78d4u ? 457u : (a0) == 0x100c78e5u ? 458u : (a0) == 0x100c78efu ? 459u : (a0) == 0x100c78fcu ? 460u : (a0) == 0x100c7908u ? 461u : (a0) == 0x100c790cu ? 462u : (a0) == 0x100c7926u ? 463u : (a0) == 0x100c794fu ? 464u : (a0) == 0x100c7963u ? 465u : (a0) == 0x100c7974u ? 466u : (a0) == 0x100c7988u ? 467u : (a0) == 0x100c7a63u ? 468u : (a0) == 0x100c7a83u ? 469u : (a0) == 0x100c7a92u ? 470u : (a0) == 0x100c7aa7u ? 471u : (a0) == 0x100c7ab3u ? 472u : (a0) == 0x100c7ac8u ? 473u : (a0) == 0x100c7adcu ? 474u : (a0) == 0x100c7ae9u ? 475u : (a0) == 0x100c7b01u ? 476u : (a0) == 0x100c7b11u ? 477u : (a0) == 0x100c7b18u ? 478u : (a0) == 0x100c7b21u ? 479u : (a0) == 0x100c7b25u ? 480u : (a0) == 0x100c7b39u ? 481u : (a0) == 0x100c7b3du ? 482u : (a0) == 0x100c7b42u ? 483u : (a0) == 0x100c7b55u ? 484u : (a0) == 0x100c7b5au ? 485u : (a0) == 0x100c7b68u ? 486u : (a0) == 0x100c7b84u ? 487u : (a0) == 0x100c7b8au ? 488u : (a0) == 0x100c7b9au ? 489u : (a0) == 0x100c7ba8u ? 490u : (a0) == 0x100c7badu ? 491u : (a0) == 0x100c7bb8u ? 492u : (a0) == 0x100c7bbcu ? 493u : (a0) == 0x100c7bc5u ? 494u : (a0) == 0x100c7bd4u ? 495u : (a0) == 0x100c7bdfu ? 496u : (a0) == 0x100c7beeu ? 497u : (a0) == 0x100c7c03u ? 498u : (a0) == 0x100c7c08u ? 499u : (a0) == 0x100c7c14u ? 500u : (a0) == 0x100c7c20u ? 501u : (a0) == 0x100c7c2cu ? 502u : (a0) == 0x100c7c41u ? 503u : (a0) == 0x100c7c5cu ? 504u : (a0) == 0x100c7c65u ? 505u : (a0) == 0x100c7c69u ? 506u : (a0) == 0x100c7c73u ? 507u : (a0) == 0x100c7c8au ? 508u : (a0) == 0x100c7c96u ? 509u : (a0) == 0x100c7c9du ? 510u : (a0) == 0x100c7ca2u ? 511u : (a0) == 0x100c7cb6u ? 512u : (a0) == 0x100c7ccau ? 513u : (a0) == 0x100c7cd4u ? 514u : (a0) == 0x100c7cd8u ? 515u : (a0) == 0x100c7ce1u ? 516u : (a0) == 0x100c7ce9u ? 517u : (a0) == 0x100c7d04u ? 518u : (a0) == 0x100c7d10u ? 519u : (a0) == 0x100c7d12u ? 520u : (a0) == 0x100c7d1cu ? 521u : (a0) == 0x100c7d38u ? 522u : (a0) == 0x100c7d4cu ? 523u : (a0) == 0x100c7d57u ? 524u : (a0) == 0x100c7d6cu ? 525u : (a0) == 0x100c7d76u ? 526u : (a0) == 0x100c7d83u ? 527u : (a0) == 0x100c7d8bu ? 528u : (a0) == 0x100c7d92u ? 529u : (a0) == 0x100c7dabu ? 530u : (a0) == 0x100c7dc0u ? 531u : (a0) == 0x100c7dc7u ? 532u : (a0) == 0x100c7dd5u ? 533u : (a0) == 0x100c7ddfu ? 534u : (a0) == 0x100c7dedu ? 535u : (a0) == 0x100c7e06u ? 536u : (a0) == 0x100c7e0du ? 537u : (a0) == 0x100c7e11u ? 538u : (a0) == 0x100c7e21u ? 539u : (a0) == 0x100c7e2bu ? 540u : (a0) == 0x100c7e34u ? 541u : (a0) == 0x100c7e45u ? 542u : (a0) == 0x100c7e6du ? 543u : (a0) == 0x100c7e73u ? 544u : (a0) == 0x100c7e8bu ? 545u : (a0) == 0x100c7e96u ? 546u : (a0) == 0x100c7ea2u ? 547u : (a0) == 0x100c7ea7u ? 548u : (a0) == 0x100c7eafu ? 549u : (a0) == 0x100c7ebfu ? 550u : (a0) == 0x100c7ec3u ? 551u : (a0) == 0x100c7ecdu ? 552u : (a0) == 0x100c7ed1u ? 553u : (a0) == 0x100c7edbu ? 554u : (a0) == 0x100c7edfu ? 555u : (a0) == 0x100c7eefu ? 556u : (a0) == 0x100c7ef7u ? 557u : (a0) == 0x100c7f01u ? 558u : (a0) == 0x100c7f09u ? 559u : (a0) == 0x100c7f18u ? 560u : (a0) == 0x100c7f2fu ? 561u : (a0) == 0x100c7f37u ? 562u : (a0) == 0x100c7f42u ? 563u : (a0) == 0x100c7f53u ? 564u : (a0) == 0x100c7f5au ? 565u : (a0) == 0x100c7f5fu ? 566u : (a0) == 0x100c7f63u ? 567u : (a0) == 0x100c7f74u ? 568u : (a0) == 0x100c7f7bu ? 569u : (a0) == 0x100c7f7fu ? 570u : (a0) == 0x100c7f90u ? 571u : (a0) == 0x100c7f9eu ? 572u : (a0) == 0x100c7facu ? 573u : (a0) == 0x100c7fb6u ? 574u : (a0) == 0x100c7fbau ? 575u : (a0) == 0x100c7fc1u ? 576u : (a0) == 0x100c7fd2u ? 577u : (a0) == 0x100c7fe0u ? 578u : (a0) == 0x100c7fffu ? 579u : (a0) == 0x100c8013u ? 580u : (a0) == 0x100c8021u ? 581u : (a0) == 0x100c8040u ? 582u : (a0) == 0x100c804du ? 583u : (a0) == 0x100c805au ? 584u : (a0) == 0x100c806du ? 585u : (a0) == 0x100c8077u ? 586u : (a0) == 0x100c8084u ? 587u : (a0) == 0x100c808cu ? 588u : (a0) == 0x100c8096u ? 589u : (a0) == 0x100c8098u ? 590u : (a0) == 0x100c80a0u ? 591u : (a0) == 0x100c80aau ? 592u : (a0) == 0x100c80bau ? 593u : (a0) == 0x100c80c7u ? 594u : (a0) == 0x100c80dau ? 595u : (a0) == 0x100c80e4u ? 596u : (a0) == 0x100c80f1u ? 597u : (a0) == 0x100c80f9u ? 598u : (a0) == 0x100c8103u ? 599u : (a0) == 0x100c8105u ? 600u : (a0) == 0x100c810du ? 601u : (a0) == 0x100c8117u ? 602u : (a0) == 0x100c8127u ? 603u : (a0) == 0x100c8134u ? 604u : (a0) == 0x100c8147u ? 605u : (a0) == 0x100c8151u ? 606u : (a0) == 0x100c815eu ? 607u : (a0) == 0x100c8166u ? 608u : (a0) == 0x100c8170u ? 609u : (a0) == 0x100c8172u ? 610u : (a0) == 0x100c817au ? 611u : (a0) == 0x100c8184u ? 612u : (a0) == 0x100c8194u ? 613u : (a0) == 0x100c819du ? 614u : (a0) == 0x100c81a4u ? 615u : (a0) == 0x100c81aau ? 616u : (a0) == 0x100c81c0u ? 617u : (a0) == 0x100c81d2u ? 618u : (a0) == 0x100c81e1u ? 619u : (a0) == 0x100c81ebu ? 620u : (a0) == 0x100c81efu ? 621u : (a0) == 0x100c81f5u ? 622u : (a0) == 0x100c81f8u ? 623u : (a0) == 0x100c8209u ? 624u : 0u), (struct o_100c63d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_100c63d0_1 *)(uintptr_t)(a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
