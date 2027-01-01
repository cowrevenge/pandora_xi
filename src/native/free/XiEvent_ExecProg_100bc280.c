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

uint32_t XiEvent_ExecProg(unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    if ((uint32_t)(int16_t)arg1 > 0xdau) goto L_100bc957;
    switch ((uint32_t)((uint32_t)(int16_t)arg1))
    {
    case 1: goto L_100bc297;
    case 2: goto L_100bc29f;
    case 3: goto L_100bc2a7;
    case 4: goto L_100bc2af;
    case 5: goto L_100bc2b7;
    case 6: goto L_100bc2bf;
    case 7: goto L_100bc2c7;
    case 8: goto L_100bc2cf;
    case 9: goto L_100bc2d7;
    case 10: goto L_100bc2df;
    case 11: goto L_100bc2e7;
    case 12: goto L_100bc2ef;
    case 13: goto L_100bc2f7;
    case 14: goto L_100bc2ff;
    case 15: goto L_100bc307;
    case 16: goto L_100bc30f;
    case 17: goto L_100bc317;
    case 18: goto L_100bc31f;
    case 19: goto L_100bc327;
    case 20: goto L_100bc32f;
    case 21: goto L_100bc337;
    case 22: goto L_100bc33f;
    case 23: goto L_100bc347;
    case 24: goto L_100bc34f;
    case 25: goto L_100bc357;
    case 26: goto L_100bc35f;
    case 27: goto L_100bc367;
    case 28: goto L_100bc36f;
    case 29: goto L_100bc377;
    case 30: goto L_100bc37f;
    case 31: goto L_100bc387;
    case 32: goto L_100bc38f;
    case 33: goto L_100bc397;
    case 34: goto L_100bc39f;
    case 35: goto L_100bc3a7;
    case 36: goto L_100bc3af;
    case 37: goto L_100bc3b7;
    case 38: goto L_100bc3bf;
    case 39: goto L_100bc3c7;
    case 40: goto L_100bc3cf;
    case 41: goto L_100bc3d7;
    case 42: goto L_100bc3df;
    case 43: goto L_100bc3e7;
    case 44: goto L_100bc3ef;
    case 45: goto L_100bc3f7;
    case 46: goto L_100bc3ff;
    case 47: goto L_100bc407;
    case 48: goto L_100bc40f;
    case 49: goto L_100bc417;
    case 50: goto L_100bc41f;
    case 51: goto L_100bc427;
    case 52: goto L_100bc42f;
    case 53: goto L_100bc437;
    case 54: goto L_100bc43f;
    case 55: goto L_100bc447;
    case 56: goto L_100bc44f;
    case 57: goto L_100bc457;
    case 58: goto L_100bc45f;
    case 59: goto L_100bc467;
    case 60: goto L_100bc46f;
    case 61: goto L_100bc477;
    case 62: goto L_100bc47f;
    case 63: goto L_100bc487;
    case 64: goto L_100bc48f;
    case 65: goto L_100bc497;
    case 66: goto L_100bc49f;
    case 67: goto L_100bc4a7;
    case 68: goto L_100bc4af;
    case 69: goto L_100bc4b7;
    case 70: goto L_100bc4bf;
    case 71: goto L_100bc4c7;
    case 72: goto L_100bc4cf;
    case 73: goto L_100bc4d7;
    case 74: goto L_100bc4df;
    case 75: goto L_100bc4e7;
    case 76: goto L_100bc4ef;
    case 77: goto L_100bc4f7;
    case 78: goto L_100bc4ff;
    case 79: goto L_100bc507;
    case 80: goto L_100bc50f;
    case 81: goto L_100bc517;
    case 82: goto L_100bc51f;
    case 83: goto L_100bc527;
    case 84: goto L_100bc52f;
    case 85: goto L_100bc537;
    case 86: goto L_100bc53f;
    case 87: goto L_100bc547;
    case 88: goto L_100bc54f;
    case 89: goto L_100bc557;
    case 90: goto L_100bc55f;
    case 91: goto L_100bc567;
    case 92: goto L_100bc56f;
    case 93: goto L_100bc577;
    case 94: goto L_100bc57f;
    case 95: goto L_100bc587;
    case 96: goto L_100bc58f;
    case 97: goto L_100bc597;
    case 98: goto L_100bc59f;
    case 99: goto L_100bc5a7;
    case 100: goto L_100bc5af;
    case 101: goto L_100bc5b7;
    case 102: goto L_100bc5bf;
    case 103: goto L_100bc5c7;
    case 104: goto L_100bc5cf;
    case 105: goto L_100bc5d7;
    case 106: goto L_100bc5df;
    case 107: goto L_100bc5e7;
    case 108: goto L_100bc5ef;
    case 109: goto L_100bc5f7;
    case 110: goto L_100bc5ff;
    case 111: goto L_100bc607;
    case 112: goto L_100bc60f;
    case 113: goto L_100bc617;
    case 114: goto L_100bc61f;
    case 115: goto L_100bc627;
    case 116: goto L_100bc62f;
    case 117: goto L_100bc637;
    case 118: goto L_100bc63f;
    case 119: goto L_100bc647;
    case 120: goto L_100bc64f;
    case 121: goto L_100bc657;
    case 122: goto L_100bc65f;
    case 123: goto L_100bc667;
    case 124: goto L_100bc66f;
    case 125: goto L_100bc677;
    case 126: goto L_100bc67f;
    case 127: goto L_100bc687;
    case 128: goto L_100bc68f;
    case 129: goto L_100bc697;
    case 130: goto L_100bc69f;
    case 131: goto L_100bc6a7;
    case 132: goto L_100bc6af;
    case 133: goto L_100bc6b7;
    case 134: goto L_100bc6bf;
    case 135: goto L_100bc6c7;
    case 136: goto L_100bc6cf;
    case 137: goto L_100bc6d7;
    case 138: goto L_100bc6df;
    case 139: goto L_100bc6e7;
    case 140: goto L_100bc6ef;
    case 141: goto L_100bc6f7;
    case 142: goto L_100bc6ff;
    case 143: goto L_100bc707;
    case 144: goto L_100bc70f;
    case 145: goto L_100bc717;
    case 146: goto L_100bc71f;
    case 147: goto L_100bc727;
    case 148: goto L_100bc72f;
    case 149: goto L_100bc737;
    case 150: goto L_100bc73f;
    case 151: goto L_100bc747;
    case 152: goto L_100bc74f;
    case 153: goto L_100bc757;
    case 154: goto L_100bc75f;
    case 155: goto L_100bc767;
    case 156: goto L_100bc76f;
    case 157: goto L_100bc777;
    case 158: goto L_100bc77f;
    case 159: goto L_100bc787;
    case 160: goto L_100bc78f;
    case 161: goto L_100bc797;
    case 162: goto L_100bc79f;
    case 163: goto L_100bc7a7;
    case 164: goto L_100bc7af;
    case 165: goto L_100bc7b7;
    case 166: goto L_100bc7bf;
    case 167: goto L_100bc7c7;
    case 168: goto L_100bc7cf;
    case 169: goto L_100bc7d7;
    case 170: goto L_100bc7df;
    case 171: goto L_100bc7e7;
    case 172: goto L_100bc7ef;
    case 173: goto L_100bc7f7;
    case 174: goto L_100bc7ff;
    case 175: goto L_100bc807;
    case 176: goto L_100bc80f;
    case 177: goto L_100bc817;
    case 178: goto L_100bc81f;
    case 179: goto L_100bc827;
    case 180: goto L_100bc82f;
    case 181: goto L_100bc837;
    case 182: goto L_100bc83f;
    case 183: goto L_100bc847;
    case 184: goto L_100bc84f;
    case 185: goto L_100bc857;
    case 186: goto L_100bc85f;
    case 187: goto L_100bc867;
    case 188: goto L_100bc86f;
    case 189: goto L_100bc877;
    case 190: goto L_100bc87f;
    case 191: goto L_100bc887;
    case 192: goto L_100bc88f;
    case 193: goto L_100bc897;
    case 194: goto L_100bc89f;
    case 195: goto L_100bc8a7;
    case 196: goto L_100bc8af;
    case 197: goto L_100bc8b7;
    case 198: goto L_100bc8bf;
    case 199: goto L_100bc8c7;
    case 200: goto L_100bc8cf;
    case 201: goto L_100bc8d7;
    case 204: goto L_100bc8df;
    case 205: goto L_100bc8e7;
    case 206: goto L_100bc8ef;
    case 207: goto L_100bc8f7;
    case 208: goto L_100bc8ff;
    case 209: goto L_100bc907;
    case 210: goto L_100bc90f;
    case 211: goto L_100bc917;
    case 212: goto L_100bc91f;
    case 213: goto L_100bc927;
    case 214: goto L_100bc92f;
    case 215: goto L_100bc937;
    case 216: goto L_100bc93f;
    case 217: goto L_100bc947;
    case 218: goto L_100bc94f;
    case 0: case 202: case 203: goto L_100bc957;
    default: XI_TRAP(0x0bc290u, "switch");
    }
    return in_eax;
L_100bc297: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeJump((uint32_t)(uintptr_t)(self), in_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc29f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeIF(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc2a7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetValue((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2af: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeNop04((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc2b7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetOne((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2bf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetZero((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2c7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeAdd((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2cf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSub((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2d7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetBit((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2df: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeClearBit((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2e7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeIncrement((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2ef: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeDecrement((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeAnd((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc2ff: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeOr((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc307: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeXor((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc30f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeShiftLeft((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc317: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeShiftRight((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc31f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeRand((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc327: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeRandMod((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc32f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeMul((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc337: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeDiv((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc33f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSin((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc347: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeCos((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc34f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeAtan2((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc357: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSwapEndian((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc35f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeCall((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc367: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeReturn((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc36f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeWait((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc377: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMessageFromTarget((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc37f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLookAtAndTalk((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc387: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((CodeMOVE_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc38f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetUserControlLock((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc397: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetExecEnd((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc39f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEventHideFlag((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc3a7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMESWAIT((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc3af: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(CodeQUERY_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
L_100bc3b7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeQUERYWAIT(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc3bf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeYield((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc3c7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeReqSet((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc3cf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeREQSW((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc3d7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CodeREQEW_7XiEventFv_native((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc3df: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeReqSetWait2((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc3e7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMessageFromEntity((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc3ef: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc3f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMAPSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc3ff: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetCancelData((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1), 0u);
    return in_eax;
L_100bc407: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetEntityRenderFlag0((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc40f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeClearUcOffContinue((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc417: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((CodeSMOVE_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc41f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetMainSpeed((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return in_eax;
L_100bc427: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetOwnRenderFlags0((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc42f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeLoadExtraZone(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc437: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeLoadExtraZone2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc43f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEventPos(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc447: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEventPosAndDir(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc44f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEventModeLocal((unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax));
L_100bc457: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetEventDir((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return in_eax;
L_100bc45f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeYawToByte((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc467: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeGetEntityPos((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc46f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeCompareSetBit((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc477: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeCompareClearBit((uint32_t)(uintptr_t)(self), in_eax, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc47f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeTestBitJump((uint32_t)(uintptr_t)(self), in_eax, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc487: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeMod((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc48f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSETBITWORK((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc497: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeGETBITWORK((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc49f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeClearCancelData((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc4a7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSendEventUpdate((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax), pnx_callee_eax));
L_100bc4af: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeTestEntityValid((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc4b7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLoadScheduler(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc4bf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((CodeDEFCAMERA_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, in_fswx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc4c7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSendPlayerLocation((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc4cf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMessageNoSpeaker((unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc4d7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMessageNoSpeaker2((unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc4df: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeDTURA((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc4e7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEntityYaw((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc4ef: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetStatusEvent8((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
L_100bc4f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetStatusEvent9((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
L_100bc4ff: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetEntityHideFlag((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc507: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetStatusEvent((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc50f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeENDSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc517: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeENDMAPSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc51f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEndMainScheduler(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc527: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeWaitEntityScheduler((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc52f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWAITMAPSCHEDULOR((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc537: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMainScheduler(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc53f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeNop56((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc547: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeMakeFrameDelay((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc54f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeYield2((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc557: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeUpdateEntityData((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc55f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMOVE2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, in_fswx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc567: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeLoadExtScheduler(in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc56f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMusicControl(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc577: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeMusicVolume((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc57f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeStopOwnAction((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc587: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMultiDispatch5F((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax), pnx_callee_eax));
L_100bc58f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMulti60((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc597: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetOwnRenderFlags2((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc59f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLOADEVENTSCHEDULER(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc5a7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodePlayAnimationAndWait((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc5af: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeGetDistancePoints((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc5b7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeGETDISTANCEAA((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc5bf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeLoadExtScheduler2(in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc5c7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeHideHud((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc5cf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeShowHud((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc5d7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetSoundVolume((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc5df: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(pnx_gcall_at(pnx_esp, 0x100b7af0u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u));
L_100bc5e7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeStopEntityAction((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc5ef: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeTRANSPAR(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc5f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeNop6D((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc5ff: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeEMOT((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc607: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitTimer((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc60f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeCancelActionOrYield((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc617: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((CodeOPENPASSWIN_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc61f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((EventOp_LoadWeather(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc627: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeCastMagicScheduler(in_eax, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc62f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetOwnRenderFlags1((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc637: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeLOADROOM(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_esi, in_ebx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc63f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitEntityRenderFlags((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc647: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEventClock((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc64f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeResetClockAndWeather((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc657: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeTurnTowardEntity((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc65f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeResetEntityEventVm((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc667: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeClearEntityTalking((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc66f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetEntityRenderFlags2((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc677: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeLoadPlayerScheduler((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc67f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((CodeCHOCOBO_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc687: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeQUERYWAIT2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc68f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLOADWAIT((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc697: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetEntityBlink((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc69f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeHitTestRect((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc6a7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeGetGameTime((uint32_t)(uintptr_t)(self), in_eax, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc6af: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetOwnRenderFlags3((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc6b7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeOpenMogHouseMenu((uint32_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc6bf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetEntityRenderFlags3((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc6c7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeWorldPass((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc6cf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeWorldPass2((uint32_t)(uintptr_t)(self), in_ebx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc6d7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeOpenMap((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc6df: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeCloseMap((uint32_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc6e7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSETEVENTMARK((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc6ef: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeCraftingRequest((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc6f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeOpenMapWithProps((uint32_t)(uintptr_t)(self), in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc6ff: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetStatusEvent45((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
L_100bc707: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetStatusEvent46((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc70f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetOwnRenderFlags0And1((uint32_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc717: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetMainSpeedBase((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return in_eax;
L_100bc71f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetEntityRenderFlags3b((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc727: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeShowItemInfo((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc72f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetEntityRenderFlags3c((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc737: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEventNpc((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc73f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeClearEventNpc((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc747: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetWind((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc74f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitZoneLoad((uint32_t *)(uintptr_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return in_eax;
L_100bc757: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitEntityAnimation((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc75f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMusicServer((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
    return in_eax;
L_100bc767: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitOwnAnimation((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc76f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeGetLanguageId((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edx, (pnx_esp - 0x4u)), 0u);
    return in_eax;
L_100bc777: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeStringMulti(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_cf, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc77f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetRectEventSendFlag((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc787: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLOADEVENTSCHEDULER2(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc78f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMainScheduler2(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc797: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEndMainScheduler2(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc79f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMainScheduler3(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc7a7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEndMainScheduler3(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc7af: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetOwnRenderFlags3b((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc7b7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetOwnRenderFlags3c((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
L_100bc7bf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeRequestEventMapNumber(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc7c7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeWaitServerResponse((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc7cf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMapRenameMarkers((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc7d7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetGameTime((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc7df: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeTimestampToValues((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc7e7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeEntityRenderFlagsMulti((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc7ef: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMultiAC((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc7f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSchedulerMulti((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc7ff: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMultiAE(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc807: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeGetCameraPos((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc80f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMessageWithSpeakers((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc817: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeGetAppFlag((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
    return in_eax;
L_100bc81f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeDeliveryBox((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax), pnx_callee_eax));
L_100bc827: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeRankingBoard((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc82f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMultiB4((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_zf, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc837: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEntityName((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc83f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeEntityLookMulti(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_cf, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc847: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMultiB7((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc84f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMapAddMarkers((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc857: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMapEditMarker((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc85f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeCalibrateEntityPos(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc867: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLoadScheduler3(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc86f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMainScheduler4(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc877: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEndMainScheduler4(in_eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc87f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeGetWhoServerId((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc887: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeChocoboRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc88f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetOwnRenderFlags3d((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc897: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeTestEntityLastAction((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc89f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeUnknownC2((unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc8a7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeCopyString((unsigned char *)(uintptr_t)(uintptr_t)(self), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc8af: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeCastMagicScheduler2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_eax, in_ebp, in_ebx, in_edi, in_esi, in_ebx, (pnx_esp - 0x4u), &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8b7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLoadScheduler4(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8bf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMainScheduler5(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8c7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEndMainScheduler5(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8cf: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeOpenMapWindow((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8d7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEnableGameTimer((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8df: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeOpenInfoWindow(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc8e7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLoadScheduler5(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8ef: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMainScheduler6(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEndMainScheduler6(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc8ff: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLoadScheduler6(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc907: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMainScheduler7(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc90f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEndMainScheduler7(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc917: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeClearMotionQueue((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc91f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeMapQueryMulti((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_100bc927: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeLoadScheduler7(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc92f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeWaitMainScheduler8(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc937: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEndMainScheduler8(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc93f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)((XiEvent_CodeSetEntityEventDir((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_100bc947: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeSetUnknownFlagD9((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
L_100bc94f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeDA((uint32_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return in_eax;
L_100bc957: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiEvent_CodeEnd((uint32_t)(uintptr_t)(self)), 0u);
    return in_eax;
}
