/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bc280 */
#define XI_TYPED
#include "XiEvent_ExecProg_100bc280.h"
#include "XiEvent_CodeAdd_100b0170.h"
#include "XiEvent_CodeAnd_100b03d0.h"
#include "XiEvent_CodeAtan2_100b06c0.h"
#include "XiEvent_CodeCastMagicScheduler_100b4540.h"
#include "XiEvent_CodeChocoboRace_100bbd80.h"
#include "XiEvent_CodeClearBit_100b0210.h"
#include "XiEvent_CodeClearCancelData_100b5600.h"
#include "XiEvent_CodeClearUcOffContinue_100b5620.h"
#include "XiEvent_CodeCloseMap_100b93c0.h"
#include "XiEvent_CodeCompareClearBit_100b02f0.h"
#include "XiEvent_CodeCompareSetBit_100b02a0.h"
#include "XiEvent_CodeCopyString_100bc000.h"
#include "XiEvent_CodeCos_100b0660.h"
#include "XiEvent_CodeDA_100b7c10.h"
#include "XiEvent_CodeDecrement_100b03b0.h"
#include "XiEvent_CodeDiv_100b05c0.h"
#include "XiEvent_CodeEnableGameTimer_100b87e0.h"
#include "XiEvent_CodeEndMainScheduler2_100b48e0.h"
#include "XiEvent_CodeEndMainScheduler3_100b48f0.h"
#include "XiEvent_CodeEndMainScheduler4_100b4900.h"
#include "XiEvent_CodeEndMainScheduler5_100b4910.h"
#include "XiEvent_CodeEndMainScheduler6_100b4920.h"
#include "XiEvent_CodeEndMainScheduler7_100b4930.h"
#include "XiEvent_CodeEndMainScheduler8_100b4940.h"
#include "XiEvent_CodeEndMainScheduler_100b48d0.h"
#include "XiEvent_CodeGETBITWORK_100b6250.h"
#include "XiEvent_CodeGetAppFlag_100bba70.h"
#include "XiEvent_CodeGetCameraPos_100bb9c0.h"
#include "XiEvent_CodeGetDistancePoints_100b75c0.h"
#include "XiEvent_CodeGetGameTime_100b90e0.h"
#include "XiEvent_CodeGetLanguageId_100ba100.h"
#include "XiEvent_CodeGetWhoServerId_100b3e20.h"
#include "XiEvent_CodeHideHud_100b79c0.h"
#include "XiEvent_CodeIncrement_100b0390.h"
#include "XiEvent_CodeLOADEVENTSCHEDULER2_100b44e0.h"
#include "XiEvent_CodeLOADEVENTSCHEDULER_100b44d0.h"
#include "XiEvent_CodeLoadExtScheduler2_100b5200.h"
#include "XiEvent_CodeLoadExtScheduler_100b51f0.h"
#include "XiEvent_CodeLoadScheduler3_100b44f0.h"
#include "XiEvent_CodeLoadScheduler4_100b4500.h"
#include "XiEvent_CodeLoadScheduler5_100b4510.h"
#include "XiEvent_CodeLoadScheduler6_100b4520.h"
#include "XiEvent_CodeLoadScheduler7_100b4530.h"
#include "XiEvent_CodeLoadScheduler_100b44c0.h"
#include "XiEvent_CodeMakeFrameDelay_100b0350.h"
#include "XiEvent_CodeMod_100b61a0.h"
#include "XiEvent_CodeMul_100b0590.h"
#include "XiEvent_CodeMusicVolume_100b7040.h"
#include "XiEvent_CodeNop04_100b0120.h"
#include "XiEvent_CodeNop6D_100b7850.h"
#include "XiEvent_CodeOpenMapWindow_100b9370.h"
#include "XiEvent_CodeOpenMapWithProps_100b9330.h"
#include "XiEvent_CodeOpenMap_100b9300.h"
#include "XiEvent_CodeOpenMogHouseMenu_100b9120.h"
#include "XiEvent_CodeOr_100b0400.h"
#include "XiEvent_CodeRandMod_100b04e0.h"
#include "XiEvent_CodeRand_100b04c0.h"
#include "XiEvent_CodeResetClockAndWeather_100b87b0.h"
#include "XiEvent_CodeSETBITWORK_100b61e0.h"
#include "XiEvent_CodeSetBit_100b01d0.h"
#include "XiEvent_CodeSetCancelData_100b55d0.h"
#include "XiEvent_CodeSetEventDir_100b6140.h"
#include "XiEvent_CodeSetEventHideFlag_100b3500.h"
#include "XiEvent_CodeSetEventModeLocal_100b6180.h"
#include "XiEvent_CodeSetExecEnd_100b34e0.h"
#include "XiEvent_CodeSetMainSpeedBase_100b9b70.h"
#include "XiEvent_CodeSetMainSpeed_100b5a10.h"
#include "XiEvent_CodeSetOne_100b0130.h"
#include "XiEvent_CodeSetOwnRenderFlags3_100b9100.h"
#include "XiEvent_CodeSetRectEventSendFlag_100ba8a0.h"
#include "XiEvent_CodeSetSoundVolume_100b7a60.h"
#include "XiEvent_CodeSetUnknownFlagD9_100b7be0.h"
#include "XiEvent_CodeSetUserControlLock_100b34c0.h"
#include "XiEvent_CodeSetValue_100afec0.h"
#include "XiEvent_CodeSetWind_100ba0c0.h"
#include "XiEvent_CodeSetZero_100b0150.h"
#include "XiEvent_CodeShiftLeft_100b0460.h"
#include "XiEvent_CodeShiftRight_100b0490.h"
#include "XiEvent_CodeShowHud_100b7a20.h"
#include "XiEvent_CodeSin_100b0600.h"
#include "XiEvent_CodeSub_100b01a0.h"
#include "XiEvent_CodeSwapEndian_100b0720.h"
#include "XiEvent_CodeTestEntityLastAction_100b5500.h"
#include "XiEvent_CodeTimestampToValues_100babe0.h"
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
#include "XiEvent_CodeWaitServerResponse_100baa60.h"
#include "XiEvent_CodeWaitZoneLoad_100b8630.h"
#include "XiEvent_CodeWorldPass2_100b9220.h"
#include "XiEvent_CodeXor_100b0430.h"
#include "XiEvent_CodeYield2_100b0380.h"
#include "XiEvent_CodeYield_100afc70.h"

/* not converted yet: XiEvent_CodeEnd */
#ifdef XI_JUDGE32
#include "XiEvent_CodeEnd_100afc80.h"
#define XiEvent_CodeEnd(a0) (XiEvent_CodeEnd)((uint32_t)(uintptr_t)(a0))
#else
extern void XiEvent_CodeEnd(uintptr_t);
#endif
/* not converted yet: XiEvent_CodeJump */
#ifdef XI_JUDGE32
#include "XiEvent_CodeJump_100afcf0.h"
#define XiEvent_CodeJump(a0, a1, a2) (XiEvent_CodeJump)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_CodeJump(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeIF */
#ifdef XI_JUDGE32
#include "XiEvent_CodeIF_100afd10.h"
#ifdef XI_STACK
#define XiEvent_CodeIF(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) (XiEvent_CodeIF)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiEvent_CodeIF(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) (XiEvent_CodeIF)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiEvent_CodeIF(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeIF(sp, ...) (XiEvent_CodeIF)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMultiB7 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMultiB7_100afee0.h"
#ifdef XI_STACK
#define XiEvent_CodeMultiB7(sp, a0, a1, a2, a4, a5, a6, a7, a8) (XiEvent_CodeMultiB7)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiEvent_CodeMultiB7(sp, a0, a1, a2, a4, a5, a6, a7, a8) (XiEvent_CodeMultiB7)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiEvent_CodeMultiB7(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMultiB7(sp, ...) (XiEvent_CodeMultiB7)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeTestBitJump */
#ifdef XI_JUDGE32
#include "XiEvent_CodeTestBitJump_100b0250.h"
#ifdef XI_STACK
#define XiEvent_CodeTestBitJump(sp, a0, a1, a2, a4) (XiEvent_CodeTestBitJump)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeTestBitJump(sp, a0, a1, a2, a4) (XiEvent_CodeTestBitJump)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeTestBitJump(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeTestBitJump(sp, ...) (XiEvent_CodeTestBitJump)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeCall */
#ifdef XI_JUDGE32
#include "XiEvent_CodeCall_100b0570.h"
#ifdef XI_STACK
#define XiEvent_CodeCall(sp, a0, a1, a2, a4) (XiEvent_CodeCall)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeCall(sp, a0, a1, a2, a4) (XiEvent_CodeCall)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeCall(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeCall(sp, ...) (XiEvent_CodeCall)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeReturn */
#ifdef XI_JUDGE32
#include "XiEvent_CodeReturn_100b0760.h"
#define XiEvent_CodeReturn(a0, a1) (XiEvent_CodeReturn)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiEvent_CodeReturn(uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeWaitTimer */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWaitTimer_100b07f0.h"
#ifdef XI_STACK
#define XiEvent_CodeWaitTimer(sp, a0, a1, a3, a4, a5, a6, a7) (XiEvent_CodeWaitTimer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeWaitTimer(sp, a0, a1, a3, a4, a5, a6, a7) (XiEvent_CodeWaitTimer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeWaitTimer(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeWaitTimer(sp, ...) (XiEvent_CodeWaitTimer)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeWait */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWait_100b0870.h"
#ifdef XI_STACK
#define XiEvent_CodeWait(sp, a0, a1, a3, a4, a5, a6, a7, a8) (XiEvent_CodeWait)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiEvent_CodeWait(sp, a0, a1, a3, a4, a5, a6, a7, a8) (XiEvent_CodeWait)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiEvent_CodeWait(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeWait(sp, ...) (XiEvent_CodeWait)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeDeliveryBox */
#ifdef XI_JUDGE32
#include "XiEvent_CodeDeliveryBox_100b0910.h"
#ifdef XI_STACK
#define XiEvent_CodeDeliveryBox(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodeDeliveryBox)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiEvent_CodeDeliveryBox(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodeDeliveryBox)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_CodeDeliveryBox(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define XiEvent_CodeDeliveryBox(sp, ...) (XiEvent_CodeDeliveryBox)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMultiB4 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMultiB4_100b0a00.h"
#ifdef XI_STACK
#define XiEvent_CodeMultiB4(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XiEvent_CodeMultiB4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define XiEvent_CodeMultiB4(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XiEvent_CodeMultiB4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void XiEvent_CodeMultiB4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMultiB4(sp, ...) (XiEvent_CodeMultiB4)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityName */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityName_100b10f0.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityName(sp, a0, a2, a3) (XiEvent_CodeSetEntityName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiEvent_CodeSetEntityName(sp, a0, a2, a3) (XiEvent_CodeSetEntityName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiEvent_CodeSetEntityName(uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetEntityName(sp, ...) (XiEvent_CodeSetEntityName)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeEntityLookMulti */
#ifdef XI_JUDGE32
#include "XiEvent_CodeEntityLookMulti_100b1150.h"
#ifdef XI_STACK
#define XiEvent_CodeEntityLookMulti(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XiEvent_CodeEntityLookMulti)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define XiEvent_CodeEntityLookMulti(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XiEvent_CodeEntityLookMulti)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void XiEvent_CodeEntityLookMulti(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeEntityLookMulti(sp, ...) (XiEvent_CodeEntityLookMulti)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMessageNoSpeaker2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMessageNoSpeaker2_100b1de0.h"
#ifdef XI_STACK
#define XiEvent_CodeMessageNoSpeaker2(sp, a0, a1, a3, a4, a5) (XiEvent_CodeMessageNoSpeaker2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeMessageNoSpeaker2(sp, a0, a1, a3, a4, a5) (XiEvent_CodeMessageNoSpeaker2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeMessageNoSpeaker2(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMessageNoSpeaker2(sp, ...) (XiEvent_CodeMessageNoSpeaker2)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMessageFromEntity */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMessageFromEntity_100b1e80.h"
#ifdef XI_STACK
#define XiEvent_CodeMessageFromEntity(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (XiEvent_CodeMessageFromEntity)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeMessageFromEntity(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (XiEvent_CodeMessageFromEntity)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeMessageFromEntity(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMessageFromEntity(sp, ...) (XiEvent_CodeMessageFromEntity)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMessageWithSpeakers */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMessageWithSpeakers_100b1fa0.h"
#ifdef XI_STACK
#define XiEvent_CodeMessageWithSpeakers(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (XiEvent_CodeMessageWithSpeakers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeMessageWithSpeakers(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (XiEvent_CodeMessageWithSpeakers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeMessageWithSpeakers(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMessageWithSpeakers(sp, ...) (XiEvent_CodeMessageWithSpeakers)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMessageFromTarget */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMessageFromTarget_100b2100.h"
#ifdef XI_STACK
#define XiEvent_CodeMessageFromTarget(sp, a0, a1, a2, a3, a5, a6, a7, a8) (XiEvent_CodeMessageFromTarget)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiEvent_CodeMessageFromTarget(sp, a0, a1, a2, a3, a5, a6, a7, a8) (XiEvent_CodeMessageFromTarget)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiEvent_CodeMessageFromTarget(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMessageFromTarget(sp, ...) (XiEvent_CodeMessageFromTarget)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMessageNoSpeaker */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMessageNoSpeaker_100b2200.h"
#ifdef XI_STACK
#define XiEvent_CodeMessageNoSpeaker(sp, a0, a1, a3, a4, a5) (XiEvent_CodeMessageNoSpeaker)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeMessageNoSpeaker(sp, a0, a1, a3, a4, a5) (XiEvent_CodeMessageNoSpeaker)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeMessageNoSpeaker(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMessageNoSpeaker(sp, ...) (XiEvent_CodeMessageNoSpeaker)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMapQueryMulti */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMapQueryMulti_100b2280.h"
#ifdef XI_STACK
#define XiEvent_CodeMapQueryMulti(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) (XiEvent_CodeMapQueryMulti)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define XiEvent_CodeMapQueryMulti(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) (XiEvent_CodeMapQueryMulti)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void XiEvent_CodeMapQueryMulti(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMapQueryMulti(sp, ...) (XiEvent_CodeMapQueryMulti)(__VA_ARGS__)
#endif
/* not converted yet: CodeQUERY_7XiEventFv_native */
#ifdef XI_JUDGE32
#include "CodeQUERY_7XiEventFv_native_100b25f0.h"
#ifdef XI_STACK
#define CodeQUERY_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CodeQUERY_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CodeQUERY_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CodeQUERY_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CodeQUERY_7XiEventFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CodeQUERY_7XiEventFv_native(sp, ...) (CodeQUERY_7XiEventFv_native)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeQUERYWAIT */
#ifdef XI_JUDGE32
#include "XiEvent_CodeQUERYWAIT_100b2940.h"
#ifdef XI_STACK
#define XiEvent_CodeQUERYWAIT(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (XiEvent_CodeQUERYWAIT)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define XiEvent_CodeQUERYWAIT(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (XiEvent_CodeQUERYWAIT)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void XiEvent_CodeQUERYWAIT(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeQUERYWAIT(sp, ...) (XiEvent_CodeQUERYWAIT)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeQUERYWAIT2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeQUERYWAIT2_100b2aa0.h"
#ifdef XI_STACK
#define XiEvent_CodeQUERYWAIT2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (XiEvent_CodeQUERYWAIT2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define XiEvent_CodeQUERYWAIT2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (XiEvent_CodeQUERYWAIT2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void XiEvent_CodeQUERYWAIT2(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeQUERYWAIT2(sp, ...) (XiEvent_CodeQUERYWAIT2)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeGetEntityPos */
#ifdef XI_JUDGE32
#include "XiEvent_CodeGetEntityPos_100b2b90.h"
#ifdef XI_STACK
#define XiEvent_CodeGetEntityPos(sp, a0, a1, a2, a4, a5, a6, a7, a8) (XiEvent_CodeGetEntityPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiEvent_CodeGetEntityPos(sp, a0, a1, a2, a4, a5, a6, a7, a8) (XiEvent_CodeGetEntityPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiEvent_CodeGetEntityPos(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeGetEntityPos(sp, ...) (XiEvent_CodeGetEntityPos)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeYawToByte */
#ifdef XI_JUDGE32
#include "XiEvent_CodeYawToByte_100b2c80.h"
#ifdef XI_STACK
#define XiEvent_CodeYawToByte(sp, a0, a1, a2, a4, a5, a6, a7, a8) (XiEvent_CodeYawToByte)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiEvent_CodeYawToByte(sp, a0, a1, a2, a4, a5, a6, a7, a8) (XiEvent_CodeYawToByte)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiEvent_CodeYawToByte(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeYawToByte(sp, ...) (XiEvent_CodeYawToByte)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeLookAtAndTalk */
#ifdef XI_JUDGE32
#include "XiEvent_CodeLookAtAndTalk_100b2d20.h"
#ifdef XI_STACK
#define XiEvent_CodeLookAtAndTalk(sp, a0, a1, a2, a4, a5, a6, a7) (XiEvent_CodeLookAtAndTalk)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeLookAtAndTalk(sp, a0, a1, a2, a4, a5, a6, a7) (XiEvent_CodeLookAtAndTalk)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeLookAtAndTalk(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define XiEvent_CodeLookAtAndTalk(sp, ...) (XiEvent_CodeLookAtAndTalk)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMESWAIT */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMESWAIT_100b2dd0.h"
#ifdef XI_STACK
#define XiEvent_CodeMESWAIT(sp, a0, a2, a3) (XiEvent_CodeMESWAIT)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiEvent_CodeMESWAIT(sp, a0, a2, a3) (XiEvent_CodeMESWAIT)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiEvent_CodeMESWAIT(uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMESWAIT(sp, ...) (XiEvent_CodeMESWAIT)(__VA_ARGS__)
#endif
/* not converted yet: CodeMOVE_7XiEventFv_native */
#ifdef XI_JUDGE32
#include "CodeMOVE_7XiEventFv_native_100b2ea0.h"
#ifdef XI_STACK
#define CodeMOVE_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15) (CodeMOVE_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CodeMOVE_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15) (CodeMOVE_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CodeMOVE_7XiEventFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CodeMOVE_7XiEventFv_native(sp, ...) (CodeMOVE_7XiEventFv_native)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMOVE2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMOVE2_100b31f0.h"
#ifdef XI_STACK
#define XiEvent_CodeMOVE2(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (XiEvent_CodeMOVE2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiEvent_CodeMOVE2(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (XiEvent_CodeMOVE2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiEvent_CodeMOVE2(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMOVE2(sp, ...) (XiEvent_CodeMOVE2)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetOwnRenderFlags0And1 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetOwnRenderFlags0And1_100b3540.h"
#define XiEvent_CodeSetOwnRenderFlags0And1(a0, a1, a2, a3) (XiEvent_CodeSetOwnRenderFlags0And1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiEvent_CodeSetOwnRenderFlags0And1(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeSetEntityHideFlag */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityHideFlag_100b3580.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityHideFlag(sp, a0, a1, a2, a4) (XiEvent_CodeSetEntityHideFlag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeSetEntityHideFlag(sp, a0, a1, a2, a4) (XiEvent_CodeSetEntityHideFlag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeSetEntityHideFlag(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeSetEntityHideFlag(sp, ...) (XiEvent_CodeSetEntityHideFlag)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityRenderFlag0 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityRenderFlag0_100b35e0.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityRenderFlag0(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlag0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeSetEntityRenderFlag0(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlag0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeSetEntityRenderFlag0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeSetEntityRenderFlag0(sp, ...) (XiEvent_CodeSetEntityRenderFlag0)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeReqSet */
#ifdef XI_JUDGE32
#include "XiEvent_CodeReqSet_100b3930.h"
#ifdef XI_STACK
#define XiEvent_CodeReqSet(sp, a0, a1, a2, a3, a5, a6, a7) (XiEvent_CodeReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeReqSet(sp, a0, a1, a2, a3, a5, a6, a7) (XiEvent_CodeReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeReqSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeReqSet(sp, ...) (XiEvent_CodeReqSet)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeResetEntityEventVm */
#ifdef XI_JUDGE32
#include "XiEvent_CodeResetEntityEventVm_100b3a50.h"
#ifdef XI_STACK
#define XiEvent_CodeResetEntityEventVm(sp, a0, a1, a2, a4, a5, a6) (XiEvent_CodeResetEntityEventVm)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiEvent_CodeResetEntityEventVm(sp, a0, a1, a2, a4, a5, a6) (XiEvent_CodeResetEntityEventVm)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_CodeResetEntityEventVm(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeResetEntityEventVm(sp, ...) (XiEvent_CodeResetEntityEventVm)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeREQSW */
#ifdef XI_JUDGE32
#include "XiEvent_CodeREQSW_100b3e50.h"
#ifdef XI_STACK
#define XiEvent_CodeREQSW(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (XiEvent_CodeREQSW)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeREQSW(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (XiEvent_CodeREQSW)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeREQSW(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeREQSW(sp, ...) (XiEvent_CodeREQSW)(__VA_ARGS__)
#endif
/* not converted yet: CodeREQEW_7XiEventFv_native */
#ifdef XI_JUDGE32
#include "CodeREQEW_7XiEventFv_native_100b3ff0.h"
#ifdef XI_STACK
#define CodeREQEW_7XiEventFv_native(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (CodeREQEW_7XiEventFv_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define CodeREQEW_7XiEventFv_native(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (CodeREQEW_7XiEventFv_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CodeREQEW_7XiEventFv_native(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CodeREQEW_7XiEventFv_native(sp, ...) (CodeREQEW_7XiEventFv_native)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeReqSetWait2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeReqSetWait2_100b4280.h"
#ifdef XI_STACK
#define XiEvent_CodeReqSetWait2(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiEvent_CodeReqSetWait2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeReqSetWait2(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiEvent_CodeReqSetWait2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeReqSetWait2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeReqSetWait2(sp, ...) (XiEvent_CodeReqSetWait2)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeCastMagicScheduler2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeCastMagicScheduler2_100b4550.h"
#ifdef XI_STACK
#define XiEvent_CodeCastMagicScheduler2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (XiEvent_CodeCastMagicScheduler2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define XiEvent_CodeCastMagicScheduler2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (XiEvent_CodeCastMagicScheduler2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void XiEvent_CodeCastMagicScheduler2(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeCastMagicScheduler2(sp, ...) (XiEvent_CodeCastMagicScheduler2)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSCHEDULOR */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSCHEDULOR_100b4c20.h"
#ifdef XI_STACK
#define XiEvent_CodeSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeSCHEDULOR(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSCHEDULOR(sp, ...) (XiEvent_CodeSCHEDULOR)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeENDSCHEDULOR */
#ifdef XI_JUDGE32
#include "XiEvent_CodeENDSCHEDULOR_100b4d10.h"
#ifdef XI_STACK
#define XiEvent_CodeENDSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeENDSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeENDSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeENDSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeENDSCHEDULOR(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeENDSCHEDULOR(sp, ...) (XiEvent_CodeENDSCHEDULOR)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMAPSCHEDULOR */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMAPSCHEDULOR_100b4f10.h"
#ifdef XI_STACK
#define XiEvent_CodeMAPSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeMAPSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeMAPSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeMAPSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeMAPSCHEDULOR(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMAPSCHEDULOR(sp, ...) (XiEvent_CodeMAPSCHEDULOR)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeENDMAPSCHEDULOR */
#ifdef XI_JUDGE32
#include "XiEvent_CodeENDMAPSCHEDULOR_100b5000.h"
#ifdef XI_STACK
#define XiEvent_CodeENDMAPSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeENDMAPSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeENDMAPSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeENDMAPSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeENDMAPSCHEDULOR(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeENDMAPSCHEDULOR(sp, ...) (XiEvent_CodeENDMAPSCHEDULOR)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeWAITMAPSCHEDULOR */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWAITMAPSCHEDULOR_100b50f0.h"
#ifdef XI_STACK
#define XiEvent_CodeWAITMAPSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiEvent_CodeWAITMAPSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeWAITMAPSCHEDULOR(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiEvent_CodeWAITMAPSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeWAITMAPSCHEDULOR(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeWAITMAPSCHEDULOR(sp, ...) (XiEvent_CodeWAITMAPSCHEDULOR)(__VA_ARGS__)
#endif
/* not converted yet: CodeSMOVE_7XiEventFv_native */
#ifdef XI_JUDGE32
#include "CodeSMOVE_7XiEventFv_native_100b5630.h"
#ifdef XI_STACK
#define CodeSMOVE_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15) (CodeSMOVE_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CodeSMOVE_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15) (CodeSMOVE_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CodeSMOVE_7XiEventFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CodeSMOVE_7XiEventFv_native(sp, ...) (CodeSMOVE_7XiEventFv_native)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetOwnRenderFlags0 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetOwnRenderFlags0_100b5a40.h"
#define XiEvent_CodeSetOwnRenderFlags0(a0) (XiEvent_CodeSetOwnRenderFlags0)((uint32_t)(uintptr_t)(a0))
#else
extern void XiEvent_CodeSetOwnRenderFlags0(uintptr_t);
#endif
/* not converted yet: XiEvent_CodeLoadExtraZone */
#ifdef XI_JUDGE32
#include "XiEvent_CodeLoadExtraZone_100b5a90.h"
#ifdef XI_STACK
#define XiEvent_CodeLoadExtraZone(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (XiEvent_CodeLoadExtraZone)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define XiEvent_CodeLoadExtraZone(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (XiEvent_CodeLoadExtraZone)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void XiEvent_CodeLoadExtraZone(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeLoadExtraZone(sp, ...) (XiEvent_CodeLoadExtraZone)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeLoadExtraZone2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeLoadExtraZone2_100b5b70.h"
#ifdef XI_STACK
#define XiEvent_CodeLoadExtraZone2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (XiEvent_CodeLoadExtraZone2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define XiEvent_CodeLoadExtraZone2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (XiEvent_CodeLoadExtraZone2)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void XiEvent_CodeLoadExtraZone2(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeLoadExtraZone2(sp, ...) (XiEvent_CodeLoadExtraZone2)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEventPos */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEventPos_100b5c50.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEventPos(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (XiEvent_CodeSetEventPos)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define XiEvent_CodeSetEventPos(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (XiEvent_CodeSetEventPos)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void XiEvent_CodeSetEventPos(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetEventPos(sp, ...) (XiEvent_CodeSetEventPos)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEventPosAndDir */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEventPosAndDir_100b5dd0.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEventPosAndDir(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (XiEvent_CodeSetEventPosAndDir)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define XiEvent_CodeSetEventPosAndDir(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (XiEvent_CodeSetEventPosAndDir)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void XiEvent_CodeSetEventPosAndDir(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetEventPosAndDir(sp, ...) (XiEvent_CodeSetEventPosAndDir)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeCalibrateEntityPos */
#ifdef XI_JUDGE32
#include "XiEvent_CodeCalibrateEntityPos_100b5f70.h"
#ifdef XI_STACK
#define XiEvent_CodeCalibrateEntityPos(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (XiEvent_CodeCalibrateEntityPos)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define XiEvent_CodeCalibrateEntityPos(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (XiEvent_CodeCalibrateEntityPos)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void XiEvent_CodeCalibrateEntityPos(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeCalibrateEntityPos(sp, ...) (XiEvent_CodeCalibrateEntityPos)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSendPlayerLocation */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSendPlayerLocation_100b62b0.h"
#ifdef XI_STACK
#define XiEvent_CodeSendPlayerLocation(sp, a0, a2, a3, a4, a5, a6, a7) (XiEvent_CodeSendPlayerLocation)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (a2), (a3), (a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeSendPlayerLocation(sp, a0, a2, a3, a4, a5, a6, a7) (XiEvent_CodeSendPlayerLocation)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a2), (a3), (a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeSendPlayerLocation(uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSendPlayerLocation(sp, ...) (XiEvent_CodeSendPlayerLocation)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSendEventUpdate */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSendEventUpdate_100b63a0.h"
#ifdef XI_STACK
#define XiEvent_CodeSendEventUpdate(sp, a0, a2) (XiEvent_CodeSendEventUpdate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define XiEvent_CodeSendEventUpdate(sp, a0, a2) (XiEvent_CodeSendEventUpdate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void XiEvent_CodeSendEventUpdate(uintptr_t, uintptr_t *);
#define XiEvent_CodeSendEventUpdate(sp, ...) (XiEvent_CodeSendEventUpdate)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeTestEntityValid */
#ifdef XI_JUDGE32
#include "XiEvent_CodeTestEntityValid_100b6400.h"
#ifdef XI_STACK
#define XiEvent_CodeTestEntityValid(sp, a0, a1, a3, a4) (XiEvent_CodeTestEntityValid)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeTestEntityValid(sp, a0, a1, a3, a4) (XiEvent_CodeTestEntityValid)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeTestEntityValid(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeTestEntityValid(sp, ...) (XiEvent_CodeTestEntityValid)(__VA_ARGS__)
#endif
/* not converted yet: CodeDEFCAMERA_7XiEventFv_native */
#ifdef XI_JUDGE32
#include "CodeDEFCAMERA_7XiEventFv_native_100b6440.h"
#ifdef XI_STACK
#define CodeDEFCAMERA_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) (CodeDEFCAMERA_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define CodeDEFCAMERA_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) (CodeDEFCAMERA_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void CodeDEFCAMERA_7XiEventFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CodeDEFCAMERA_7XiEventFv_native(sp, ...) (CodeDEFCAMERA_7XiEventFv_native)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeNop56 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeNop56_100b66c0.h"
#ifdef XI_STACK
#define XiEvent_CodeNop56(sp, a0, a1, a2, a4, a5, a6) (XiEvent_CodeNop56)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiEvent_CodeNop56(sp, a0, a1, a2, a4, a5, a6) (XiEvent_CodeNop56)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_CodeNop56(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeNop56(sp, ...) (XiEvent_CodeNop56)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeDTURA */
#ifdef XI_JUDGE32
#include "XiEvent_CodeDTURA_100b6700.h"
#ifdef XI_STACK
#define XiEvent_CodeDTURA(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiEvent_CodeDTURA)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeDTURA(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiEvent_CodeDTURA)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeDTURA(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define XiEvent_CodeDTURA(sp, ...) (XiEvent_CodeDTURA)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityYaw */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityYaw_100b6870.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityYaw(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13) (XiEvent_CodeSetEntityYaw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define XiEvent_CodeSetEntityYaw(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13) (XiEvent_CodeSetEntityYaw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void XiEvent_CodeSetEntityYaw(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetEntityYaw(sp, ...) (XiEvent_CodeSetEntityYaw)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetStatusEvent8 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetStatusEvent8_100b6950.h"
#define XiEvent_CodeSetStatusEvent8(a0, a1) (XiEvent_CodeSetStatusEvent8)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiEvent_CodeSetStatusEvent8(uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeSetStatusEvent45 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetStatusEvent45_100b6980.h"
#define XiEvent_CodeSetStatusEvent45(a0, a1) (XiEvent_CodeSetStatusEvent45)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiEvent_CodeSetStatusEvent45(uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeSetStatusEvent */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetStatusEvent_100b69b0.h"
#ifdef XI_STACK
#define XiEvent_CodeSetStatusEvent(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodeSetStatusEvent)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiEvent_CodeSetStatusEvent(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodeSetStatusEvent)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_CodeSetStatusEvent(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetStatusEvent(sp, ...) (XiEvent_CodeSetStatusEvent)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetStatusEvent9 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetStatusEvent9_100b6a00.h"
#define XiEvent_CodeSetStatusEvent9(a0, a1) (XiEvent_CodeSetStatusEvent9)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiEvent_CodeSetStatusEvent9(uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeSetStatusEvent46 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetStatusEvent46_100b6a30.h"
#define XiEvent_CodeSetStatusEvent46(a0) (XiEvent_CodeSetStatusEvent46)((uint32_t)(uintptr_t)(a0))
#else
extern void XiEvent_CodeSetStatusEvent46(uintptr_t);
#endif
/* not converted yet: XiEvent_CodeUpdateEntityData */
#ifdef XI_JUDGE32
#include "XiEvent_CodeUpdateEntityData_100b6a60.h"
#ifdef XI_STACK
#define XiEvent_CodeUpdateEntityData(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12) (XiEvent_CodeUpdateEntityData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiEvent_CodeUpdateEntityData(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12) (XiEvent_CodeUpdateEntityData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiEvent_CodeUpdateEntityData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeUpdateEntityData(sp, ...) (XiEvent_CodeUpdateEntityData)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMusicControl */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMusicControl_100b6e30.h"
#ifdef XI_STACK
#define XiEvent_CodeMusicControl(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (XiEvent_CodeMusicControl)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define XiEvent_CodeMusicControl(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (XiEvent_CodeMusicControl)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void XiEvent_CodeMusicControl(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMusicControl(sp, ...) (XiEvent_CodeMusicControl)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeStopEntityAction */
#ifdef XI_JUDGE32
#include "XiEvent_CodeStopEntityAction_100b7070.h"
#ifdef XI_STACK
#define XiEvent_CodeStopEntityAction(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeStopEntityAction)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeStopEntityAction(sp, a0, a1, a2, a3, a4, a6, a7) (XiEvent_CodeStopEntityAction)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeStopEntityAction(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeStopEntityAction(sp, ...) (XiEvent_CodeStopEntityAction)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeClearMotionQueue */
#ifdef XI_JUDGE32
#include "XiEvent_CodeClearMotionQueue_100b7140.h"
#ifdef XI_STACK
#define XiEvent_CodeClearMotionQueue(sp, a0, a1, a2, a4) (XiEvent_CodeClearMotionQueue)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeClearMotionQueue(sp, a0, a1, a2, a4) (XiEvent_CodeClearMotionQueue)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeClearMotionQueue(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeClearMotionQueue(sp, ...) (XiEvent_CodeClearMotionQueue)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeStopOwnAction */
#ifdef XI_JUDGE32
#include "XiEvent_CodeStopOwnAction_100b71e0.h"
#ifdef XI_STACK
#define XiEvent_CodeStopOwnAction(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodeStopOwnAction)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiEvent_CodeStopOwnAction(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodeStopOwnAction)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_CodeStopOwnAction(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeStopOwnAction(sp, ...) (XiEvent_CodeStopOwnAction)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMultiDispatch5F */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMultiDispatch5F_100b72c0.h"
#ifdef XI_STACK
#define XiEvent_CodeMultiDispatch5F(sp, a0, a1, a2, a3, a4, a5, a7) (XiEvent_CodeMultiDispatch5F)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeMultiDispatch5F(sp, a0, a1, a2, a3, a4, a5, a7) (XiEvent_CodeMultiDispatch5F)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeMultiDispatch5F(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeMultiDispatch5F(sp, ...) (XiEvent_CodeMultiDispatch5F)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMulti60 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMulti60_100b73f0.h"
#ifdef XI_STACK
#define XiEvent_CodeMulti60(sp, a0, a2, a3) (XiEvent_CodeMulti60)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiEvent_CodeMulti60(sp, a0, a2, a3) (XiEvent_CodeMulti60)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiEvent_CodeMulti60(uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMulti60(sp, ...) (XiEvent_CodeMulti60)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetOwnRenderFlags1 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetOwnRenderFlags1_100b7490.h"
#define XiEvent_CodeSetOwnRenderFlags1(a0) (XiEvent_CodeSetOwnRenderFlags1)((uint32_t)(uintptr_t)(a0))
#else
extern void XiEvent_CodeSetOwnRenderFlags1(uintptr_t);
#endif
/* not converted yet: XiEvent_CodeSetOwnRenderFlags2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetOwnRenderFlags2_100b74e0.h"
#define XiEvent_CodeSetOwnRenderFlags2(a0) (XiEvent_CodeSetOwnRenderFlags2)((uint32_t)(uintptr_t)(a0))
#else
extern void XiEvent_CodeSetOwnRenderFlags2(uintptr_t);
#endif
/* not converted yet: XiEvent_CodeWaitOwnAnimation */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWaitOwnAnimation_100b7520.h"
#define XiEvent_CodeWaitOwnAnimation(a0) (XiEvent_CodeWaitOwnAnimation)((uint32_t)(uintptr_t)(a0))
#else
extern void XiEvent_CodeWaitOwnAnimation(uintptr_t);
#endif
/* not converted yet: XiEvent_CodePlayAnimationAndWait */
#ifdef XI_JUDGE32
#include "XiEvent_CodePlayAnimationAndWait_100b7550.h"
#ifdef XI_STACK
#define XiEvent_CodePlayAnimationAndWait(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodePlayAnimationAndWait)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiEvent_CodePlayAnimationAndWait(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodePlayAnimationAndWait)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_CodePlayAnimationAndWait(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodePlayAnimationAndWait(sp, ...) (XiEvent_CodePlayAnimationAndWait)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeTRANSPAR */
#ifdef XI_JUDGE32
#include "XiEvent_CodeTRANSPAR_100b7630.h"
#ifdef XI_STACK
#define XiEvent_CodeTRANSPAR(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XiEvent_CodeTRANSPAR)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define XiEvent_CodeTRANSPAR(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XiEvent_CodeTRANSPAR)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void XiEvent_CodeTRANSPAR(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeTRANSPAR(sp, ...) (XiEvent_CodeTRANSPAR)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeGETDISTANCEAA */
#ifdef XI_JUDGE32
#include "XiEvent_CodeGETDISTANCEAA_100b7860.h"
#ifdef XI_STACK
#define XiEvent_CodeGETDISTANCEAA(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (XiEvent_CodeGETDISTANCEAA)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeGETDISTANCEAA(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (XiEvent_CodeGETDISTANCEAA)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeGETDISTANCEAA(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeGETDISTANCEAA(sp, ...) (XiEvent_CodeGETDISTANCEAA)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeEMOT */
#ifdef XI_JUDGE32
#include "XiEvent_CodeEMOT_100b7c40.h"
#ifdef XI_STACK
#define XiEvent_CodeEMOT(sp, a0, a1, a2, a3, a5, a6, a7) (XiEvent_CodeEMOT)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeEMOT(sp, a0, a1, a2, a3, a5, a6, a7) (XiEvent_CodeEMOT)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeEMOT(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeEMOT(sp, ...) (XiEvent_CodeEMOT)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeWaitEntityAnimation */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWaitEntityAnimation_100b7ce0.h"
#ifdef XI_STACK
#define XiEvent_CodeWaitEntityAnimation(sp, a0, a1, a2, a4) (XiEvent_CodeWaitEntityAnimation)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeWaitEntityAnimation(sp, a0, a1, a2, a4) (XiEvent_CodeWaitEntityAnimation)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeWaitEntityAnimation(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeWaitEntityAnimation(sp, ...) (XiEvent_CodeWaitEntityAnimation)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeWaitEntityRenderFlags */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWaitEntityRenderFlags_100b7d50.h"
#ifdef XI_STACK
#define XiEvent_CodeWaitEntityRenderFlags(sp, a0, a1, a2, a4) (XiEvent_CodeWaitEntityRenderFlags)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeWaitEntityRenderFlags(sp, a0, a1, a2, a4) (XiEvent_CodeWaitEntityRenderFlags)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeWaitEntityRenderFlags(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeWaitEntityRenderFlags(sp, ...) (XiEvent_CodeWaitEntityRenderFlags)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeCancelActionOrYield */
#ifdef XI_JUDGE32
#include "XiEvent_CodeCancelActionOrYield_100b7dd0.h"
#define XiEvent_CodeCancelActionOrYield(a0, a1, a2, a3) (XiEvent_CodeCancelActionOrYield)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiEvent_CodeCancelActionOrYield(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CodeOPENPASSWIN_7XiEventFv_native */
#ifdef XI_JUDGE32
#include "CodeOPENPASSWIN_7XiEventFv_native_100b7e10.h"
#ifdef XI_STACK
#define CodeOPENPASSWIN_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (CodeOPENPASSWIN_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define CodeOPENPASSWIN_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (CodeOPENPASSWIN_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void CodeOPENPASSWIN_7XiEventFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CodeOPENPASSWIN_7XiEventFv_native(sp, ...) (CodeOPENPASSWIN_7XiEventFv_native)(__VA_ARGS__)
#endif
/* not converted yet: EventOp_LoadWeather */
#ifdef XI_JUDGE32
#include "EventOp_LoadWeather_100b84b0.h"
#ifdef XI_STACK
#define EventOp_LoadWeather(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (EventOp_LoadWeather)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define EventOp_LoadWeather(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (EventOp_LoadWeather)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void EventOp_LoadWeather(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define EventOp_LoadWeather(sp, ...) (EventOp_LoadWeather)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeLOADROOM */
#ifdef XI_JUDGE32
#include "XiEvent_CodeLOADROOM_100b8660.h"
#ifdef XI_STACK
#define XiEvent_CodeLOADROOM(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (XiEvent_CodeLOADROOM)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define XiEvent_CodeLOADROOM(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (XiEvent_CodeLOADROOM)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void XiEvent_CodeLOADROOM(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeLOADROOM(sp, ...) (XiEvent_CodeLOADROOM)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEventClock */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEventClock_100b8710.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEventClock(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiEvent_CodeSetEventClock)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeSetEventClock(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiEvent_CodeSetEventClock)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeSetEventClock(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetEventClock(sp, ...) (XiEvent_CodeSetEventClock)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeTurnTowardEntity */
#ifdef XI_JUDGE32
#include "XiEvent_CodeTurnTowardEntity_100b88e0.h"
#ifdef XI_STACK
#define XiEvent_CodeTurnTowardEntity(sp, a0, a1, a2, a4, a5, a6, a7) (XiEvent_CodeTurnTowardEntity)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeTurnTowardEntity(sp, a0, a1, a2, a4, a5, a6, a7) (XiEvent_CodeTurnTowardEntity)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeTurnTowardEntity(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeTurnTowardEntity(sp, ...) (XiEvent_CodeTurnTowardEntity)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeClearEntityTalking */
#ifdef XI_JUDGE32
#include "XiEvent_CodeClearEntityTalking_100b8a00.h"
#ifdef XI_STACK
#define XiEvent_CodeClearEntityTalking(sp, a0, a1, a2, a4) (XiEvent_CodeClearEntityTalking)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeClearEntityTalking(sp, a0, a1, a2, a4) (XiEvent_CodeClearEntityTalking)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeClearEntityTalking(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeClearEntityTalking(sp, ...) (XiEvent_CodeClearEntityTalking)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityRenderFlags2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityRenderFlags2_100b8a80.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityRenderFlags2(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlags2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeSetEntityRenderFlags2(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlags2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeSetEntityRenderFlags2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeSetEntityRenderFlags2(sp, ...) (XiEvent_CodeSetEntityRenderFlags2)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeLoadPlayerScheduler */
#ifdef XI_JUDGE32
#include "XiEvent_CodeLoadPlayerScheduler_100b8b20.h"
#ifdef XI_STACK
#define XiEvent_CodeLoadPlayerScheduler(sp, a0, a1, a3, a4, a5) (XiEvent_CodeLoadPlayerScheduler)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeLoadPlayerScheduler(sp, a0, a1, a3, a4, a5) (XiEvent_CodeLoadPlayerScheduler)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeLoadPlayerScheduler(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeLoadPlayerScheduler(sp, ...) (XiEvent_CodeLoadPlayerScheduler)(__VA_ARGS__)
#endif
/* not converted yet: CodeCHOCOBO_7XiEventFv_native */
#ifdef XI_JUDGE32
#include "CodeCHOCOBO_7XiEventFv_native_100b8b80.h"
#ifdef XI_STACK
#define CodeCHOCOBO_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) (CodeCHOCOBO_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define CodeCHOCOBO_7XiEventFv_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) (CodeCHOCOBO_7XiEventFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void CodeCHOCOBO_7XiEventFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CodeCHOCOBO_7XiEventFv_native(sp, ...) (CodeCHOCOBO_7XiEventFv_native)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeLOADWAIT */
#ifdef XI_JUDGE32
#include "XiEvent_CodeLOADWAIT_100b8e90.h"
#ifdef XI_STACK
#define XiEvent_CodeLOADWAIT(sp, a0, a1, a2, a4, a5) (XiEvent_CodeLOADWAIT)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeLOADWAIT(sp, a0, a1, a2, a4, a5) (XiEvent_CodeLOADWAIT)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeLOADWAIT(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeLOADWAIT(sp, ...) (XiEvent_CodeLOADWAIT)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityRenderFlags3 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityRenderFlags3_100b8f30.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityRenderFlags3(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlags3)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeSetEntityRenderFlags3(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlags3)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeSetEntityRenderFlags3(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeSetEntityRenderFlags3(sp, ...) (XiEvent_CodeSetEntityRenderFlags3)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityBlink */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityBlink_100b8fb0.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityBlink(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityBlink)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeSetEntityBlink(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityBlink)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeSetEntityBlink(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeSetEntityBlink(sp, ...) (XiEvent_CodeSetEntityBlink)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeHitTestRect */
#ifdef XI_JUDGE32
#include "XiEvent_CodeHitTestRect_100b9040.h"
#ifdef XI_STACK
#define XiEvent_CodeHitTestRect(sp, a0, a1, a2, a4, a5, a6, a7) (XiEvent_CodeHitTestRect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeHitTestRect(sp, a0, a1, a2, a4, a5, a6, a7) (XiEvent_CodeHitTestRect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeHitTestRect(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeHitTestRect(sp, ...) (XiEvent_CodeHitTestRect)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeWorldPass */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWorldPass_100b9140.h"
#ifdef XI_STACK
#define XiEvent_CodeWorldPass(sp, a0, a2, a3, a4) (XiEvent_CodeWorldPass)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeWorldPass(sp, a0, a2, a3, a4) (XiEvent_CodeWorldPass)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeWorldPass(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeWorldPass(sp, ...) (XiEvent_CodeWorldPass)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSETEVENTMARK */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSETEVENTMARK_100b9490.h"
#ifdef XI_STACK
#define XiEvent_CodeSETEVENTMARK(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (XiEvent_CodeSETEVENTMARK)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiEvent_CodeSETEVENTMARK(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (XiEvent_CodeSETEVENTMARK)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiEvent_CodeSETEVENTMARK(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSETEVENTMARK(sp, ...) (XiEvent_CodeSETEVENTMARK)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMapAddMarkers */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMapAddMarkers_100b9600.h"
#ifdef XI_STACK
#define XiEvent_CodeMapAddMarkers(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) (XiEvent_CodeMapAddMarkers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define XiEvent_CodeMapAddMarkers(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) (XiEvent_CodeMapAddMarkers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void XiEvent_CodeMapAddMarkers(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMapAddMarkers(sp, ...) (XiEvent_CodeMapAddMarkers)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMapRenameMarkers */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMapRenameMarkers_100b9780.h"
#ifdef XI_STACK
#define XiEvent_CodeMapRenameMarkers(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) (XiEvent_CodeMapRenameMarkers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define XiEvent_CodeMapRenameMarkers(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) (XiEvent_CodeMapRenameMarkers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void XiEvent_CodeMapRenameMarkers(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMapRenameMarkers(sp, ...) (XiEvent_CodeMapRenameMarkers)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMapEditMarker */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMapEditMarker_100b9820.h"
#ifdef XI_STACK
#define XiEvent_CodeMapEditMarker(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) (XiEvent_CodeMapEditMarker)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define XiEvent_CodeMapEditMarker(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) (XiEvent_CodeMapEditMarker)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void XiEvent_CodeMapEditMarker(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMapEditMarker(sp, ...) (XiEvent_CodeMapEditMarker)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeCraftingRequest */
#ifdef XI_JUDGE32
#include "XiEvent_CodeCraftingRequest_100b98e0.h"
#ifdef XI_STACK
#define XiEvent_CodeCraftingRequest(sp, a0, a1, a3, a4, a5) (XiEvent_CodeCraftingRequest)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeCraftingRequest(sp, a0, a1, a3, a4, a5) (XiEvent_CodeCraftingRequest)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeCraftingRequest(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeCraftingRequest(sp, ...) (XiEvent_CodeCraftingRequest)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityRenderFlags3b */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityRenderFlags3b_100b9ba0.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityRenderFlags3b(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlags3b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeSetEntityRenderFlags3b(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlags3b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeSetEntityRenderFlags3b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeSetEntityRenderFlags3b(sp, ...) (XiEvent_CodeSetEntityRenderFlags3b)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEventNpc */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEventNpc_100b9c20.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEventNpc(sp, a0, a1, a3, a4) (XiEvent_CodeSetEventNpc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeSetEventNpc(sp, a0, a1, a3, a4) (XiEvent_CodeSetEventNpc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeSetEventNpc(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetEventNpc(sp, ...) (XiEvent_CodeSetEventNpc)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeClearEventNpc */
#ifdef XI_JUDGE32
#include "XiEvent_CodeClearEventNpc_100b9c70.h"
#ifdef XI_STACK
#define XiEvent_CodeClearEventNpc(sp, a0, a2, a3, a4, a5) (XiEvent_CodeClearEventNpc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeClearEventNpc(sp, a0, a2, a3, a4, a5) (XiEvent_CodeClearEventNpc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeClearEventNpc(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeClearEventNpc(sp, ...) (XiEvent_CodeClearEventNpc)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityRenderFlags3c */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityRenderFlags3c_100b9cb0.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityRenderFlags3c(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlags3c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeSetEntityRenderFlags3c(sp, a0, a1, a2, a3, a5) (XiEvent_CodeSetEntityRenderFlags3c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeSetEntityRenderFlags3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeSetEntityRenderFlags3c(sp, ...) (XiEvent_CodeSetEntityRenderFlags3c)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeShowItemInfo */
#ifdef XI_JUDGE32
#include "XiEvent_CodeShowItemInfo_100b9d30.h"
#ifdef XI_STACK
#define XiEvent_CodeShowItemInfo(sp, a0, a1, a2, a4) (XiEvent_CodeShowItemInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiEvent_CodeShowItemInfo(sp, a0, a1, a2, a4) (XiEvent_CodeShowItemInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiEvent_CodeShowItemInfo(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeShowItemInfo(sp, ...) (XiEvent_CodeShowItemInfo)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeOpenInfoWindow */
#ifdef XI_JUDGE32
#include "XiEvent_CodeOpenInfoWindow_100b9d90.h"
#ifdef XI_STACK
#define XiEvent_CodeOpenInfoWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) (XiEvent_CodeOpenInfoWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define XiEvent_CodeOpenInfoWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) (XiEvent_CodeOpenInfoWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void XiEvent_CodeOpenInfoWindow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeOpenInfoWindow(sp, ...) (XiEvent_CodeOpenInfoWindow)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeStringMulti */
#ifdef XI_JUDGE32
#include "XiEvent_CodeStringMulti_100ba190.h"
#ifdef XI_STACK
#define XiEvent_CodeStringMulti(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (XiEvent_CodeStringMulti)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define XiEvent_CodeStringMulti(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (XiEvent_CodeStringMulti)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void XiEvent_CodeStringMulti(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeStringMulti(sp, ...) (XiEvent_CodeStringMulti)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetOwnRenderFlags3b */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetOwnRenderFlags3b_100ba8d0.h"
#define XiEvent_CodeSetOwnRenderFlags3b(a0) (XiEvent_CodeSetOwnRenderFlags3b)((uint32_t)(uintptr_t)(a0))
#else
extern void XiEvent_CodeSetOwnRenderFlags3b(uintptr_t);
#endif
/* not converted yet: XiEvent_CodeSetOwnRenderFlags3c */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetOwnRenderFlags3c_100ba920.h"
#define XiEvent_CodeSetOwnRenderFlags3c(a0, a1) (XiEvent_CodeSetOwnRenderFlags3c)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiEvent_CodeSetOwnRenderFlags3c(uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_CodeSetOwnRenderFlags3d */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetOwnRenderFlags3d_100ba970.h"
#ifdef XI_STACK
#define XiEvent_CodeSetOwnRenderFlags3d(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodeSetOwnRenderFlags3d)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiEvent_CodeSetOwnRenderFlags3d(sp, a0, a1, a3, a4, a5, a6) (XiEvent_CodeSetOwnRenderFlags3d)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_CodeSetOwnRenderFlags3d(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetOwnRenderFlags3d(sp, ...) (XiEvent_CodeSetOwnRenderFlags3d)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeRequestEventMapNumber */
#ifdef XI_JUDGE32
#include "XiEvent_CodeRequestEventMapNumber_100ba9c0.h"
#ifdef XI_STACK
#define XiEvent_CodeRequestEventMapNumber(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (XiEvent_CodeRequestEventMapNumber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define XiEvent_CodeRequestEventMapNumber(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (XiEvent_CodeRequestEventMapNumber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void XiEvent_CodeRequestEventMapNumber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeRequestEventMapNumber(sp, ...) (XiEvent_CodeRequestEventMapNumber)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetGameTime */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetGameTime_100bab50.h"
#ifdef XI_STACK
#define XiEvent_CodeSetGameTime(sp, a0, a1, a2, a3, a5, a6, a7) (XiEvent_CodeSetGameTime)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define XiEvent_CodeSetGameTime(sp, a0, a1, a2, a3, a5, a6, a7) (XiEvent_CodeSetGameTime)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_CodeSetGameTime(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetGameTime(sp, ...) (XiEvent_CodeSetGameTime)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeEntityRenderFlagsMulti */
#ifdef XI_JUDGE32
#include "XiEvent_CodeEntityRenderFlagsMulti_100bac90.h"
#ifdef XI_STACK
#define XiEvent_CodeEntityRenderFlagsMulti(sp, a0, a1, a2, a3, a5, a6, a7, a8) (XiEvent_CodeEntityRenderFlagsMulti)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiEvent_CodeEntityRenderFlagsMulti(sp, a0, a1, a2, a3, a5, a6, a7, a8) (XiEvent_CodeEntityRenderFlagsMulti)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiEvent_CodeEntityRenderFlagsMulti(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeEntityRenderFlagsMulti(sp, ...) (XiEvent_CodeEntityRenderFlagsMulti)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMultiAC */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMultiAC_100bb180.h"
#ifdef XI_STACK
#define XiEvent_CodeMultiAC(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (XiEvent_CodeMultiAC)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define XiEvent_CodeMultiAC(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (XiEvent_CodeMultiAC)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void XiEvent_CodeMultiAC(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMultiAC(sp, ...) (XiEvent_CodeMultiAC)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSchedulerMulti */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSchedulerMulti_100bb340.h"
#ifdef XI_STACK
#define XiEvent_CodeSchedulerMulti(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (XiEvent_CodeSchedulerMulti)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiEvent_CodeSchedulerMulti(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (XiEvent_CodeSchedulerMulti)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiEvent_CodeSchedulerMulti(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSchedulerMulti(sp, ...) (XiEvent_CodeSchedulerMulti)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeMultiAE */
#ifdef XI_JUDGE32
#include "XiEvent_CodeMultiAE_100bb620.h"
#ifdef XI_STACK
#define XiEvent_CodeMultiAE(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (XiEvent_CodeMultiAE)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define XiEvent_CodeMultiAE(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (XiEvent_CodeMultiAE)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void XiEvent_CodeMultiAE(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeMultiAE(sp, ...) (XiEvent_CodeMultiAE)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeRankingBoard */
#ifdef XI_JUDGE32
#include "XiEvent_CodeRankingBoard_100bbaf0.h"
#ifdef XI_STACK
#define XiEvent_CodeRankingBoard(sp, a0, a1, a3, a4, a5) (XiEvent_CodeRankingBoard)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiEvent_CodeRankingBoard(sp, a0, a1, a3, a4, a5) (XiEvent_CodeRankingBoard)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiEvent_CodeRankingBoard(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeRankingBoard(sp, ...) (XiEvent_CodeRankingBoard)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeUnknownC2 */
#ifdef XI_JUDGE32
#include "XiEvent_CodeUnknownC2_100bbf80.h"
#ifdef XI_STACK
#define XiEvent_CodeUnknownC2(sp, a0, a1, a2, a4, a5, a6) (XiEvent_CodeUnknownC2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiEvent_CodeUnknownC2(sp, a0, a1, a2, a4, a5, a6) (XiEvent_CodeUnknownC2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_CodeUnknownC2(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeUnknownC2(sp, ...) (XiEvent_CodeUnknownC2)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_CodeSetEntityEventDir */
#ifdef XI_JUDGE32
#include "XiEvent_CodeSetEntityEventDir_100bc060.h"
#ifdef XI_STACK
#define XiEvent_CodeSetEntityEventDir(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (XiEvent_CodeSetEntityEventDir)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define XiEvent_CodeSetEntityEventDir(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (XiEvent_CodeSetEntityEventDir)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void XiEvent_CodeSetEntityEventDir(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define XiEvent_CodeSetEntityEventDir(sp, ...) (XiEvent_CodeSetEntityEventDir)(__VA_ARGS__)
#endif
uintptr_t XiEvent_ExecProg(struct o_100bc280_0 *self, uintptr_t arg1, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    if (((uint32_t)((int16_t)arg1)) > 0xdau)
    {
        goto L_100bc957;
    }
    switch ((uint32_t)((uint32_t)((int16_t)arg1)))
    {
        case 1:
            goto L_100bc297;
        case 2:
            goto L_100bc29f;
        case 3:
            goto L_100bc2a7;
        case 4:
            goto L_100bc2af;
        case 5:
            goto L_100bc2b7;
        case 6:
            goto L_100bc2bf;
        case 7:
            goto L_100bc2c7;
        case 8:
            goto L_100bc2cf;
        case 9:
            goto L_100bc2d7;
        case 10:
            goto L_100bc2df;
        case 11:
            goto L_100bc2e7;
        case 12:
            goto L_100bc2ef;
        case 13:
            goto L_100bc2f7;
        case 14:
            goto L_100bc2ff;
        case 15:
            goto L_100bc307;
        case 16:
            goto L_100bc30f;
        case 17:
            goto L_100bc317;
        case 18:
            goto L_100bc31f;
        case 19:
            goto L_100bc327;
        case 20:
            goto L_100bc32f;
        case 21:
            goto L_100bc337;
        case 22:
            goto L_100bc33f;
        case 23:
            goto L_100bc347;
        case 24:
            goto L_100bc34f;
        case 25:
            goto L_100bc357;
        case 26:
            goto L_100bc35f;
        case 27:
            goto L_100bc367;
        case 28:
            goto L_100bc36f;
        case 29:
            goto L_100bc377;
        case 30:
            goto L_100bc37f;
        case 31:
            goto L_100bc387;
        case 32:
            goto L_100bc38f;
        case 33:
            goto L_100bc397;
        case 34:
            goto L_100bc39f;
        case 35:
            goto L_100bc3a7;
        case 36:
            goto L_100bc3af;
        case 37:
            goto L_100bc3b7;
        case 38:
            goto L_100bc3bf;
        case 39:
            goto L_100bc3c7;
        case 40:
            goto L_100bc3cf;
        case 41:
            goto L_100bc3d7;
        case 42:
            goto L_100bc3df;
        case 43:
            goto L_100bc3e7;
        case 44:
            goto L_100bc3ef;
        case 45:
            goto L_100bc3f7;
        case 46:
            goto L_100bc3ff;
        case 47:
            goto L_100bc407;
        case 48:
            goto L_100bc40f;
        case 49:
            goto L_100bc417;
        case 50:
            goto L_100bc41f;
        case 51:
            goto L_100bc427;
        case 52:
            goto L_100bc42f;
        case 53:
            goto L_100bc437;
        case 54:
            goto L_100bc43f;
        case 55:
            goto L_100bc447;
        case 56:
            goto L_100bc44f;
        case 57:
            goto L_100bc457;
        case 58:
            goto L_100bc45f;
        case 59:
            goto L_100bc467;
        case 60:
            goto L_100bc46f;
        case 61:
            goto L_100bc477;
        case 62:
            goto L_100bc47f;
        case 63:
            goto L_100bc487;
        case 64:
            goto L_100bc48f;
        case 65:
            goto L_100bc497;
        case 66:
            goto L_100bc49f;
        case 67:
            goto L_100bc4a7;
        case 68:
            goto L_100bc4af;
        case 69:
            goto L_100bc4b7;
        case 70:
            goto L_100bc4bf;
        case 71:
            goto L_100bc4c7;
        case 72:
            goto L_100bc4cf;
        case 73:
            goto L_100bc4d7;
        case 74:
            goto L_100bc4df;
        case 75:
            goto L_100bc4e7;
        case 76:
            goto L_100bc4ef;
        case 77:
            goto L_100bc4f7;
        case 78:
            goto L_100bc4ff;
        case 79:
            goto L_100bc507;
        case 80:
            goto L_100bc50f;
        case 81:
            goto L_100bc517;
        case 82:
            goto L_100bc51f;
        case 83:
            goto L_100bc527;
        case 84:
            goto L_100bc52f;
        case 85:
            goto L_100bc537;
        case 86:
            goto L_100bc53f;
        case 87:
            goto L_100bc547;
        case 88:
            goto L_100bc54f;
        case 89:
            goto L_100bc557;
        case 90:
            goto L_100bc55f;
        case 91:
            goto L_100bc567;
        case 92:
            goto L_100bc56f;
        case 93:
            goto L_100bc577;
        case 94:
            goto L_100bc57f;
        case 95:
            goto L_100bc587;
        case 96:
            goto L_100bc58f;
        case 97:
            goto L_100bc597;
        case 98:
            goto L_100bc59f;
        case 99:
            goto L_100bc5a7;
        case 100:
            goto L_100bc5af;
        case 101:
            goto L_100bc5b7;
        case 102:
            goto L_100bc5bf;
        case 103:
            goto L_100bc5c7;
        case 104:
            goto L_100bc5cf;
        case 105:
            goto L_100bc5d7;
        case 106:
            goto L_100bc5df;
        case 107:
            goto L_100bc5e7;
        case 108:
            goto L_100bc5ef;
        case 109:
            goto L_100bc5f7;
        case 110:
            goto L_100bc5ff;
        case 111:
            goto L_100bc607;
        case 112:
            goto L_100bc60f;
        case 113:
            goto L_100bc617;
        case 114:
            goto L_100bc61f;
        case 115:
            goto L_100bc627;
        case 116:
            goto L_100bc62f;
        case 117:
            goto L_100bc637;
        case 118:
            goto L_100bc63f;
        case 119:
            goto L_100bc647;
        case 120:
            goto L_100bc64f;
        case 121:
            goto L_100bc657;
        case 122:
            goto L_100bc65f;
        case 123:
            goto L_100bc667;
        case 124:
            goto L_100bc66f;
        case 125:
            goto L_100bc677;
        case 126:
            goto L_100bc67f;
        case 127:
            goto L_100bc687;
        case 128:
            goto L_100bc68f;
        case 129:
            goto L_100bc697;
        case 130:
            goto L_100bc69f;
        case 131:
            goto L_100bc6a7;
        case 132:
            goto L_100bc6af;
        case 133:
            goto L_100bc6b7;
        case 134:
            goto L_100bc6bf;
        case 135:
            goto L_100bc6c7;
        case 136:
            goto L_100bc6cf;
        case 137:
            goto L_100bc6d7;
        case 138:
            goto L_100bc6df;
        case 139:
            goto L_100bc6e7;
        case 140:
            goto L_100bc6ef;
        case 141:
            goto L_100bc6f7;
        case 142:
            goto L_100bc6ff;
        case 143:
            goto L_100bc707;
        case 144:
            goto L_100bc70f;
        case 145:
            goto L_100bc717;
        case 146:
            goto L_100bc71f;
        case 147:
            goto L_100bc727;
        case 148:
            goto L_100bc72f;
        case 149:
            goto L_100bc737;
        case 150:
            goto L_100bc73f;
        case 151:
            goto L_100bc747;
        case 152:
            goto L_100bc74f;
        case 153:
            goto L_100bc757;
        case 154:
            goto L_100bc75f;
        case 155:
            goto L_100bc767;
        case 156:
            goto L_100bc76f;
        case 157:
            goto L_100bc777;
        case 158:
            goto L_100bc77f;
        case 159:
            goto L_100bc787;
        case 160:
            goto L_100bc78f;
        case 161:
            goto L_100bc797;
        case 162:
            goto L_100bc79f;
        case 163:
            goto L_100bc7a7;
        case 164:
            goto L_100bc7af;
        case 165:
            goto L_100bc7b7;
        case 166:
            goto L_100bc7bf;
        case 167:
            goto L_100bc7c7;
        case 168:
            goto L_100bc7cf;
        case 169:
            goto L_100bc7d7;
        case 170:
            goto L_100bc7df;
        case 171:
            goto L_100bc7e7;
        case 172:
            goto L_100bc7ef;
        case 173:
            goto L_100bc7f7;
        case 174:
            goto L_100bc7ff;
        case 175:
            goto L_100bc807;
        case 176:
            goto L_100bc80f;
        case 177:
            goto L_100bc817;
        case 178:
            goto L_100bc81f;
        case 179:
            goto L_100bc827;
        case 180:
            goto L_100bc82f;
        case 181:
            goto L_100bc837;
        case 182:
            goto L_100bc83f;
        case 183:
            goto L_100bc847;
        case 184:
            goto L_100bc84f;
        case 185:
            goto L_100bc857;
        case 186:
            goto L_100bc85f;
        case 187:
            goto L_100bc867;
        case 188:
            goto L_100bc86f;
        case 189:
            goto L_100bc877;
        case 190:
            goto L_100bc87f;
        case 191:
            goto L_100bc887;
        case 192:
            goto L_100bc88f;
        case 193:
            goto L_100bc897;
        case 194:
            goto L_100bc89f;
        case 195:
            goto L_100bc8a7;
        case 196:
            goto L_100bc8af;
        case 197:
            goto L_100bc8b7;
        case 198:
            goto L_100bc8bf;
        case 199:
            goto L_100bc8c7;
        case 200:
            goto L_100bc8cf;
        case 201:
            goto L_100bc8d7;
        case 204:
            goto L_100bc8df;
        case 205:
            goto L_100bc8e7;
        case 206:
            goto L_100bc8ef;
        case 207:
            goto L_100bc8f7;
        case 208:
            goto L_100bc8ff;
        case 209:
            goto L_100bc907;
        case 210:
            goto L_100bc90f;
        case 211:
            goto L_100bc917;
        case 212:
            goto L_100bc91f;
        case 213:
            goto L_100bc927;
        case 214:
            goto L_100bc92f;
        case 215:
            goto L_100bc937;
        case 216:
            goto L_100bc93f;
        case 217:
            goto L_100bc947;
        case 218:
            goto L_100bc94f;
        case 0:
            ;
        case 202:
            ;
        case 203:
            goto L_100bc957;
        default:
            XI_TRAP(0x0bc290u, "switch");
    }
    return in_eax;
L_100bc297:;
    (XiEvent_CodeJump((uintptr_t)self, in_eax, out_edx), 0u);
    return in_eax;
L_100bc29f:;
    return (XiEvent_CodeIF(-4, 0x0u, (uintptr_t)self, in_edi, (*out_edx), in_esi, in_zf, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc2a7:;
    ((XI_AT(-4) XiEvent_CodeSetValue((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2af:;
    (XiEvent_CodeNop04((struct o_100afcf0_0 *)self), 0u);
    return in_eax;
L_100bc2b7:;
    ((XI_AT(-4) XiEvent_CodeSetOne((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2bf:;
    ((XI_AT(-4) XiEvent_CodeSetZero((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2c7:;
    ((XI_AT(-4) XiEvent_CodeAdd((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2cf:;
    ((XI_AT(-4) XiEvent_CodeSub((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2d7:;
    ((XI_AT(-4) XiEvent_CodeSetBit((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2df:;
    ((XI_AT(-4) XiEvent_CodeClearBit((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2e7:;
    ((XI_AT(-4) XiEvent_CodeIncrement((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2ef:;
    ((XI_AT(-4) XiEvent_CodeDecrement((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2f7:;
    ((XI_AT(-4) XiEvent_CodeAnd((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc2ff:;
    ((XI_AT(-4) XiEvent_CodeOr((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc307:;
    ((XI_AT(-4) XiEvent_CodeXor((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc30f:;
    ((XI_AT(-4) XiEvent_CodeShiftLeft((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc317:;
    ((XI_AT(-4) XiEvent_CodeShiftRight((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc31f:;
    ((XI_AT(-4) XiEvent_CodeRand((struct o_100b04c0_0 *)self, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi)), 0u);
    return in_eax;
L_100bc327:;
    ((XI_AT(-4) XiEvent_CodeRandMod((struct o_100afcf0_0 *)self, (*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc32f:;
    ((XI_AT(-4) XiEvent_CodeMul((struct o_100afcf0_0 *)self, in_eax, out_edx)), 0u);
    return in_eax;
L_100bc337:;
    ((XI_AT(-4) XiEvent_CodeDiv((struct o_100afcf0_0 *)self, (*out_edx), out_edx)), 0u);
    return in_eax;
L_100bc33f:;
    ((XI_AT(-4) XiEvent_CodeSin((struct o_100afcf0_0 *)self, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc347:;
    ((XI_AT(-4) XiEvent_CodeCos((struct o_100afcf0_0 *)self, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc34f:;
    ((XI_AT(-4) XiEvent_CodeAtan2((struct o_100afcf0_0 *)self, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc357:;
    return ((XI_AT(-4) XiEvent_CodeSwapEndian((struct o_100afcf0_0 *)self, &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_100bc35f:;
    (XiEvent_CodeCall(-4, (uintptr_t)self, (uint32_t)((int16_t)arg1), (*out_edx), out_edx), 0u);
    return in_eax;
L_100bc367:;
    (XiEvent_CodeReturn((uintptr_t)self, out_edx), 0u);
    return in_eax;
L_100bc36f:;
    return (XiEvent_CodeWait(-4, (uintptr_t)self, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc377:;
    return (XiEvent_CodeMessageFromTarget(-4, (uintptr_t)self, in_ebp, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc37f:;
    (XiEvent_CodeLookAtAndTalk(-4, (uintptr_t)self, (*out_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_edx), 0u);
    return in_eax;
L_100bc387:;
    return (CodeMOVE_7XiEventFv_native(-4, 0x0u, (uintptr_t)self, in_edi, in_esi, in_fswx, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc38f:;
    (XiEvent_CodeSetUserControlLock((struct o_100afee0_0 *)self), 0u);
    return in_eax;
L_100bc397:;
    (XiEvent_CodeSetExecEnd((struct o_100afc70_0 *)self), 0u);
    return in_eax;
L_100bc39f:;
    return (XiEvent_CodeSetEventHideFlag((struct o_100b3500_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
L_100bc3a7:;
    return (XiEvent_CodeMESWAIT(-4, (uintptr_t)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc3af:;
    return CodeQUERY_7XiEventFv_native(-4, 0x0u, (uintptr_t)self, (uint32_t)((int16_t)arg1), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
L_100bc3b7:;
    return (XiEvent_CodeQUERYWAIT(-4, 0x0u, (uintptr_t)self, (uint32_t)((int16_t)arg1), in_ebx, in_edi, (*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc3bf:;
    (XiEvent_CodeYield((struct o_100afc70_0 *)self), 0u);
    return in_eax;
L_100bc3c7:;
    (XiEvent_CodeReqSet(-4, (uintptr_t)self, in_edi, (*out_edx), in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc3cf:;
    (XiEvent_CodeREQSW(-4, (uintptr_t)self, in_ebx, in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc3d7:;
    (CodeREQEW_7XiEventFv_native(-4, (uintptr_t)self, in_ebx, in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc3df:;
    (XiEvent_CodeReqSetWait2(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc3e7:;
    return (XiEvent_CodeMessageFromEntity(-4, (uintptr_t)self, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100bc3ef:;
    return (XiEvent_CodeSCHEDULOR(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc3f7:;
    return (XiEvent_CodeMAPSCHEDULOR(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc3ff:;
    (XiEvent_CodeSetCancelData((struct o_100afcf0_0 *)self, (uint32_t)((int16_t)arg1)), 0u);
    return in_eax;
L_100bc407:;
    (XiEvent_CodeSetEntityRenderFlag0(-4, (uintptr_t)self, in_ebx, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc40f:;
    (XiEvent_CodeClearUcOffContinue((struct o_100afcf0_0 *)self), 0u);
    return in_eax;
L_100bc417:;
    return (CodeSMOVE_7XiEventFv_native(-4, 0x0u, (uintptr_t)self, in_edi, in_esi, in_fswx, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc41f:;
    ((XI_AT(-4) XiEvent_CodeSetMainSpeed((struct o_100b5a10_0 *)self, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
    return in_eax;
L_100bc427:;
    (XiEvent_CodeSetOwnRenderFlags0((uintptr_t)self), 0u);
    return in_eax;
L_100bc42f:;
    return (XiEvent_CodeLoadExtraZone(-4, 0x0u, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc437:;
    return (XiEvent_CodeLoadExtraZone2(-4, 0x0u, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc43f:;
    return (XiEvent_CodeSetEventPos(-4, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc447:;
    return (XiEvent_CodeSetEventPosAndDir(-4, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc44f:;
    return ((XI_AT(-4) XiEvent_CodeSetEventModeLocal((struct o_100b04c0_0 *)self, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
L_100bc457:;
    ((XI_AT(-4) XiEvent_CodeSetEventDir((struct o_100b6140_0 *)self, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
    return in_eax;
L_100bc45f:;
    (XiEvent_CodeYawToByte(-4, (uintptr_t)self, (*out_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
    return in_eax;
L_100bc467:;
    (XiEvent_CodeGetEntityPos(-4, (uintptr_t)self, (*out_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
    return in_eax;
L_100bc46f:;
    ((XI_AT(-4) XiEvent_CodeCompareSetBit((struct o_100b0250_0 *)self, (*out_edx), in_esi, out_edx)), 0u);
    return in_eax;
L_100bc477:;
    ((XI_AT(-4) XiEvent_CodeCompareClearBit((struct o_100b0250_0 *)self, in_eax, in_esi, out_edx)), 0u);
    return in_eax;
L_100bc47f:;
    (XiEvent_CodeTestBitJump(-4, (uintptr_t)self, in_eax, in_esi, out_edx), 0u);
    return in_eax;
L_100bc487:;
    ((XI_AT(-4) XiEvent_CodeMod((struct o_100afcf0_0 *)self, (*out_edx), out_edx)), 0u);
    return in_eax;
L_100bc48f:;
    return ((XI_AT(-4) XiEvent_CodeSETBITWORK((struct o_100afcf0_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_100bc497:;
    return ((XI_AT(-4) XiEvent_CodeGETBITWORK((struct o_100afcf0_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_100bc49f:;
    (XiEvent_CodeClearCancelData((struct o_100afcf0_0 *)self), 0u);
    return in_eax;
L_100bc4a7:;
    return (XiEvent_CodeSendEventUpdate(-4, (uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
L_100bc4af:;
    (XiEvent_CodeTestEntityValid(-4, (uintptr_t)self, (*out_edx), &pnx_callee_ecx, out_edx), 0u);
    return in_eax;
L_100bc4b7:;
    ((XI_AT(-4) XiEvent_CodeLoadScheduler(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc4bf:;
    return (CodeDEFCAMERA_7XiEventFv_native(-4, 0x0u, (uintptr_t)self, in_ebx, in_edi, in_esi, in_fswx, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc4c7:;
    return (XiEvent_CodeSendPlayerLocation(-4, (uintptr_t)self, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc4cf:;
    return (XiEvent_CodeMessageNoSpeaker(-4, (uintptr_t)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc4d7:;
    return (XiEvent_CodeMessageNoSpeaker2(-4, (uintptr_t)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc4df:;
    (XiEvent_CodeDTURA(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_edx), 0u);
    return in_eax;
L_100bc4e7:;
    return (XiEvent_CodeSetEntityYaw(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc4ef:;
    return (XiEvent_CodeSetStatusEvent8((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
L_100bc4f7:;
    return (XiEvent_CodeSetStatusEvent9((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
L_100bc4ff:;
    (XiEvent_CodeSetEntityHideFlag(-4, (uintptr_t)self, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc507:;
    return (XiEvent_CodeSetStatusEvent(-4, (uintptr_t)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc50f:;
    return (XiEvent_CodeENDSCHEDULOR(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc517:;
    return (XiEvent_CodeENDMAPSCHEDULOR(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc51f:;
    ((XI_AT(-4) XiEvent_CodeEndMainScheduler(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc527:;
    return ((XI_AT(-4) XiEvent_CodeWaitEntityScheduler(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_100bc52f:;
    (XiEvent_CodeWAITMAPSCHEDULOR(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc537:;
    ((XI_AT(-4) XiEvent_CodeWaitMainScheduler(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc53f:;
    return (XiEvent_CodeNop56(-4, (uintptr_t)self, (*out_edx), in_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc547:;
    ((XI_AT(-4) XiEvent_CodeMakeFrameDelay((struct o_100afcf0_0 *)self, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc54f:;
    (XiEvent_CodeYield2((struct o_100b0380_0 *)self), 0u);
    return in_eax;
L_100bc557:;
    return (XiEvent_CodeUpdateEntityData(-4, (uintptr_t)self, in_ebx, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc55f:;
    return (XiEvent_CodeMOVE2(-4, 0x0u, (uintptr_t)self, in_esi, in_fswx, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc567:;
    return ((XI_AT(-4) XiEvent_CodeLoadExtScheduler(in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_100bc56f:;
    return (XiEvent_CodeMusicControl(-4, 0x0u, (uintptr_t)self, in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc577:;
    ((XI_AT(-4) XiEvent_CodeMusicVolume((struct o_100afcf0_0 *)self, (*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc57f:;
    return (XiEvent_CodeStopOwnAction(-4, (uintptr_t)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc587:;
    return (XiEvent_CodeMultiDispatch5F(-4, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax), pnx_callee_eax);
L_100bc58f:;
    return (XiEvent_CodeMulti60(-4, (uintptr_t)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc597:;
    (XiEvent_CodeSetOwnRenderFlags2((uintptr_t)self), 0u);
    return in_eax;
L_100bc59f:;
    ((XI_AT(-4) XiEvent_CodeLOADEVENTSCHEDULER(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc5a7:;
    return (XiEvent_CodePlayAnimationAndWait(-4, (uintptr_t)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc5af:;
    ((XI_AT(-4) XiEvent_CodeGetDistancePoints((struct o_100afcf0_0 *)self, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc5b7:;
    (XiEvent_CodeGETDISTANCEAA(-4, (uintptr_t)self, (*out_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc5bf:;
    return ((XI_AT(-4) XiEvent_CodeLoadExtScheduler2(in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_100bc5c7:;
    return ((XI_AT(-4) XiEvent_CodeHideHud((struct o_100afcf0_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_100bc5cf:;
    (XiEvent_CodeShowHud((struct o_100afcf0_0 *)self, (*out_edx), out_edx), 0u);
    return in_eax;
L_100bc5d7:;
    return ((XI_AT(-4) XiEvent_CodeSetSoundVolume((struct o_100afee0_0 *)self, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_100bc5df:;
    return XI_CALL_AT(0, (uintptr_t)c_100b7af0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
L_100bc5e7:;
    (XiEvent_CodeStopEntityAction(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_ebx, out_edx), 0u);
    return in_eax;
L_100bc5ef:;
    return (XiEvent_CodeTRANSPAR(-4, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc5f7:;
    (XiEvent_CodeNop6D((struct o_100afcf0_0 *)self), 0u);
    return in_eax;
L_100bc5ff:;
    return (XiEvent_CodeEMOT(-4, (uintptr_t)self, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc607:;
    (XiEvent_CodeWaitTimer(-4, (uintptr_t)self, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
    return in_eax;
L_100bc60f:;
    (XiEvent_CodeCancelActionOrYield((uintptr_t)self, in_eax, &pnx_callee_ecx, out_edx), 0u);
    return in_eax;
L_100bc617:;
    return (CodeOPENPASSWIN_7XiEventFv_native(-4, 0x0u, (uintptr_t)self, (uint32_t)((int16_t)arg1), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc61f:;
    return (EventOp_LoadWeather(-4, 0x0u, (uintptr_t)self, in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc627:;
    ((XI_AT(-4) XiEvent_CodeCastMagicScheduler(in_eax, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc62f:;
    (XiEvent_CodeSetOwnRenderFlags1((uintptr_t)self), 0u);
    return in_eax;
L_100bc637:;
    return (XiEvent_CodeLOADROOM(-4, 0x0u, (uintptr_t)self, in_ebx, in_esi, in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc63f:;
    (XiEvent_CodeWaitEntityRenderFlags(-4, (uintptr_t)self, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc647:;
    return (XiEvent_CodeSetEventClock(-4, (uintptr_t)self, in_ebp, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc64f:;
    ((XI_AT(-4) XiEvent_CodeResetClockAndWeather((struct o_100afcf0_0 *)self, (uint32_t)((int16_t)arg1), (*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc657:;
    return (XiEvent_CodeTurnTowardEntity(-4, (uintptr_t)self, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc65f:;
    (XiEvent_CodeResetEntityEventVm(-4, (uintptr_t)self, in_edi, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc667:;
    (XiEvent_CodeClearEntityTalking(-4, (uintptr_t)self, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc66f:;
    (XiEvent_CodeSetEntityRenderFlags2(-4, (uintptr_t)self, in_ebx, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc677:;
    return (XiEvent_CodeLoadPlayerScheduler(-4, (uintptr_t)self, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc67f:;
    return (CodeCHOCOBO_7XiEventFv_native(-4, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc687:;
    return (XiEvent_CodeQUERYWAIT2(-4, 0x0u, (uintptr_t)self, (uint32_t)((int16_t)arg1), in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc68f:;
    (XiEvent_CodeLOADWAIT(-4, (uintptr_t)self, (*out_edx), in_esi, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc697:;
    (XiEvent_CodeSetEntityBlink(-4, (uintptr_t)self, in_ebx, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc69f:;
    return (XiEvent_CodeHitTestRect(-4, (uintptr_t)self, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc6a7:;
    ((XI_AT(-4) XiEvent_CodeGetGameTime((struct o_100afcf0_0 *)self, in_eax, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    return in_eax;
L_100bc6af:;
    (XiEvent_CodeSetOwnRenderFlags3((struct o_100b3540_0 *)self), 0u);
    return in_eax;
L_100bc6b7:;
    ((XI_AT(-4) XiEvent_CodeOpenMogHouseMenu((struct o_100afcf0_0 *)self, (uint32_t)((int16_t)arg1), out_edx)), 0u);
    return in_eax;
L_100bc6bf:;
    (XiEvent_CodeSetEntityRenderFlags3(-4, (uintptr_t)self, in_ebx, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc6c7:;
    return (XiEvent_CodeWorldPass(-4, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc6cf:;
    return (XiEvent_CodeWorldPass2((struct o_100b9220_0 *)self, in_ebx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc6d7:;
    ((XI_AT(-4) XiEvent_CodeOpenMap((struct o_100afcf0_0 *)self, in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc6df:;
    ((XI_AT(-4) XiEvent_CodeCloseMap((struct o_100afcf0_0 *)self, (uint32_t)((int16_t)arg1), &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    return in_eax;
L_100bc6e7:;
    return (XiEvent_CodeSETEVENTMARK(-4, (uintptr_t)self, in_ebx, in_edi, (*out_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100bc6ef:;
    return (XiEvent_CodeCraftingRequest(-4, (uintptr_t)self, (uint32_t)((int16_t)arg1), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc6f7:;
    ((XI_AT(-4) XiEvent_CodeOpenMapWithProps((struct o_100afcf0_0 *)self, in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc6ff:;
    return (XiEvent_CodeSetStatusEvent45((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
L_100bc707:;
    (XiEvent_CodeSetStatusEvent46((uintptr_t)self), 0u);
    return in_eax;
L_100bc70f:;
    (XiEvent_CodeSetOwnRenderFlags0And1((uintptr_t)self, in_eax, &pnx_callee_ecx, out_edx), 0u);
    return in_eax;
L_100bc717:;
    ((XI_AT(-4) XiEvent_CodeSetMainSpeedBase((struct o_100b9b70_0 *)self, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
    return in_eax;
L_100bc71f:;
    (XiEvent_CodeSetEntityRenderFlags3b(-4, (uintptr_t)self, in_ebx, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc727:;
    (XiEvent_CodeShowItemInfo(-4, (uintptr_t)self, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc72f:;
    (XiEvent_CodeSetEntityRenderFlags3c(-4, (uintptr_t)self, in_ebx, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc737:;
    return (XiEvent_CodeSetEventNpc(-4, (uintptr_t)self, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc73f:;
    return (XiEvent_CodeClearEventNpc(-4, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc747:;
    return ((XI_AT(-4) XiEvent_CodeSetWind((struct o_100afcf0_0 *)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
L_100bc74f:;
    (XiEvent_CodeWaitZoneLoad((struct o_100b0380_0 *)self, in_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    return in_eax;
L_100bc757:;
    (XiEvent_CodeWaitEntityAnimation(-4, (uintptr_t)self, (*out_edx), in_esi, out_edx), 0u);
    return in_eax;
L_100bc75f:;
    (XiEvent_CodeWaitMusicServer((uintptr_t)self), 0u);
    return in_eax;
L_100bc767:;
    (XiEvent_CodeWaitOwnAnimation((uintptr_t)self), 0u);
    return in_eax;
L_100bc76f:;
    ((XI_AT(-4) XiEvent_CodeGetLanguageId((struct o_100afcf0_0 *)self, in_edx)), 0u);
    return in_eax;
L_100bc777:;
    return (XiEvent_CodeStringMulti(-4, 0x0u, (uintptr_t)self, in_cf, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc77f:;
    (XiEvent_CodeSetRectEventSendFlag((struct o_100afee0_0 *)self), 0u);
    return in_eax;
L_100bc787:;
    ((XI_AT(-4) XiEvent_CodeLOADEVENTSCHEDULER2(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc78f:;
    ((XI_AT(-4) XiEvent_CodeWaitMainScheduler2(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc797:;
    ((XI_AT(-4) XiEvent_CodeEndMainScheduler2(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc79f:;
    ((XI_AT(-4) XiEvent_CodeWaitMainScheduler3(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc7a7:;
    ((XI_AT(-4) XiEvent_CodeEndMainScheduler3(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc7af:;
    (XiEvent_CodeSetOwnRenderFlags3b((uintptr_t)self), 0u);
    return in_eax;
L_100bc7b7:;
    return (XiEvent_CodeSetOwnRenderFlags3c((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
L_100bc7bf:;
    return (XiEvent_CodeRequestEventMapNumber(-4, 0x0u, (uintptr_t)self, in_ebx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc7c7:;
    return ((XI_AT(-4) XiEvent_CodeWaitServerResponse((struct o_100baa60_0 *)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
L_100bc7cf:;
    return (XiEvent_CodeMapRenameMarkers(-4, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100bc7d7:;
    return (XiEvent_CodeSetGameTime(-4, (uintptr_t)self, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc7df:;
    return ((XI_AT(-4) XiEvent_CodeTimestampToValues((struct o_100afcf0_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_100bc7e7:;
    return (XiEvent_CodeEntityRenderFlagsMulti(-4, (uintptr_t)self, in_ebx, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc7ef:;
    return (XiEvent_CodeMultiAC(-4, (uintptr_t)self, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc7f7:;
    return (XiEvent_CodeSchedulerMulti(-4, (uintptr_t)self, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc7ff:;
    return (XiEvent_CodeMultiAE(-4, 0x0u, (uintptr_t)self, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc807:;
    ((XI_AT(-4) XiEvent_CodeGetCameraPos((struct o_100afee0_0 *)self, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc80f:;
    return (XiEvent_CodeMessageWithSpeakers(-4, (uintptr_t)self, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100bc817:;
    ((XI_AT(-4) XiEvent_CodeGetAppFlag((struct o_100afee0_0 *)self)), 0u);
    return in_eax;
L_100bc81f:;
    return (XiEvent_CodeDeliveryBox(-4, (uintptr_t)self, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax), pnx_callee_eax);
L_100bc827:;
    return (XiEvent_CodeRankingBoard(-4, (uintptr_t)self, (uint32_t)((int16_t)arg1), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc82f:;
    return (XiEvent_CodeMultiB4(-4, (uintptr_t)self, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_zf, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc837:;
    return (XiEvent_CodeSetEntityName(-4, (uintptr_t)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc83f:;
    return (XiEvent_CodeEntityLookMulti(-4, 0x0u, (uintptr_t)self, in_cf, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc847:;
    return (XiEvent_CodeMultiB7(-4, (uintptr_t)self, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc84f:;
    return (XiEvent_CodeMapAddMarkers(-4, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100bc857:;
    return (XiEvent_CodeMapEditMarker(-4, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100bc85f:;
    return (XiEvent_CodeCalibrateEntityPos(-4, 0x0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc867:;
    ((XI_AT(-4) XiEvent_CodeLoadScheduler3(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc86f:;
    ((XI_AT(-4) XiEvent_CodeWaitMainScheduler4(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc877:;
    ((XI_AT(-4) XiEvent_CodeEndMainScheduler4(in_eax, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc87f:;
    return ((XI_AT(-4) XiEvent_CodeGetWhoServerId((struct o_100b3e20_0 *)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
L_100bc887:;
    return ((XI_AT(-4) XiEvent_CodeChocoboRace(0u, (struct o_100afee0_0 *)self, in_ebx, in_edi, in_esi, in_ebx, (struct o_10017520_4 *)in_edi, (struct o_100afee0_0 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
L_100bc88f:;
    return (XiEvent_CodeSetOwnRenderFlags3d(-4, (uintptr_t)self, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc897:;
    return ((XI_AT(-4) XiEvent_CodeTestEntityLastAction(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_100bc89f:;
    return (XiEvent_CodeUnknownC2(-4, (uintptr_t)self, in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
L_100bc8a7:;
    return ((XI_AT(-4) XiEvent_CodeCopyString((struct o_100afcf0_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_100bc8af:;
    (XiEvent_CodeCastMagicScheduler2(-4, 0x0u, (uintptr_t)self, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_ebx, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), 0u);
    return in_eax;
L_100bc8b7:;
    ((XI_AT(-4) XiEvent_CodeLoadScheduler4(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc8bf:;
    ((XI_AT(-4) XiEvent_CodeWaitMainScheduler5(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc8c7:;
    ((XI_AT(-4) XiEvent_CodeEndMainScheduler5(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc8cf:;
    ((XI_AT(-4) XiEvent_CodeOpenMapWindow((struct o_100afcf0_0 *)self, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc8d7:;
    ((XI_AT(-4) XiEvent_CodeEnableGameTimer((struct o_100afcf0_0 *)self, (uint32_t)((int16_t)arg1), out_edx)), 0u);
    return in_eax;
L_100bc8df:;
    return (XiEvent_CodeOpenInfoWindow(-4, 0x0u, (uintptr_t)self, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc8e7:;
    ((XI_AT(-4) XiEvent_CodeLoadScheduler5(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc8ef:;
    ((XI_AT(-4) XiEvent_CodeWaitMainScheduler6(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc8f7:;
    ((XI_AT(-4) XiEvent_CodeEndMainScheduler6(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc8ff:;
    ((XI_AT(-4) XiEvent_CodeLoadScheduler6(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc907:;
    ((XI_AT(-4) XiEvent_CodeWaitMainScheduler7(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc90f:;
    ((XI_AT(-4) XiEvent_CodeEndMainScheduler7(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc917:;
    (XiEvent_CodeClearMotionQueue(-4, (uintptr_t)self, 0u, 0u, out_edx), 0u);
    return in_eax;
L_100bc91f:;
    return (XiEvent_CodeMapQueryMulti(-4, (uintptr_t)self, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_100bc927:;
    ((XI_AT(-4) XiEvent_CodeLoadScheduler7(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc92f:;
    ((XI_AT(-4) XiEvent_CodeWaitMainScheduler8(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc937:;
    ((XI_AT(-4) XiEvent_CodeEndMainScheduler8(0u, &pnx_callee_ecx, out_edx)), 0u);
    return in_eax;
L_100bc93f:;
    return (XiEvent_CodeSetEntityEventDir(-4, (uintptr_t)self, 0u, 0u, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
L_100bc947:;
    (XiEvent_CodeSetUnknownFlagD9((struct o_100afee0_0 *)self), 0u);
    return in_eax;
L_100bc94f:;
    ((XI_AT(-4) XiEvent_CodeDA((struct o_100afcf0_0 *)self, (uint32_t)((int16_t)arg1), out_edx)), 0u);
    return in_eax;
L_100bc957:;
    (XiEvent_CodeEnd((uintptr_t)self), 0u);
    return in_eax;
}

#undef XiEvent_CodeEnd
#undef XiEvent_CodeJump
#undef XiEvent_CodeIF
#undef XiEvent_CodeMultiB7
#undef XiEvent_CodeTestBitJump
#undef XiEvent_CodeCall
#undef XiEvent_CodeReturn
#undef XiEvent_CodeWaitTimer
#undef XiEvent_CodeWait
#undef XiEvent_CodeDeliveryBox
#undef XiEvent_CodeMultiB4
#undef XiEvent_CodeSetEntityName
#undef XiEvent_CodeEntityLookMulti
#undef XiEvent_CodeMessageNoSpeaker2
#undef XiEvent_CodeMessageFromEntity
#undef XiEvent_CodeMessageWithSpeakers
#undef XiEvent_CodeMessageFromTarget
#undef XiEvent_CodeMessageNoSpeaker
#undef XiEvent_CodeMapQueryMulti
#undef CodeQUERY_7XiEventFv_native
#undef XiEvent_CodeQUERYWAIT
#undef XiEvent_CodeQUERYWAIT2
#undef XiEvent_CodeGetEntityPos
#undef XiEvent_CodeYawToByte
#undef XiEvent_CodeLookAtAndTalk
#undef XiEvent_CodeMESWAIT
#undef CodeMOVE_7XiEventFv_native
#undef XiEvent_CodeMOVE2
#undef XiEvent_CodeSetOwnRenderFlags0And1
#undef XiEvent_CodeSetEntityHideFlag
#undef XiEvent_CodeSetEntityRenderFlag0
#undef XiEvent_CodeReqSet
#undef XiEvent_CodeResetEntityEventVm
#undef XiEvent_CodeREQSW
#undef CodeREQEW_7XiEventFv_native
#undef XiEvent_CodeReqSetWait2
#undef XiEvent_CodeCastMagicScheduler2
#undef XiEvent_CodeSCHEDULOR
#undef XiEvent_CodeENDSCHEDULOR
#undef XiEvent_CodeMAPSCHEDULOR
#undef XiEvent_CodeENDMAPSCHEDULOR
#undef XiEvent_CodeWAITMAPSCHEDULOR
#undef CodeSMOVE_7XiEventFv_native
#undef XiEvent_CodeSetOwnRenderFlags0
#undef XiEvent_CodeLoadExtraZone
#undef XiEvent_CodeLoadExtraZone2
#undef XiEvent_CodeSetEventPos
#undef XiEvent_CodeSetEventPosAndDir
#undef XiEvent_CodeCalibrateEntityPos
#undef XiEvent_CodeSendPlayerLocation
#undef XiEvent_CodeSendEventUpdate
#undef XiEvent_CodeTestEntityValid
#undef CodeDEFCAMERA_7XiEventFv_native
#undef XiEvent_CodeNop56
#undef XiEvent_CodeDTURA
#undef XiEvent_CodeSetEntityYaw
#undef XiEvent_CodeSetStatusEvent8
#undef XiEvent_CodeSetStatusEvent45
#undef XiEvent_CodeSetStatusEvent
#undef XiEvent_CodeSetStatusEvent9
#undef XiEvent_CodeSetStatusEvent46
#undef XiEvent_CodeUpdateEntityData
#undef XiEvent_CodeMusicControl
#undef XiEvent_CodeStopEntityAction
#undef XiEvent_CodeClearMotionQueue
#undef XiEvent_CodeStopOwnAction
#undef XiEvent_CodeMultiDispatch5F
#undef XiEvent_CodeMulti60
#undef XiEvent_CodeSetOwnRenderFlags1
#undef XiEvent_CodeSetOwnRenderFlags2
#undef XiEvent_CodeWaitOwnAnimation
#undef XiEvent_CodePlayAnimationAndWait
#undef XiEvent_CodeTRANSPAR
#undef XiEvent_CodeGETDISTANCEAA
#undef XiEvent_CodeEMOT
#undef XiEvent_CodeWaitEntityAnimation
#undef XiEvent_CodeWaitEntityRenderFlags
#undef XiEvent_CodeCancelActionOrYield
#undef CodeOPENPASSWIN_7XiEventFv_native
#undef EventOp_LoadWeather
#undef XiEvent_CodeLOADROOM
#undef XiEvent_CodeSetEventClock
#undef XiEvent_CodeTurnTowardEntity
#undef XiEvent_CodeClearEntityTalking
#undef XiEvent_CodeSetEntityRenderFlags2
#undef XiEvent_CodeLoadPlayerScheduler
#undef CodeCHOCOBO_7XiEventFv_native
#undef XiEvent_CodeLOADWAIT
#undef XiEvent_CodeSetEntityRenderFlags3
#undef XiEvent_CodeSetEntityBlink
#undef XiEvent_CodeHitTestRect
#undef XiEvent_CodeWorldPass
#undef XiEvent_CodeSETEVENTMARK
#undef XiEvent_CodeMapAddMarkers
#undef XiEvent_CodeMapRenameMarkers
#undef XiEvent_CodeMapEditMarker
#undef XiEvent_CodeCraftingRequest
#undef XiEvent_CodeSetEntityRenderFlags3b
#undef XiEvent_CodeSetEventNpc
#undef XiEvent_CodeClearEventNpc
#undef XiEvent_CodeSetEntityRenderFlags3c
#undef XiEvent_CodeShowItemInfo
#undef XiEvent_CodeOpenInfoWindow
#undef XiEvent_CodeStringMulti
#undef XiEvent_CodeSetOwnRenderFlags3b
#undef XiEvent_CodeSetOwnRenderFlags3c
#undef XiEvent_CodeSetOwnRenderFlags3d
#undef XiEvent_CodeRequestEventMapNumber
#undef XiEvent_CodeSetGameTime
#undef XiEvent_CodeEntityRenderFlagsMulti
#undef XiEvent_CodeMultiAC
#undef XiEvent_CodeSchedulerMulti
#undef XiEvent_CodeMultiAE
#undef XiEvent_CodeRankingBoard
#undef XiEvent_CodeUnknownC2
#undef XiEvent_CodeSetEntityEventDir

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_ExecProg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a15) XiEvent_ExecProg((struct o_100bc280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16))))
