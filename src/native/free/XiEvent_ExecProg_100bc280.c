/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bc280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_ExecProg_100bc280.h"
#include "CodeCHOCOBO_7XiEventFv_native_100b8b80.h"
#include "CodeDEFCAMERA_7XiEventFv_native_100b6440.h"
#include "CodeMOVE_7XiEventFv_native_100b2ea0.h"
#include "CodeOPENPASSWIN_7XiEventFv_native_100b7e10.h"
#include "CodeQUERY_7XiEventFv_native_100b25f0.h"
#include "CodeREQEW_7XiEventFv_native_100b3ff0.h"
#include "CodeSMOVE_7XiEventFv_native_100b5630.h"
#include "EventOp_LoadWeather_100b84b0.h"
#include "XiEvent_CodeAdd_100b0170.h"
#include "XiEvent_CodeAnd_100b03d0.h"
#include "XiEvent_CodeAtan2_100b06c0.h"
#include "XiEvent_CodeCalibrateEntityPos_100b5f70.h"
#include "XiEvent_CodeCall_100b0570.h"
#include "XiEvent_CodeCancelActionOrYield_100b7dd0.h"
#include "XiEvent_CodeCastMagicScheduler2_100b4550.h"
#include "XiEvent_CodeCastMagicScheduler_100b4540.h"
#include "XiEvent_CodeChocoboRace_100bbd80.h"
#include "XiEvent_CodeClearBit_100b0210.h"
#include "XiEvent_CodeClearCancelData_100b5600.h"
#include "XiEvent_CodeClearEntityTalking_100b8a00.h"
#include "XiEvent_CodeClearEventNpc_100b9c70.h"
#include "XiEvent_CodeClearMotionQueue_100b7140.h"
#include "XiEvent_CodeClearUcOffContinue_100b5620.h"
#include "XiEvent_CodeCloseMap_100b93c0.h"
#include "XiEvent_CodeCompareClearBit_100b02f0.h"
#include "XiEvent_CodeCompareSetBit_100b02a0.h"
#include "XiEvent_CodeCopyString_100bc000.h"
#include "XiEvent_CodeCos_100b0660.h"
#include "XiEvent_CodeCraftingRequest_100b98e0.h"
#include "XiEvent_CodeDA_100b7c10.h"
#include "XiEvent_CodeDTURA_100b6700.h"
#include "XiEvent_CodeDecrement_100b03b0.h"
#include "XiEvent_CodeDeliveryBox_100b0910.h"
#include "XiEvent_CodeDiv_100b05c0.h"
#include "XiEvent_CodeEMOT_100b7c40.h"
#include "XiEvent_CodeENDMAPSCHEDULOR_100b5000.h"
#include "XiEvent_CodeENDSCHEDULOR_100b4d10.h"
#include "XiEvent_CodeEnableGameTimer_100b87e0.h"
#include "XiEvent_CodeEndMainScheduler2_100b48e0.h"
#include "XiEvent_CodeEndMainScheduler3_100b48f0.h"
#include "XiEvent_CodeEndMainScheduler4_100b4900.h"
#include "XiEvent_CodeEndMainScheduler5_100b4910.h"
#include "XiEvent_CodeEndMainScheduler6_100b4920.h"
#include "XiEvent_CodeEndMainScheduler7_100b4930.h"
#include "XiEvent_CodeEndMainScheduler8_100b4940.h"
#include "XiEvent_CodeEndMainScheduler_100b48d0.h"
#include "XiEvent_CodeEnd_100afc80.h"
#include "XiEvent_CodeEntityLookMulti_100b1150.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_100bac90.h"
#include "XiEvent_CodeGETBITWORK_100b6250.h"
#include "XiEvent_CodeGETDISTANCEAA_100b7860.h"
#include "XiEvent_CodeGetAppFlag_100bba70.h"
#include "XiEvent_CodeGetCameraPos_100bb9c0.h"
#include "XiEvent_CodeGetDistancePoints_100b75c0.h"
#include "XiEvent_CodeGetEntityPos_100b2b90.h"
#include "XiEvent_CodeGetGameTime_100b90e0.h"
#include "XiEvent_CodeGetLanguageId_100ba100.h"
#include "XiEvent_CodeGetWhoServerId_100b3e20.h"
#include "XiEvent_CodeHideHud_100b79c0.h"
#include "XiEvent_CodeHitTestRect_100b9040.h"
#include "XiEvent_CodeIF_100afd10.h"
#include "XiEvent_CodeIncrement_100b0390.h"
#include "XiEvent_CodeJump_100afcf0.h"
#include "XiEvent_CodeLOADEVENTSCHEDULER2_100b44e0.h"
#include "XiEvent_CodeLOADEVENTSCHEDULER_100b44d0.h"
#include "XiEvent_CodeLOADROOM_100b8660.h"
#include "XiEvent_CodeLOADWAIT_100b8e90.h"
#include "XiEvent_CodeLoadExtScheduler2_100b5200.h"
#include "XiEvent_CodeLoadExtScheduler_100b51f0.h"
#include "XiEvent_CodeLoadExtraZone2_100b5b70.h"
#include "XiEvent_CodeLoadExtraZone_100b5a90.h"
#include "XiEvent_CodeLoadPlayerScheduler_100b8b20.h"
#include "XiEvent_CodeLoadScheduler3_100b44f0.h"
#include "XiEvent_CodeLoadScheduler4_100b4500.h"
#include "XiEvent_CodeLoadScheduler5_100b4510.h"
#include "XiEvent_CodeLoadScheduler6_100b4520.h"
#include "XiEvent_CodeLoadScheduler7_100b4530.h"
#include "XiEvent_CodeLoadScheduler_100b44c0.h"
#include "XiEvent_CodeLookAtAndTalk_100b2d20.h"
#include "XiEvent_CodeMAPSCHEDULOR_100b4f10.h"
#include "XiEvent_CodeMESWAIT_100b2dd0.h"
#include "XiEvent_CodeMOVE2_100b31f0.h"
#include "XiEvent_CodeMakeFrameDelay_100b0350.h"
#include "XiEvent_CodeMapAddMarkers_100b9600.h"
#include "XiEvent_CodeMapEditMarker_100b9820.h"
#include "XiEvent_CodeMapQueryMulti_100b2280.h"
#include "XiEvent_CodeMapRenameMarkers_100b9780.h"
#include "XiEvent_CodeMessageFromEntity_100b1e80.h"
#include "XiEvent_CodeMessageFromTarget_100b2100.h"
#include "XiEvent_CodeMessageNoSpeaker2_100b1de0.h"
#include "XiEvent_CodeMessageNoSpeaker_100b2200.h"
#include "XiEvent_CodeMessageWithSpeakers_100b1fa0.h"
#include "XiEvent_CodeMod_100b61a0.h"
#include "XiEvent_CodeMul_100b0590.h"
#include "XiEvent_CodeMulti60_100b73f0.h"
#include "XiEvent_CodeMultiAC_100bb180.h"
#include "XiEvent_CodeMultiAE_100bb620.h"
#include "XiEvent_CodeMultiB4_100b0a00.h"
#include "XiEvent_CodeMultiB7_100afee0.h"
#include "XiEvent_CodeMultiDispatch5F_100b72c0.h"
#include "XiEvent_CodeMusicControl_100b6e30.h"
#include "XiEvent_CodeMusicVolume_100b7040.h"
#include "XiEvent_CodeNop04_100b0120.h"
#include "XiEvent_CodeNop56_100b66c0.h"
#include "XiEvent_CodeNop6D_100b7850.h"
#include "XiEvent_CodeOpenInfoWindow_100b9d90.h"
#include "XiEvent_CodeOpenMapWindow_100b9370.h"
#include "XiEvent_CodeOpenMapWithProps_100b9330.h"
#include "XiEvent_CodeOpenMap_100b9300.h"
#include "XiEvent_CodeOpenMogHouseMenu_100b9120.h"
#include "XiEvent_CodeOr_100b0400.h"
#include "XiEvent_CodePlayAnimationAndWait_100b7550.h"
#include "XiEvent_CodeQUERYWAIT2_100b2aa0.h"
#include "XiEvent_CodeQUERYWAIT_100b2940.h"
#include "XiEvent_CodeREQSW_100b3e50.h"
#include "XiEvent_CodeRandMod_100b04e0.h"
#include "XiEvent_CodeRand_100b04c0.h"
#include "XiEvent_CodeRankingBoard_100bbaf0.h"
#include "XiEvent_CodeReqSetWait2_100b4280.h"
#include "XiEvent_CodeReqSet_100b3930.h"
#include "XiEvent_CodeRequestEventMapNumber_100ba9c0.h"
#include "XiEvent_CodeResetClockAndWeather_100b87b0.h"
#include "XiEvent_CodeResetEntityEventVm_100b3a50.h"
#include "XiEvent_CodeReturn_100b0760.h"
#include "XiEvent_CodeSCHEDULOR_100b4c20.h"
#include "XiEvent_CodeSETBITWORK_100b61e0.h"
#include "XiEvent_CodeSETEVENTMARK_100b9490.h"
#include "XiEvent_CodeSchedulerMulti_100bb340.h"
#include "XiEvent_CodeSendEventUpdate_100b63a0.h"
#include "XiEvent_CodeSendPlayerLocation_100b62b0.h"
#include "XiEvent_CodeSetBit_100b01d0.h"
#include "XiEvent_CodeSetCancelData_100b55d0.h"
#include "XiEvent_CodeSetEntityBlink_100b8fb0.h"
#include "XiEvent_CodeSetEntityEventDir_100bc060.h"
#include "XiEvent_CodeSetEntityHideFlag_100b3580.h"
#include "XiEvent_CodeSetEntityName_100b10f0.h"
#include "XiEvent_CodeSetEntityRenderFlag0_100b35e0.h"
#include "XiEvent_CodeSetEntityRenderFlags2_100b8a80.h"
#include "XiEvent_CodeSetEntityRenderFlags3_100b8f30.h"
#include "XiEvent_CodeSetEntityRenderFlags3b_100b9ba0.h"
#include "XiEvent_CodeSetEntityRenderFlags3c_100b9cb0.h"
#include "XiEvent_CodeSetEntityYaw_100b6870.h"
#include "XiEvent_CodeSetEventClock_100b8710.h"
#include "XiEvent_CodeSetEventDir_100b6140.h"
#include "XiEvent_CodeSetEventHideFlag_100b3500.h"
#include "XiEvent_CodeSetEventModeLocal_100b6180.h"
#include "XiEvent_CodeSetEventNpc_100b9c20.h"
#include "XiEvent_CodeSetEventPosAndDir_100b5dd0.h"
#include "XiEvent_CodeSetEventPos_100b5c50.h"
#include "XiEvent_CodeSetExecEnd_100b34e0.h"
#include "XiEvent_CodeSetGameTime_100bab50.h"
#include "XiEvent_CodeSetMainSpeedBase_100b9b70.h"
#include "XiEvent_CodeSetMainSpeed_100b5a10.h"
#include "XiEvent_CodeSetOne_100b0130.h"
#include "XiEvent_CodeSetOwnRenderFlags0And1_100b3540.h"
#include "XiEvent_CodeSetOwnRenderFlags0_100b5a40.h"
#include "XiEvent_CodeSetOwnRenderFlags1_100b7490.h"
#include "XiEvent_CodeSetOwnRenderFlags2_100b74e0.h"
#include "XiEvent_CodeSetOwnRenderFlags3_100b9100.h"
#include "XiEvent_CodeSetOwnRenderFlags3b_100ba8d0.h"
#include "XiEvent_CodeSetOwnRenderFlags3c_100ba920.h"
#include "XiEvent_CodeSetOwnRenderFlags3d_100ba970.h"
#include "XiEvent_CodeSetRectEventSendFlag_100ba8a0.h"
#include "XiEvent_CodeSetSoundVolume_100b7a60.h"
#include "XiEvent_CodeSetStatusEvent45_100b6980.h"
#include "XiEvent_CodeSetStatusEvent46_100b6a30.h"
#include "XiEvent_CodeSetStatusEvent8_100b6950.h"
#include "XiEvent_CodeSetStatusEvent9_100b6a00.h"
#include "XiEvent_CodeSetStatusEvent_100b69b0.h"
#include "XiEvent_CodeSetUnknownFlagD9_100b7be0.h"
#include "XiEvent_CodeSetUserControlLock_100b34c0.h"
#include "XiEvent_CodeSetValue_100afec0.h"
#include "XiEvent_CodeSetWind_100ba0c0.h"
#include "XiEvent_CodeSetZero_100b0150.h"
#include "XiEvent_CodeShiftLeft_100b0460.h"
#include "XiEvent_CodeShiftRight_100b0490.h"
#include "XiEvent_CodeShowHud_100b7a20.h"
#include "XiEvent_CodeShowItemInfo_100b9d30.h"
#include "XiEvent_CodeSin_100b0600.h"
#include "XiEvent_CodeStopEntityAction_100b7070.h"
#include "XiEvent_CodeStopOwnAction_100b71e0.h"
#include "XiEvent_CodeStringMulti_100ba190.h"
#include "XiEvent_CodeSub_100b01a0.h"
#include "XiEvent_CodeSwapEndian_100b0720.h"
#include "XiEvent_CodeTRANSPAR_100b7630.h"
#include "XiEvent_CodeTestBitJump_100b0250.h"
#include "XiEvent_CodeTestEntityLastAction_100b5500.h"
#include "XiEvent_CodeTestEntityValid_100b6400.h"
#include "XiEvent_CodeTimestampToValues_100babe0.h"
#include "XiEvent_CodeTurnTowardEntity_100b88e0.h"
#include "XiEvent_CodeUnknownC2_100bbf80.h"
#include "XiEvent_CodeUpdateEntityData_100b6a60.h"
#include "XiEvent_CodeWAITMAPSCHEDULOR_100b50f0.h"
#include "XiEvent_CodeWaitEntityAnimation_100b7ce0.h"
#include "XiEvent_CodeWaitEntityRenderFlags_100b7d50.h"
#include "XiEvent_CodeWaitEntityScheduler_100b4e00.h"
#include "XiEvent_CodeWaitMainScheduler2_100b4960.h"
#include "XiEvent_CodeWaitMainScheduler3_100b4970.h"
#include "XiEvent_CodeWaitMainScheduler4_100b4980.h"
#include "XiEvent_CodeWaitMainScheduler5_100b4990.h"
#include "XiEvent_CodeWaitMainScheduler6_100b49a0.h"
#include "XiEvent_CodeWaitMainScheduler7_100b49b0.h"
#include "XiEvent_CodeWaitMainScheduler8_100b49c0.h"
#include "XiEvent_CodeWaitMainScheduler_100b4950.h"
#include "XiEvent_CodeWaitMusicServer_100b6df0.h"
#include "XiEvent_CodeWaitOwnAnimation_100b7520.h"
#include "XiEvent_CodeWaitServerResponse_100baa60.h"
#include "XiEvent_CodeWaitTimer_100b07f0.h"
#include "XiEvent_CodeWaitZoneLoad_100b8630.h"
#include "XiEvent_CodeWait_100b0870.h"
#include "XiEvent_CodeWorldPass2_100b9220.h"
#include "XiEvent_CodeWorldPass_100b9140.h"
#include "XiEvent_CodeXor_100b0430.h"
#include "XiEvent_CodeYawToByte_100b2c80.h"
#include "XiEvent_CodeYield2_100b0380.h"
#include "XiEvent_CodeYield_100afc70.h"

void XiEvent_ExecProg(unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    if ((uint32_t)(int16_t)arg1 > 0xdau) goto L_100bc957;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100bc960u + (uint32_t)(int16_t)arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100bc297u: goto L_100bc297;
    case 0x100bc29fu: goto L_100bc29f;
    case 0x100bc2a7u: goto L_100bc2a7;
    case 0x100bc2afu: goto L_100bc2af;
    case 0x100bc2b7u: goto L_100bc2b7;
    case 0x100bc2bfu: goto L_100bc2bf;
    case 0x100bc2c7u: goto L_100bc2c7;
    case 0x100bc2cfu: goto L_100bc2cf;
    case 0x100bc2d7u: goto L_100bc2d7;
    case 0x100bc2dfu: goto L_100bc2df;
    case 0x100bc2e7u: goto L_100bc2e7;
    case 0x100bc2efu: goto L_100bc2ef;
    case 0x100bc2f7u: goto L_100bc2f7;
    case 0x100bc2ffu: goto L_100bc2ff;
    case 0x100bc307u: goto L_100bc307;
    case 0x100bc30fu: goto L_100bc30f;
    case 0x100bc317u: goto L_100bc317;
    case 0x100bc31fu: goto L_100bc31f;
    case 0x100bc327u: goto L_100bc327;
    case 0x100bc32fu: goto L_100bc32f;
    case 0x100bc337u: goto L_100bc337;
    case 0x100bc33fu: goto L_100bc33f;
    case 0x100bc347u: goto L_100bc347;
    case 0x100bc34fu: goto L_100bc34f;
    case 0x100bc357u: goto L_100bc357;
    case 0x100bc35fu: goto L_100bc35f;
    case 0x100bc367u: goto L_100bc367;
    case 0x100bc36fu: goto L_100bc36f;
    case 0x100bc377u: goto L_100bc377;
    case 0x100bc37fu: goto L_100bc37f;
    case 0x100bc387u: goto L_100bc387;
    case 0x100bc38fu: goto L_100bc38f;
    case 0x100bc397u: goto L_100bc397;
    case 0x100bc39fu: goto L_100bc39f;
    case 0x100bc3a7u: goto L_100bc3a7;
    case 0x100bc3afu: goto L_100bc3af;
    case 0x100bc3b7u: goto L_100bc3b7;
    case 0x100bc3bfu: goto L_100bc3bf;
    case 0x100bc3c7u: goto L_100bc3c7;
    case 0x100bc3cfu: goto L_100bc3cf;
    case 0x100bc3d7u: goto L_100bc3d7;
    case 0x100bc3dfu: goto L_100bc3df;
    case 0x100bc3e7u: goto L_100bc3e7;
    case 0x100bc3efu: goto L_100bc3ef;
    case 0x100bc3f7u: goto L_100bc3f7;
    case 0x100bc3ffu: goto L_100bc3ff;
    case 0x100bc407u: goto L_100bc407;
    case 0x100bc40fu: goto L_100bc40f;
    case 0x100bc417u: goto L_100bc417;
    case 0x100bc41fu: goto L_100bc41f;
    case 0x100bc427u: goto L_100bc427;
    case 0x100bc42fu: goto L_100bc42f;
    case 0x100bc437u: goto L_100bc437;
    case 0x100bc43fu: goto L_100bc43f;
    case 0x100bc447u: goto L_100bc447;
    case 0x100bc44fu: goto L_100bc44f;
    case 0x100bc457u: goto L_100bc457;
    case 0x100bc45fu: goto L_100bc45f;
    case 0x100bc467u: goto L_100bc467;
    case 0x100bc46fu: goto L_100bc46f;
    case 0x100bc477u: goto L_100bc477;
    case 0x100bc47fu: goto L_100bc47f;
    case 0x100bc487u: goto L_100bc487;
    case 0x100bc48fu: goto L_100bc48f;
    case 0x100bc497u: goto L_100bc497;
    case 0x100bc49fu: goto L_100bc49f;
    case 0x100bc4a7u: goto L_100bc4a7;
    case 0x100bc4afu: goto L_100bc4af;
    case 0x100bc4b7u: goto L_100bc4b7;
    case 0x100bc4bfu: goto L_100bc4bf;
    case 0x100bc4c7u: goto L_100bc4c7;
    case 0x100bc4cfu: goto L_100bc4cf;
    case 0x100bc4d7u: goto L_100bc4d7;
    case 0x100bc4dfu: goto L_100bc4df;
    case 0x100bc4e7u: goto L_100bc4e7;
    case 0x100bc4efu: goto L_100bc4ef;
    case 0x100bc4f7u: goto L_100bc4f7;
    case 0x100bc4ffu: goto L_100bc4ff;
    case 0x100bc507u: goto L_100bc507;
    case 0x100bc50fu: goto L_100bc50f;
    case 0x100bc517u: goto L_100bc517;
    case 0x100bc51fu: goto L_100bc51f;
    case 0x100bc527u: goto L_100bc527;
    case 0x100bc52fu: goto L_100bc52f;
    case 0x100bc537u: goto L_100bc537;
    case 0x100bc53fu: goto L_100bc53f;
    case 0x100bc547u: goto L_100bc547;
    case 0x100bc54fu: goto L_100bc54f;
    case 0x100bc557u: goto L_100bc557;
    case 0x100bc55fu: goto L_100bc55f;
    case 0x100bc567u: goto L_100bc567;
    case 0x100bc56fu: goto L_100bc56f;
    case 0x100bc577u: goto L_100bc577;
    case 0x100bc57fu: goto L_100bc57f;
    case 0x100bc587u: goto L_100bc587;
    case 0x100bc58fu: goto L_100bc58f;
    case 0x100bc597u: goto L_100bc597;
    case 0x100bc59fu: goto L_100bc59f;
    case 0x100bc5a7u: goto L_100bc5a7;
    case 0x100bc5afu: goto L_100bc5af;
    case 0x100bc5b7u: goto L_100bc5b7;
    case 0x100bc5bfu: goto L_100bc5bf;
    case 0x100bc5c7u: goto L_100bc5c7;
    case 0x100bc5cfu: goto L_100bc5cf;
    case 0x100bc5d7u: goto L_100bc5d7;
    case 0x100bc5dfu: goto L_100bc5df;
    case 0x100bc5e7u: goto L_100bc5e7;
    case 0x100bc5efu: goto L_100bc5ef;
    case 0x100bc5f7u: goto L_100bc5f7;
    case 0x100bc5ffu: goto L_100bc5ff;
    case 0x100bc607u: goto L_100bc607;
    case 0x100bc60fu: goto L_100bc60f;
    case 0x100bc617u: goto L_100bc617;
    case 0x100bc61fu: goto L_100bc61f;
    case 0x100bc627u: goto L_100bc627;
    case 0x100bc62fu: goto L_100bc62f;
    case 0x100bc637u: goto L_100bc637;
    case 0x100bc63fu: goto L_100bc63f;
    case 0x100bc647u: goto L_100bc647;
    case 0x100bc64fu: goto L_100bc64f;
    case 0x100bc657u: goto L_100bc657;
    case 0x100bc65fu: goto L_100bc65f;
    case 0x100bc667u: goto L_100bc667;
    case 0x100bc66fu: goto L_100bc66f;
    case 0x100bc677u: goto L_100bc677;
    case 0x100bc67fu: goto L_100bc67f;
    case 0x100bc687u: goto L_100bc687;
    case 0x100bc68fu: goto L_100bc68f;
    case 0x100bc697u: goto L_100bc697;
    case 0x100bc69fu: goto L_100bc69f;
    case 0x100bc6a7u: goto L_100bc6a7;
    case 0x100bc6afu: goto L_100bc6af;
    case 0x100bc6b7u: goto L_100bc6b7;
    case 0x100bc6bfu: goto L_100bc6bf;
    case 0x100bc6c7u: goto L_100bc6c7;
    case 0x100bc6cfu: goto L_100bc6cf;
    case 0x100bc6d7u: goto L_100bc6d7;
    case 0x100bc6dfu: goto L_100bc6df;
    case 0x100bc6e7u: goto L_100bc6e7;
    case 0x100bc6efu: goto L_100bc6ef;
    case 0x100bc6f7u: goto L_100bc6f7;
    case 0x100bc6ffu: goto L_100bc6ff;
    case 0x100bc707u: goto L_100bc707;
    case 0x100bc70fu: goto L_100bc70f;
    case 0x100bc717u: goto L_100bc717;
    case 0x100bc71fu: goto L_100bc71f;
    case 0x100bc727u: goto L_100bc727;
    case 0x100bc72fu: goto L_100bc72f;
    case 0x100bc737u: goto L_100bc737;
    case 0x100bc73fu: goto L_100bc73f;
    case 0x100bc747u: goto L_100bc747;
    case 0x100bc74fu: goto L_100bc74f;
    case 0x100bc757u: goto L_100bc757;
    case 0x100bc75fu: goto L_100bc75f;
    case 0x100bc767u: goto L_100bc767;
    case 0x100bc76fu: goto L_100bc76f;
    case 0x100bc777u: goto L_100bc777;
    case 0x100bc77fu: goto L_100bc77f;
    case 0x100bc787u: goto L_100bc787;
    case 0x100bc78fu: goto L_100bc78f;
    case 0x100bc797u: goto L_100bc797;
    case 0x100bc79fu: goto L_100bc79f;
    case 0x100bc7a7u: goto L_100bc7a7;
    case 0x100bc7afu: goto L_100bc7af;
    case 0x100bc7b7u: goto L_100bc7b7;
    case 0x100bc7bfu: goto L_100bc7bf;
    case 0x100bc7c7u: goto L_100bc7c7;
    case 0x100bc7cfu: goto L_100bc7cf;
    case 0x100bc7d7u: goto L_100bc7d7;
    case 0x100bc7dfu: goto L_100bc7df;
    case 0x100bc7e7u: goto L_100bc7e7;
    case 0x100bc7efu: goto L_100bc7ef;
    case 0x100bc7f7u: goto L_100bc7f7;
    case 0x100bc7ffu: goto L_100bc7ff;
    case 0x100bc807u: goto L_100bc807;
    case 0x100bc80fu: goto L_100bc80f;
    case 0x100bc817u: goto L_100bc817;
    case 0x100bc81fu: goto L_100bc81f;
    case 0x100bc827u: goto L_100bc827;
    case 0x100bc82fu: goto L_100bc82f;
    case 0x100bc837u: goto L_100bc837;
    case 0x100bc83fu: goto L_100bc83f;
    case 0x100bc847u: goto L_100bc847;
    case 0x100bc84fu: goto L_100bc84f;
    case 0x100bc857u: goto L_100bc857;
    case 0x100bc85fu: goto L_100bc85f;
    case 0x100bc867u: goto L_100bc867;
    case 0x100bc86fu: goto L_100bc86f;
    case 0x100bc877u: goto L_100bc877;
    case 0x100bc87fu: goto L_100bc87f;
    case 0x100bc887u: goto L_100bc887;
    case 0x100bc88fu: goto L_100bc88f;
    case 0x100bc897u: goto L_100bc897;
    case 0x100bc89fu: goto L_100bc89f;
    case 0x100bc8a7u: goto L_100bc8a7;
    case 0x100bc8afu: goto L_100bc8af;
    case 0x100bc8b7u: goto L_100bc8b7;
    case 0x100bc8bfu: goto L_100bc8bf;
    case 0x100bc8c7u: goto L_100bc8c7;
    case 0x100bc8cfu: goto L_100bc8cf;
    case 0x100bc8d7u: goto L_100bc8d7;
    case 0x100bc8dfu: goto L_100bc8df;
    case 0x100bc8e7u: goto L_100bc8e7;
    case 0x100bc8efu: goto L_100bc8ef;
    case 0x100bc8f7u: goto L_100bc8f7;
    case 0x100bc8ffu: goto L_100bc8ff;
    case 0x100bc907u: goto L_100bc907;
    case 0x100bc90fu: goto L_100bc90f;
    case 0x100bc917u: goto L_100bc917;
    case 0x100bc91fu: goto L_100bc91f;
    case 0x100bc927u: goto L_100bc927;
    case 0x100bc92fu: goto L_100bc92f;
    case 0x100bc937u: goto L_100bc937;
    case 0x100bc93fu: goto L_100bc93f;
    case 0x100bc947u: goto L_100bc947;
    case 0x100bc94fu: goto L_100bc94f;
    case 0x100bc957u: goto L_100bc957;
    default: XI_TRAP(0x100bc290u, "switch");
    }
    return;
L_100bc297: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeJump((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc29f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeIF(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, in_zf, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc2a7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetValue((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2af: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeNop04((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc2b7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOne((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2bf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetZero((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2c7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeAdd((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2cf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSub((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2d7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetBit((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2df: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeClearBit((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2e7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeIncrement((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2ef: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeDecrement((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2f7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeAnd((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc2ff: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeOr((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc307: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeXor((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc30f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeShiftLeft((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc317: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeShiftRight((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc31f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeRand((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    return;
L_100bc327: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeRandMod((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc32f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMul((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc337: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeDiv((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc33f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSin((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc347: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCos((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc34f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeAtan2((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc357: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSwapEndian((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc35f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCall((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc367: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeReturn((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc36f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWait((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc377: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMessageFromTarget((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc37f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLookAtAndTalk((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc387: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CodeMOVE_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, in_fswx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc38f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetUserControlLock((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc397: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetExecEnd((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc39f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEventHideFlag((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc3a7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMESWAIT((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc3af: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CodeQUERY_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_100bc3b7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeQUERYWAIT(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, in_ebx, in_edi, (*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc3bf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeYield((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc3c7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeReqSet((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc3cf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeREQSW((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc3d7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CodeREQEW_7XiEventFv_native((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc3df: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeReqSetWait2((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc3e7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMessageFromEntity((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc3ef: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc3f7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMAPSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc3ff: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetCancelData((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1), 0u);
    return;
L_100bc407: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityRenderFlag0((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc40f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeClearUcOffContinue((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc417: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CodeSMOVE_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, in_fswx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc41f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetMainSpeed((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
L_100bc427: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOwnRenderFlags0((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc42f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadExtraZone(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc437: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadExtraZone2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc43f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEventPos(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc447: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEventPosAndDir(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc44f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEventModeLocal((unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi), 0u);
    return;
L_100bc457: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEventDir((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
L_100bc45f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeYawToByte((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc467: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGetEntityPos((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc46f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCompareSetBit((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc477: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCompareClearBit((uint32_t)(uintptr_t)(self), in_eax, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc47f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeTestBitJump((uint32_t)(uintptr_t)(self), in_eax, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc487: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMod((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc48f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSETBITWORK((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc497: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGETBITWORK((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc49f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeClearCancelData((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc4a7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSendEventUpdate((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    return;
L_100bc4af: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeTestEntityValid((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc4b7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadScheduler(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc4bf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CodeDEFCAMERA_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, in_fswx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc4c7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSendPlayerLocation((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc4cf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMessageNoSpeaker((unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc4d7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMessageNoSpeaker2((unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc4df: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeDTURA((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc4e7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityYaw((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc4ef: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetStatusEvent8((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc4f7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetStatusEvent9((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc4ff: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityHideFlag((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc507: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetStatusEvent((uint32_t)(uintptr_t)(self), in_eax, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc50f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeENDSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc517: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeENDMAPSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc51f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEndMainScheduler(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc527: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitEntityScheduler(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc52f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWAITMAPSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc537: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMainScheduler(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc53f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeNop56((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc547: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMakeFrameDelay((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc54f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeYield2((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc557: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeUpdateEntityData((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc55f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMOVE2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, in_fswx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc567: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadExtScheduler(in_eax, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc56f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMusicControl(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc577: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMusicVolume((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc57f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeStopOwnAction((uint32_t)(uintptr_t)(self), in_eax, in_esi, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc587: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMultiDispatch5F((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax), 0u);
    return;
L_100bc58f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMulti60((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc597: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOwnRenderFlags2((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc59f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLOADEVENTSCHEDULER(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc5a7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodePlayAnimationAndWait((uint32_t)(uintptr_t)(self), in_eax, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc5af: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGetDistancePoints((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc5b7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGETDISTANCEAA((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc5bf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadExtScheduler2(in_eax, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc5c7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeHideHud((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc5cf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeShowHud((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc5d7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetSoundVolume((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc5df: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x100b7af0u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    return;
L_100bc5e7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeStopEntityAction((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc5ef: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeTRANSPAR(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc5f7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeNop6D((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc5ff: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEMOT((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc607: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitTimer((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc60f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCancelActionOrYield((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc617: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CodeOPENPASSWIN_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc61f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (EventOp_LoadWeather(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc627: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCastMagicScheduler(in_eax, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc62f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOwnRenderFlags1((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc637: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLOADROOM(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_esi, in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc63f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitEntityRenderFlags((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc647: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEventClock((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc64f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeResetClockAndWeather((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc657: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeTurnTowardEntity((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc65f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeResetEntityEventVm((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc667: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeClearEntityTalking((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc66f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityRenderFlags2((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc677: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadPlayerScheduler((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc67f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CodeCHOCOBO_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc687: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeQUERYWAIT2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc68f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLOADWAIT((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc697: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityBlink((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc69f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeHitTestRect((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc6a7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGetGameTime((uint32_t)(uintptr_t)(self), in_eax, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6af: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOwnRenderFlags3((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc6b7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeOpenMogHouseMenu((uint32_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6bf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityRenderFlags3((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6c7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWorldPass((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6cf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWorldPass2((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6d7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeOpenMap((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6df: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCloseMap((uint32_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6e7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSETEVENTMARK((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6ef: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCraftingRequest((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6f7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeOpenMapWithProps((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc6ff: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetStatusEvent45((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc707: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetStatusEvent46((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc70f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOwnRenderFlags0And1((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc717: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetMainSpeedBase((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
L_100bc71f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityRenderFlags3b((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc727: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeShowItemInfo((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc72f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityRenderFlags3c((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc737: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEventNpc((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc73f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeClearEventNpc((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc747: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetWind((uint32_t)(uintptr_t)(self), in_eax, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc74f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitZoneLoad((uint32_t *)(uintptr_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc757: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitEntityAnimation((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc75f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMusicServer((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc767: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitOwnAnimation((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc76f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGetLanguageId((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edx), 0u);
    return;
L_100bc777: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeStringMulti(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_cf, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc77f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetRectEventSendFlag((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc787: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLOADEVENTSCHEDULER2(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc78f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMainScheduler2(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc797: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEndMainScheduler2(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc79f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMainScheduler3(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc7a7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEndMainScheduler3(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc7af: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOwnRenderFlags3b((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc7b7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOwnRenderFlags3c((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc7bf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeRequestEventMapNumber(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc7c7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitServerResponse((uint32_t)(uintptr_t)(self), in_eax, in_esi, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc7cf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMapRenameMarkers((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc7d7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetGameTime((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc7df: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeTimestampToValues((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc7e7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEntityRenderFlagsMulti((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc7ef: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMultiAC((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc7f7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSchedulerMulti((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc7ff: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMultiAE(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc807: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGetCameraPos((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc80f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMessageWithSpeakers((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc817: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGetAppFlag((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
L_100bc81f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeDeliveryBox((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax), 0u);
    return;
L_100bc827: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeRankingBoard((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc82f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMultiB4((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_zf, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc837: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityName((unsigned char *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc83f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEntityLookMulti(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_cf, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc847: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMultiB7((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc84f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMapAddMarkers((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc857: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMapEditMarker((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc85f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCalibrateEntityPos(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc867: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadScheduler3(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc86f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMainScheduler4(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc877: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEndMainScheduler4(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc87f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeGetWhoServerId((uint32_t)(uintptr_t)(self), in_eax, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc887: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeChocoboRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc88f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetOwnRenderFlags3d((uint32_t)(uintptr_t)(self), in_eax, in_esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc897: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeTestEntityLastAction(in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc89f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeUnknownC2((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8a7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCopyString((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8af: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeCastMagicScheduler2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_eax, in_ebp, in_ebx, in_edi, in_esi, in_ebx, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8b7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadScheduler4(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8bf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMainScheduler5(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8c7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEndMainScheduler5(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8cf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeOpenMapWindow((uint32_t)(uintptr_t)(self), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8d7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEnableGameTimer((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8df: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeOpenInfoWindow(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc8e7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadScheduler5(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8ef: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMainScheduler6(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8f7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEndMainScheduler6(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc8ff: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadScheduler6(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc907: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMainScheduler7(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc90f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEndMainScheduler7(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc917: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeClearMotionQueue((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc91f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeMapQueryMulti((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100bc927: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeLoadScheduler7(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc92f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeWaitMainScheduler8(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc937: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEndMainScheduler8(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc93f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetEntityEventDir((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (*out_edx), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc947: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeSetUnknownFlagD9((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_100bc94f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeDA((uint32_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_100bc957: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (XiEvent_CodeEnd((uint32_t)(uintptr_t)(self)), 0u);
    return;
}
