/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10239720 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CharMakeProcess_10239720.h"
#include "CIwMenu_reset_list_1023d920.h"
#include "CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba240.h"
#include "CIwOnePic_fn_102396f0_102396f0.h"
#include "CIwRaceMenu_DispRace_102375a0.h"
#include "CIwTownMenu_fn_10238f50_10238f50.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "CharMakeProcess_shared_step_101ba260.h"
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "FDtXi_fn_10114b10_10114b10.h"
#include "IwClearCharInfo_1023df00.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwLoadCharInfo_1023dbb0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "IwYesNoMenuConst2_1023e370.h"
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "LobbyScreen_ReleaseResource_10245500.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "LobbyUi_WaitForState1_wrapper_1023ac40.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "StAvatar_SetActive_10251640.h"
#include "StAvatar_SetLevel_10251770.h"
#include "StAvatar_SetMode_10251740.h"
#include "StDancer_IsCheatActive_10251970.h"
#include "StDancer_SetFlags_102517d0.h"
#include "StDancer_StDancer_SetJobsActive_wrapper_10251880.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiFileImpl__updateUserDirTimestamp_thunk_thunk_101c4ce0.h"
#include "XiFileManager_XiFileManager_forward_for_CharMakeProcess_101c4cd0.h"
#include "XiFileManager_execUserDirectory_101c4d10.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "XiZone_Open_1018b3a0.h"
#include "XiZone_ResetState_1018b620.h"
#include "YmMusicServer_FadeOut_10037a70.h"
#include "YmMusicServer_Play_10037350.h"
#include "YmMusicServer_Read_wrapper_10245570.h"
#include "YmScheduler_LoadAndExecute_wrapper_1023e5f0.h"
#include "YmScheduler_LoadAndExecute_wrapper_a_1023e5d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "YmSoundElem_SetSystemVolume_10036070.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"
#include "camera_manager_set_scheduler_target_10014f20.h"
#include "clearmenuall_1023ac60.h"
#include "config_get_value_10193850.h"
#include "fn_103149d3_103149d3.h"
#include "free_IwGetPolIrcStts_1023e4c0_1023e4c0.h"
#include "gcLoginGetXiError_100ef920.h"
#include "gcLoginSafeError_100ed760.h"
#include "menu_keytops3_fn_10239480_10239480.h"
#include "sqGetLocalTime_10310b0d.h"

/* not converted yet: CharMakeProcess_step_SYS_getWorldNameForKita_a */
#ifdef XI_JUDGE32
#include "CharMakeProcess_step_SYS_getWorldNameForKita_a_1023adb0.h"
#ifdef XI_STACK
#define CharMakeProcess_step_SYS_getWorldNameForKita_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(CharMakeProcess_step_SYS_getWorldNameForKita_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define CharMakeProcess_step_SYS_getWorldNameForKita_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(CharMakeProcess_step_SYS_getWorldNameForKita_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t CharMakeProcess_step_SYS_getWorldNameForKita_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CharMakeProcess_step_SYS_getWorldNameForKita_a(sp, ...) (CharMakeProcess_step_SYS_getWorldNameForKita_a)(__VA_ARGS__)
#endif
/* not converted yet: CharMakeProcess_step_SYS_getWorldNameForKita */
#ifdef XI_JUDGE32
#include "CharMakeProcess_step_SYS_getWorldNameForKita_1023d6c0.h"
#ifdef XI_STACK
#define CharMakeProcess_step_SYS_getWorldNameForKita(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28) (CharMakeProcess_step_SYS_getWorldNameForKita)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28))
#else
#define CharMakeProcess_step_SYS_getWorldNameForKita(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28) (CharMakeProcess_step_SYS_getWorldNameForKita)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28))
#endif
#else
extern void CharMakeProcess_step_SYS_getWorldNameForKita(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CharMakeProcess_step_SYS_getWorldNameForKita(sp, ...) (CharMakeProcess_step_SYS_getWorldNameForKita)(__VA_ARGS__)
#endif
uintptr_t CharMakeProcess(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2244)))
#define l_8c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2240)))
#define l_8bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2236)))
#define l_8b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2232)))
#define l_8b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2228)))
#define l_8b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2224)))
#define l_8ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2220)))
#define l_8a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2216)))
#define l_8a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2212)))
#define l_8a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2208)))
#define l_89c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2204)))
#define l_898 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2200)))
#define l_894 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2196)))
#define l_890 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2192)))
#define l_88c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2188)))
#define l_888 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2184)))
#define l_884 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2180)))
#define l_880 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2176)))
#define l_87c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2172)))
#define l_878 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2168)))
#define l_874 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-2164)))
#define l_870 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-2160)))
#define l_868 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-2152)))
#define l_864 (*(struct o_n23160 *)(uintptr_t)(xi_my + (-2148)))
#define l_85c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2140)))
#define l_858 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2136)))
#define l_854 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2132)))
#define l_850 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2128)))
#define l_84c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2124)))
#define l_848 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2120)))
#define l_844 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2116)))
#define l_840 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2112)))
#define l_83c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2108)))
#define l_838 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2104)))
#define l_834 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2100)))
#define l_830 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2096)))
#define l_82c (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-2092)))
#define l_828 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-2088)))
#define l_824 (*(uint32_t *)(uintptr_t)(xi_my + (-2084)))
#define l_820 (*(uint32_t *)(uintptr_t)(xi_my + (-2080)))
#define l_81c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2076)))
#define l_818 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2072)))
#define l_814 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2068)))
#define l_810 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2064)))
#define l_80c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2060)))
#define l_808 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2056)))
#define l_804 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2052)))
#define l_800 (*(struct o_10239720_v5356 *)(uintptr_t)(xi_my + (-2048)))
#define l_7fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2044)))
#define l_7f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2040)))
#define l_7f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2036)))
#define l_7f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2032)))
#define l_7ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2028)))
#define l_7e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2024)))
#define l_7e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2020)))
#define l_7e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2016)))
#define l_7dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2012)))
#define l_7d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2008)))
#define l_7d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2004)))
#define l_7d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2000)))
#define l_7cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1996)))
#define l_7c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1992)))
#define l_7c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1988)))
#define l_7c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1984)))
#define l_7bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1980)))
#define l_7b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1976)))
#define l_7b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1972)))
#define l_7b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1968)))
#define l_7ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1964)))
#define l_7a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1960)))
#define l_7a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1956)))
#define l_7a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1952)))
#define l_79c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1948)))
#define l_798 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1944)))
#define l_794 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1940)))
#define l_790 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1936)))
#define l_78c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1932)))
#define l_788 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1928)))
#define l_784 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1924)))
#define l_780 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1920)))
#define l_77c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1916)))
#define l_778 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1912)))
#define l_700 ((uint8_t *)(uintptr_t)(xi_my + (-1792)))
#define l_6ff (*(uint8_t *)(uintptr_t)(xi_my + (-1791)))
#define l_6fe (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1790)))
#define l_600 ((uint8_t *)(uintptr_t)(xi_my + (-1536)))
#define l_5ff (*(uint8_t *)(uintptr_t)(xi_my + (-1535)))
#define l_5fe (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1534)))
#define l_500 ((uint8_t *)(uintptr_t)(xi_my + (-1280)))
#define l_4ff (*(uint8_t *)(uintptr_t)(xi_my + (-1279)))
#define l_4fe (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1278)))
#define l_400 (*(struct o_100b0a00_v156 *)(uintptr_t)(xi_my + (-1024)))
#define l_3fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1020)))
#define l_3f8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1016)))
#else
    struct o_100013c0_t3 l_8c4;
    struct o_100013c0_t3 l_8c0;
    struct o_100013c0_t3 l_8bc;
    struct o_100013c0_t3 l_8b8;
    struct o_100013c0_t3 l_8b4;
    struct o_100013c0_t3 l_8b0;
    struct o_100013c0_t3 l_8ac;
    struct o_100013c0_t3 l_8a8;
    struct o_100013c0_t3 l_8a4;
    struct o_100013c0_t3 l_8a0;
    struct o_10005a40_v6732 l_89c;
    struct o_10005a40_v6732 l_898;
    struct o_10005a40_v6732 l_894;
    struct o_10005a40_v6146 l_890;
    struct o_10005a40_v6732 l_88c;
    struct o_10005a40_v6146 l_888;
    struct o_10005a40_v6732 l_884;
    struct o_10005a40_v6732 l_880;
    struct o_10005a40_v6732 l_87c;
    struct o_10005a40_v6146 l_878;
    struct o_100669d0_v1636 l_874;
    struct o_100be060_v844 l_870;
    struct o_10004ed0_0 l_868;
    struct o_n23160 l_864;
    struct o_100013c0_t3 l_85c;
    struct o_100013c0_t3 l_858;
    struct o_100013c0_t3 l_854;
    struct o_100013c0_t3 l_850;
    struct o_100013c0_t3 l_84c;
    struct o_100013c0_t3 l_848;
    struct o_100013c0_t3 l_844;
    struct o_100013c0_t3 l_840;
    struct o_100013c0_t3 l_83c;
    struct o_100013c0_t3 l_838;
    struct o_100013c0_t3 l_834;
    struct o_100013c0_t3 l_830;
    struct o_10004ed0_0 l_82c;
    struct o_10004ed0_0 l_828;
    uint32_t l_824;
    uint32_t l_820;
    struct o_100013c0_t3 l_81c;
    struct o_100013c0_t3 l_818;
    struct o_100013c0_t3 l_814;
    struct o_100013c0_t3 l_810;
    struct o_100013c0_t3 l_80c;
    struct o_100013c0_t3 l_808;
    struct o_100013c0_t3 l_804;
    struct o_10239720_v5356 l_800;
    struct o_100013c0_t3 l_7fc;
    struct o_100013c0_t3 l_7f8;
    struct o_100013c0_t3 l_7f4;
    struct o_100013c0_t3 l_7f0;
    struct o_100013c0_t3 l_7ec;
    struct o_100013c0_t3 l_7e8;
    struct o_100013c0_t3 l_7e4;
    struct o_100013c0_t3 l_7e0;
    struct o_100013c0_t3 l_7dc;
    struct o_100013c0_t3 l_7d8;
    struct o_100013c0_t3 l_7d4;
    struct o_100013c0_t3 l_7d0;
    struct o_100013c0_t3 l_7cc;
    struct o_100013c0_t3 l_7c8;
    struct o_100013c0_t3 l_7c4;
    struct o_100013c0_t3 l_7c0;
    struct o_100013c0_t3 l_7bc;
    struct o_100013c0_t3 l_7b8;
    struct o_100013c0_t3 l_7b4;
    struct o_100013c0_t3 l_7b0;
    struct o_100013c0_t3 l_7ac;
    struct o_100013c0_t3 l_7a8;
    struct o_100013c0_t3 l_7a4;
    struct o_100013c0_t3 l_7a0;
    struct o_100013c0_t3 l_79c;
    struct o_100013c0_t3 l_798;
    struct o_100013c0_t3 l_794;
    struct o_100013c0_t3 l_790;
    struct o_100013c0_t3 l_78c;
    struct o_100013c0_t3 l_788;
    struct o_100013c0_t3 l_784;
    struct o_100013c0_t3 l_780;
    struct o_100013c0_t3 l_77c;
    struct o_100013c0_t3 l_778;
    uint8_t l_700[1];
    uint8_t l_6ff;
    struct x_YmMcb l_6fe;
    uint8_t l_600[1];
    uint8_t l_5ff;
    struct x_YmMcb l_5fe;
    uint8_t l_500[1];
    uint8_t l_4ff;
    struct x_YmMcb l_4fe;
    struct o_100b0a00_v156 l_400;
    struct o_100013c0_t3 l_3fc;
    struct x_YmMcb l_3f8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_830;
    uint32_t loc_834;
    uint32_t loc_838;
    uint32_t loc_83c;
    uint32_t loc_840;
    uint32_t loc_844;
    uint32_t loc_848;
    uint32_t loc_84c;
    uint32_t loc_850;
    uint32_t loc_854;
    uint32_t loc_858;
    uint32_t loc_85c;
    uintptr_t loc_878;
    uintptr_t loc_87c;
    uintptr_t loc_890;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    struct o_10164b80_v226 *t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    void *t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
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
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    void *t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uint32_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    void *t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    void *t190;
    uintptr_t t191;
    uintptr_t t192;
    void *t193;
    uintptr_t t194;
    uintptr_t t195;
    void *t196;
    uintptr_t t197;
    uintptr_t t198;
    void *t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uintptr_t t201;
    void *t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uint32_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uint32_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uintptr_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uintptr_t t25;
    uintptr_t t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uint32_t t257;
    uint32_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uint32_t t263;
    uint32_t t264;
    uint32_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uint32_t t269;
    uintptr_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t272;
    uint32_t t273;
    uintptr_t t274;
    uintptr_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t281;
    uintptr_t t282;
    uintptr_t t283;
    uintptr_t t284;
    uintptr_t t285;
    uintptr_t t286;
    uintptr_t t287;
    uint32_t t288;
    uint32_t t289;
    uintptr_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uintptr_t t292;
    uintptr_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uintptr_t t297;
    uintptr_t t298;
    uintptr_t t299;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t300;
    uint32_t t301;
    uint32_t t302;
    uint32_t t303;
    uint32_t t304;
    uintptr_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uint32_t t309;
    uint32_t t31;
    uintptr_t t310;
    struct o_10014c10_v18 *t311;
    uint32_t t312;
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
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uintptr_t t338;
    struct o_10237730_v133 *t339;
    uintptr_t t34;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uint32_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uintptr_t t35;
    uintptr_t t350;
    uint32_t t351;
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
    uint32_t t368;
    uintptr_t t369;
    uintptr_t t37;
    uintptr_t t370;
    uint32_t t371;
    uintptr_t t372;
    uint32_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uintptr_t t378;
    uintptr_t t379;
    void *t38;
    uintptr_t t380;
    uintptr_t t381;
    uintptr_t t382;
    uint32_t t383;
    uint32_t t384;
    uint32_t t385;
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
    uint32_t t40;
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
    void *t41;
    uint32_t t410;
    uintptr_t t411;
    uint32_t t412;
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
    uint32_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uintptr_t t426;
    uintptr_t t427;
    uintptr_t t428;
    uintptr_t t429;
    void *t43;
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
    struct o_10237730_v133 *t442;
    uintptr_t t443;
    uintptr_t t444;
    uintptr_t t445;
    uintptr_t t446;
    uintptr_t t447;
    uintptr_t t448;
    uint32_t t449;
    uintptr_t t45;
    uintptr_t t450;
    uintptr_t t451;
    uintptr_t t452;
    uintptr_t t453;
    uintptr_t t454;
    uintptr_t t455;
    uintptr_t t456;
    uintptr_t t457;
    uint32_t t458;
    uintptr_t t459;
    uintptr_t t46;
    uintptr_t t460;
    uintptr_t t461;
    uintptr_t t462;
    uintptr_t t463;
    uintptr_t t464;
    uintptr_t t465;
    uintptr_t t466;
    uintptr_t t467;
    uintptr_t t468;
    uintptr_t t469;
    uintptr_t t47;
    uintptr_t t470;
    uintptr_t t471;
    struct o_10237730_v133 *t472;
    uintptr_t t473;
    uintptr_t t474;
    uintptr_t t475;
    uintptr_t t476;
    uintptr_t t477;
    uintptr_t t478;
    uint32_t t479;
    uintptr_t t48;
    uintptr_t t480;
    uintptr_t t481;
    uintptr_t t482;
    uintptr_t t483;
    uintptr_t t484;
    uintptr_t t485;
    uintptr_t t486;
    uintptr_t t487;
    uintptr_t t488;
    uintptr_t t489;
    uintptr_t t49;
    uintptr_t t490;
    uintptr_t t491;
    uintptr_t t492;
    uintptr_t t493;
    uintptr_t t494;
    uintptr_t t495;
    uintptr_t t496;
    uintptr_t t497;
    uintptr_t t498;
    struct o_10237730_v133 *t499;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t500;
    uintptr_t t501;
    uintptr_t t502;
    uintptr_t t503;
    uintptr_t t504;
    uintptr_t t505;
    uint32_t t506;
    uintptr_t t507;
    uintptr_t t508;
    uintptr_t t509;
    uintptr_t t51;
    uintptr_t t510;
    uintptr_t t511;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_10237730_v133 *t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_10014c10_v18 *t7;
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
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    struct o_10164b80_v44 *t89;
    uintptr_t t9;
    struct o_10164b80_v51 *t90;
    struct o_10164b80_v44 *t91;
    uintptr_t t92;
    uint32_t t93;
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
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_88c.f_0;
            in_esi = l_888.f_0;
            in_ebx = l_880.f_0;
            *out_ebx = l_880.f_0;
            *out_edi = l_88c.f_0;
            *out_esi = l_888.f_0;
            goto E_10239735;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_88c.f_0;
            in_esi = l_888.f_0;
            in_ebx = l_880.f_0;
            *out_ebx = l_880.f_0;
            *out_edi = l_88c.f_0;
            *out_esi = l_888.f_0;
            goto E_10239739;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102397f9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239827;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023983c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023993f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239a47;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239a51;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239a56;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239a7c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239a81;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            loc_854 = l_854.f_0;
            loc_850 = l_850.f_0;
            loc_84c = l_84c.f_0;
            loc_848 = l_848.f_0;
            loc_844 = l_844.f_0;
            loc_840 = l_840.f_0;
            loc_83c = l_83c.f_0;
            loc_838 = l_838.f_0;
            loc_834 = l_834.f_0;
            loc_830 = l_830.f_0;
            goto E_10239aa0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b1d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b2b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b32;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b46;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b53;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b60;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b6d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b7a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239b84;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239ba6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239bac;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239bba;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239bc1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239bd8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239bef;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239c06;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239c1d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239c34;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239c45;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_10239c5d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239c90;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239cf6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_10239d01;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239d0e;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239d18;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239d27;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239d31;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239d39;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239d48;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239d54;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239dbf;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239dcd;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239dd4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239ddc;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239de4;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239df1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239dfb;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239e05;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239e0f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239e1d;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_10239e37;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_10239e3f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_10239ea0;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_10239ea7;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_10239eac;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239ec4;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239ed2;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239edf;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239eec;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239ef3;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239f01;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_10239f0c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            loc_87c = l_87c.f_0;
            goto E_10239f12;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_10239f18;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239fa5;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10239fb4;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_10239fc3;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_10239fd4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_10239fd5;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_10239fd9;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_10239fde;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_10239fe6;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_10239fee;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a00b;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a019;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_1023a020;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            loc_87c = l_87c.f_0;
            goto E_1023a091;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_87c = l_87c.f_0;
            goto E_1023a097;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a09d;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a0a9;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a0ad;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a0ca;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a0d2;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a0d9;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a0e0;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a0e7;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a0ee;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a0f5;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a114;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a11e;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a128;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a139;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a14d;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a156;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a167;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a185;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a18d;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a191;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a19b;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1a5;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1a9;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1ae;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1b2;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1c1;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1c9;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1cd;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1d7;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1e1;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1e5;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1ea;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1ee;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a1fd;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a205;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a209;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a213;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a21d;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a221;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a226;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a22e;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a245;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a250;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a25a;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a25c;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a264;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a27b;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a27f;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a283;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a297;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a2a4;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a2a8;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a2bc;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a2c8;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a2ca;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a2e1;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a2fb;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a302;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a30f;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a316;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a325;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a32d;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a331;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a33b;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a345;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a349;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a34e;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a358;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a362;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a36a;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a36e;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a378;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a382;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a386;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a38b;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a38f;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a394;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a3ab;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a3c4;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a3d5;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a3ec;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a3f5;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a40b;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a427;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a439;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a44b;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a455;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a466;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a470;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a48b;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a49d;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a49f;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a4b1;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a4b3;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a4c5;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a4d5;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a4d7;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a4e9;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a4eb;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a4fd;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a513;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a51d;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a52f;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a539;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a54a;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a554;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a559;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a570;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a579;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a58f;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a5ab;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a5bd;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a5cf;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a5d9;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a5eb;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a5f5;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a610;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a622;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a624;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a636;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a638;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_878 = l_878.f_0;
            goto E_1023a64a;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a65a;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a65c;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a66e;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a670;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a682;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a697;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a6a1;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a6b3;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a6bd;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a6cf;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a6d9;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023a6db;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a6e2;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a6f2;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a6fb;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a70a;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a70f;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a718;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a74f;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a764;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a777;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a77c;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a791;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a7a2;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a7c2;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a7cb;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a7cf;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a7dc;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a7e4;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023a7e9;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a823;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a828;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a84e;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a858;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a861;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a88e;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a89f;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a8a9;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a8c3;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a8e1;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            loc_890 = l_890.f_0;
            goto E_1023a8e3;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a8e5;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a90a;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a92e;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a937;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a94d;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a95c;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a96e;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a970;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a982;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a984;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a996;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a99b;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023a99d;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a9b5;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a9d7;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a9d9;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a9e4;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a9ea;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023a9f3;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            goto E_1023aa63;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023aa7b;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023aa85;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023aaac;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023aac9;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023aacf;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023aadf;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023aaf2;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            loc_87c = l_87c.f_0;
            loc_878 = l_878.f_0;
            goto E_1023ab07;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023ab49;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023ab4d;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023ab5b;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_890 = l_890.f_0;
            goto E_1023ab77;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023abb9;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023abbf;
        default:
            break;
    }
    l_880.f_0 = in_ebx;
    l_884.f_0 = in_ebp;
    l_888.f_0 = in_esi;
    l_88c.f_0 = in_edi;
    if (g_104566e8 != 0)
    {
        eax = g_104566e8;
    E_10239735:;
        ((struct o_1005e320_v0 *)eax)->f_1e = (uint16_t)0u;
    }
E_10239739:;
    l_500[0] = (uint8_t)0x20u;
    l_4ff = (uint8_t)0u;
    edi = (uintptr_t)(&l_4fe);
    eax = 0u;
    ecx = 0x3fu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    l_400.f_0_4 = 0x20u;
    l_3fc.f_0 = 0u;
    l_800.a_0_1[0] = (uint8_t)0x20u;
    edi = (uintptr_t)(&l_3f8);
    eax = 0u;
    ecx = 0xfeu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_800.a_0_1[1]) = (uint8_t)0u;
    l_600[0] = (uint8_t)0x20u;
    edi = (uintptr_t)(((void *)&l_800.a_0_1[2]));
    ecx = 0x3fu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    l_5ff = (uint8_t)0u;
    edi = (uintptr_t)(&l_5fe);
    eax = 0u;
    ecx = 0x3fu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    l_700[0] = (uint8_t)0x20u;
    l_6ff = (uint8_t)0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 0u;
    edi = (uintptr_t)(&l_6fe);
    eax = 0u;
    ecx = 0x3fu;
    while ((uint32_t)ecx)
    {
        ((struct o_10239720_v3263 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uintptr_t *)&g_10668c78.a_0[0].p_374) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_36c) = 0u;
    l_878.f_0 = 0u;
    ((struct o_10239720_v3263 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    *out_eax = eax;
    *out_edx = 0x20u;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_868));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebp = in_ebp;
L_102397f9:;
E_102397f9:;
    l_890.f_0 = 0u;
    *out_edx = edx;
    t3 = (uint32_t)menu_keytops3_fn_10239480((struct o_10239480_0 *)(*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360)), 0u);
    t4 = (*out_edx);
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_103502e8);
    *out_ebx = 0u;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103502e8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (g_10456aa4 != 0)
    {
        eax = t5;
        edx = t6;
    E_10239a47:;
        if (g_1065cb04 != 0)
        {
            ecx = g_1065cb04;
        E_10239a51:;
            *out_ebx = 0u;
            *out_edi = 1u;
            *out_ebp = ebp;
            (XI_AT(-2192) XiZone_ResetState((struct o_1018b620_0 *)ecx, edx, (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        }
    E_10239a56:;
        if (((int32_t)((uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u)) >= 0)
        {
            eax = (uint32_t)((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14 + ((uint32_t)(*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14 * 8u);
            edx = (uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u;
        }
        else
        {
            eax = (uint32_t)((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14 + ((uint32_t)(*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14 * 8u);
            edx = (uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u;
        E_10239a7c:;
            edx = (((uint32_t)edx - 1u) | 0xfffffff8u) + 1u;
        }
    E_10239a81:;
        l_890.f_0 = 0xafu;
        t66 = ((uint32_t)eax * 8u) + (uint32_t)edx;
        t67 = *((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360);
        t67->a_0[0].f_1c_4 = t66;
        *out_ecx = (uintptr_t)t67;
        *out_edx = edx;
        {
            pnx_callee_eax = t66;
            t68 = (config_get_value(0xafu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t69 = (*out_ecx);
        t70 = (*out_edx);
        l_894.f_0 = t68;
        *out_ebx = 0u;
        ((XI_AT(-2200) YmMusicServer_Read_wrapper(t68, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        loc_85c = l_85c.f_0;
        loc_858 = l_858.f_0;
        loc_854 = l_854.f_0;
        loc_850 = l_850.f_0;
        loc_84c = l_84c.f_0;
        loc_848 = l_848.f_0;
        loc_838 = l_838.f_0;
        loc_834 = l_834.f_0;
        loc_830 = l_830.f_0;
        loc_844 = l_844.f_0;
        loc_840 = l_840.f_0;
        loc_83c = l_83c.f_0;
    }
    else
    {
        eax = t5;
        edx = t6;
    E_10239827:;
        l_890.f_0 = 0x10u;
        *out_eax = eax;
        *out_edx = edx;
        t7 = *((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784);
        {
            pnx_callee_eax = (*out_eax);
            t8 = (StDancer_IsCheatActive((struct o_101e9ec0_v11 *)t7, 0x10u, &pnx_callee_eax), pnx_callee_eax);
        }
        t9 = (uintptr_t)((void *)(*out_ecx));
        t10 = (*out_edx);
        if (((uint8_t)t8) == 0u)
        {
            eax = t8;
            edx = t10;
        E_1023993f:;
            l_890.f_0 = 0xbu;
            *out_eax = eax;
            t37 = Time_FromHours((uintptr_t *)(&l_868), 0xbu);
            t38 = ((void *)(*out_ecx));
            t39 = l_868.f_0;
            l_890.f_0 = t39;
            *out_ecx = (uintptr_t)t38;
            *out_edx = t39;
            XiDateTime_SetCurrentDateTime(t39, (*out_eax), out_ecx, out_edx);
            t40 = 0u;
            t41 = ((void *)(*out_ecx));
            t42 = (*out_edx);
            l_894.f_0 = 0x2e8u;
            *out_ecx = (uintptr_t)t41;
            *out_edx = t42;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-2200) XiZone_Open(0u, ((void *)(*out_ecx)), 0x2e8u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t43 = ((void *)(*out_ecx));
            t44 = (*out_edx);
            l_898.f_0 = (uintptr_t)(&l_82c);
            *out_eax = (uintptr_t)(&l_82c);
            *out_edx = t44;
            t45 = (uintptr_t)(XI_AT(-2204) XiDateTime_GetCurrentDateTime(t43, &l_82c));
            t46 = (*out_edx);
            l_894.f_0 = 0u;
            *out_edx = t46;
            {
                pnx_callee_eax = (*out_eax);
                t47 = (Time_SetNormalized((uintptr_t)(&l_890), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t48 = (*out_edx);
            l_894.f_0 = ((struct o_10004ed0_0 *)t45)->f_0;
            l_898.f_0 = 0x796e7573u;
            *out_ebx = 0u;
            *out_esi = t45;
            *out_edx = t48;
            t49 = g_1065cb04;
            {
                pnx_callee_eax = (*out_eax);
                t50 = (XI_AT(-2204) XiArea_SetWeather(0u, (struct o_101874f0_1 *)t49, (struct o_1001a660_10 *)(uintptr_t)0x796e7573u, ((struct o_10004ed0_0 *)t45)->f_0, l_890.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_101874f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t51 = (*out_ecx);
            t52 = (*out_edx);
            l_890.f_0 = 0u;
            *out_ecx = t51;
            t53 = ((XI_AT(-2196) MoTask_KillAllGlobalSlots(0u, (*out_eax), t52, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t54 = (*out_ecx);
            t55 = (*out_edx);
            l_894.f_0 = 0x3f800000u;
            ((XI_AT(-2200) YmSoundElem_SetSystemVolume((*out_eax), t55, 0x3f800000u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            l_838.f_0 = 0u;
            l_890.f_0 = (uintptr_t)(&l_838);
            l_834.f_0 = 0xc0a00000u;
            l_830.f_0 = 0x42200000u;
            *out_eax = g_104568fc;
            t56 = g_104568fc;
            {
                pnx_callee_eax = (*out_eax);
                t57 = (Camera_SetPosition((uintptr_t)((struct o_10001520_v99 *)t56)->f_50, (uintptr_t)(&l_838), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            l_890.f_0 = (uintptr_t)(&l_844);
            l_844.f_0 = 0u;
            l_840.f_0 = 0u;
            l_83c.f_0 = 0u;
            (XI_AT(-2196) Camera_SetTargetIfMoved((struct o_1001e780_0 *)((struct o_10001520_v99 *)g_104568fc)->f_50, (uintptr_t)(&l_844), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            l_890.f_0 = 1u;
            t58 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14;
            l_894.f_0 = t58;
            l_898.f_0 = 1u;
            t59 = ((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14;
            l_89c.f_0 = t59;
            *out_eax = t59;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                t60 = ((XI_AT(-2208) StAvatar_SetActive((struct o_10251640_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t59, 1u, t58, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
            }
            t61 = (*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14;
            l_890.f_0 = t61;
            t62 = (XI_AT(-2196) Dancer_SetStateIfIdle((struct o_102517a0_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t61, t61, (*out_eax)));
            t63 = (*out_edx);
            l_890.f_0 = 0u;
            (XI_AT(-2196) StAvatar_SetLevel((struct o_10251770_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 0u, (*out_edi), t63, (*out_esi), 0u));
            t64 = (*out_edx);
            t65 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344))->f_14;
            l_890.f_0 = t65;
            StAvatar_SetMode((struct o_10251740_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t65, t64);
            loc_85c = l_85c.f_0;
            loc_858 = l_858.f_0;
            loc_854 = l_854.f_0;
            loc_850 = l_850.f_0;
            loc_84c = l_84c.f_0;
            loc_848 = l_848.f_0;
            loc_838 = 0u;
            loc_834 = 0xc0a00000u;
            loc_830 = 0x42200000u;
            loc_844 = 0u;
            loc_840 = 0u;
            loc_83c = 0u;
        }
        else
        {
            eax = t8;
            ecx = t9;
            edx = t10;
        E_1023983c:;
            l_890.f_0 = 0x84u;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-2196) XiZone_Open(0u, ((void *)(*out_ecx)), 0x84u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t11 = ((void *)(*out_ecx));
            t12 = (*out_edx);
            l_894.f_0 = (uintptr_t)(&l_828);
            *out_eax = (uintptr_t)(&l_828);
            *out_edx = t12;
            t13 = (uintptr_t)(XI_AT(-2200) XiDateTime_GetCurrentDateTime(t11, &l_828));
            t14 = (*out_edx);
            l_894.f_0 = 0u;
            *out_edx = t14;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (Time_SetNormalized((uintptr_t)(&l_890), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t16 = (*out_edx);
            l_894.f_0 = ((struct o_10004ed0_0 *)t13)->f_0;
            l_898.f_0 = 0x656e6966u;
            *out_ebx = 0u;
            *out_esi = t13;
            *out_edx = t16;
            t17 = g_1065cb04;
            {
                pnx_callee_eax = (*out_eax);
                t18 = (XI_AT(-2204) XiArea_SetWeather(0u, (struct o_101874f0_1 *)t17, (struct o_1001a660_10 *)(uintptr_t)0x656e6966u, ((struct o_10004ed0_0 *)t13)->f_0, 0x84u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_101874f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t19 = (*out_ecx);
            t20 = (*out_edx);
            l_890.f_0 = 0u;
            *out_ecx = t19;
            t21 = ((XI_AT(-2196) MoTask_KillAllGlobalSlots(0u, (*out_eax), t20, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            l_894.f_0 = 0x3f800000u;
            ((XI_AT(-2200) YmSoundElem_SetSystemVolume((*out_eax), t23, 0x3f800000u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            l_85c.f_0 = 0u;
            l_890.f_0 = (uintptr_t)(&l_85c);
            l_858.f_0 = 0xc0a00000u;
            l_854.f_0 = 0x42200000u;
            *out_eax = g_104568fc;
            t24 = g_104568fc;
            {
                pnx_callee_eax = (*out_eax);
                t25 = (Camera_SetPosition((uintptr_t)((struct o_10001520_v99 *)t24)->f_50, (uintptr_t)(&l_85c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            l_890.f_0 = (uintptr_t)(&l_850);
            l_850.f_0 = 0u;
            l_84c.f_0 = 0u;
            l_848.f_0 = 0u;
            *out_edx = g_104568fc;
            t26 = g_104568fc;
            t27 = (XI_AT(-2196) Camera_SetTargetIfMoved((struct o_1001e780_0 *)((struct o_10001520_v99 *)t26)->f_50, (uintptr_t)(&l_850), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t28 = (*out_edx);
            l_890.f_0 = 1u;
            (StDancer_StDancer_SetJobsActive_wrapper((struct x_StDancer *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 1u, (*out_eax), (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
            l_890.f_0 = 1u;
            t29 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14;
            l_894.f_0 = t29;
            l_898.f_0 = 0u;
            t30 = ((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14;
            l_89c.f_0 = t30;
            *out_eax = t30;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                t31 = ((XI_AT(-2208) StAvatar_SetActive((struct o_10251640_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t30, 0u, t29, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
            }
            t32 = (*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14;
            l_890.f_0 = t32;
            t33 = (XI_AT(-2196) Dancer_SetStateIfIdle((struct o_102517a0_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t32, t32, (*out_eax)));
            t34 = (*out_edx);
            l_890.f_0 = 3u;
            (XI_AT(-2196) StAvatar_SetLevel((struct o_10251770_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 3u, (*out_edi), t34, (*out_esi), 0u));
            t35 = (*out_edx);
            t36 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344))->f_14;
            l_890.f_0 = t36;
            StAvatar_SetMode((struct o_10251740_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t36, t35);
            loc_85c = 0u;
            loc_858 = 0xc0a00000u;
            loc_854 = 0x42200000u;
            loc_850 = 0u;
            loc_84c = 0u;
            loc_848 = 0u;
            loc_838 = l_838.f_0;
            loc_834 = l_834.f_0;
            loc_830 = l_830.f_0;
            loc_844 = l_844.f_0;
            loc_840 = l_840.f_0;
            loc_83c = l_83c.f_0;
        }
    }
E_10239aa0:;
    t71 = ((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_18 = t71;
    t72 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_1c = t72;
    t73 = (*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_20 = t73;
    t74 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_24 = t74;
    t75 = ((struct o_10164b80_v67 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_348)))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_28 = t75;
    t76 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t76)->f_14 = 1u;
    t77 = ((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14;
    l_890.f_0 = t77;
    *out_eax = t77;
    *out_edx = t76;
    t78 = *((uintptr_t *)&g_10668c78.a_0[0].p_334);
    {
        pnx_callee_eax = (*out_eax);
        t79 = ((XI_AT(-2196) CIwRaceMenu_DispRace((struct o_102375a0_0 *)t78, t77, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t80 = (*out_ecx);
    t81 = (*out_edx);
    *out_ecx = t80;
    *out_edx = t81;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-2192) YmScheduler_LoadAndExecute_wrapper_a(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t82 = (*out_ecx);
    t83 = (*out_edx);
    *((uintptr_t *)&g_10668c78.a_0[0].p_36c) = 1u;
    ecx = t82;
    edx = t83;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
L_10239b1d:;
E_10239b1d:;
    if ((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_370)) > 6u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
        goto L_10239cf6;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
E_10239b2b:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10239b32;
        case 1:
            goto L_10239b46;
        case 2:
            goto L_10239b53;
        case 3:
            goto L_10239b60;
        case 4:
            goto L_10239b6d;
        case 5:
            goto L_10239b7a;
        case 6:
            goto L_10239b84;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10239b32:;
E_10239b32:;
    t92 = *((uintptr_t *)&g_10668c78.a_0[0].p_334);
    ((struct o_10164b80_v28 *)t92)->f_20 = 0u;
    ((struct o_10164b80_v28 *)t92)->f_18 = 0u;
    ((struct o_10164b80_v28 *)t92)->f_1c = 0xffffffffu;
L_10239bac:;
E_10239bac:;
    if ((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_370)) > 6u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
        goto L_10239cf6;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
E_10239bba:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10239bc1;
        case 1:
            goto L_10239bd8;
        case 2:
            goto L_10239bef;
        case 3:
            goto L_10239c06;
        case 4:
            goto L_10239c1d;
        case 5:
            goto L_10239c34;
        case 6:
            goto L_10239c90;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10239b46:;
E_10239b46:;
    t91 = *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c);
    t91->f_1c = 0u;
    t91->f_18 = 0u;
    goto L_10239bac;
L_10239b53:;
E_10239b53:;
    t90 = *((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340);
    t90->f_1c = 0u;
    t90->f_18 = 0u;
    goto L_10239bac;
L_10239b60:;
E_10239b60:;
    t89 = *((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344);
    t89->f_1c = 0u;
    t89->f_18 = 0u;
    goto L_10239bac;
L_10239b6d:;
E_10239b6d:;
    t88 = *((uintptr_t *)&g_10668c78.a_0[0].p_348);
    ((struct o_10164b80_v67 *)t88)->f_1c = 0u;
    ((struct o_10164b80_v67 *)t88)->f_18 = 0u;
    goto L_10239bac;
L_10239b7a:;
E_10239b7a:;
    t87 = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
    ((struct o_10164b80_v76 *)t87)->f_24 = 0u;
    eax = t87;
L_10239ba6:;
E_10239ba6:;
    ((struct o_101eb880_v129 *)eax)->f_28 = 0u;
    ((struct o_101eb880_v129 *)eax)->f_2c = 0u;
    goto L_10239bac;
L_10239b84:;
E_10239b84:;
    t85 = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
    ((struct o_10164b80_v123 *)t85)->f_14 = 0u;
    ((struct o_10164b80_v123 *)t85)->f_18 = 0u;
    ((struct o_10164b80_v123 *)t85)->f_3c = 0u;
    ((struct o_10164b80_v123 *)t85)->f_40 = 0u;
    ((struct o_10164b80_v123 *)t85)->f_44 = 0u;
    t86 = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
    ((struct o_10164b80_v322 *)t86)->f_14 = 0u;
    ((struct o_10164b80_v322 *)t86)->f_30 = 0u;
    ((struct o_10164b80_v322 *)t86)->f_34 = 0u;
    eax = t86;
    goto L_10239ba6;
L_10239bc1:;
E_10239bc1:;
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_103881a4);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t132 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103881a4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t133 = (*out_ecx);
    t134 = (*out_edx);
    eax = t132;
    ecx = t133;
    edx = t134;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
L_10239cf6:;
E_10239cf6:;
    ebp = 0u;
    edi = loc_87c;
L_10239d01:;
E_10239d01:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t135 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t136 = (*out_ecx);
    t137 = (*out_edx);
    if (((int32_t)t135) < 0)
    {
        eax = t135;
        ecx = t136;
        edx = t137;
        goto L_1023aadf;
    }
E_10239d0e:;
    if (((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_24 == 1u)
    {
    E_10239d27:;
        if (*((uintptr_t *)&g_10668c78.a_0[0].p_370) != 6u)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
            goto L_10239d48;
        }
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
    E_10239d31:;
        if (*((uintptr_t *)&g_10668c78.a_0[0].p_374) != 1u)
        {
            goto L_10239d48;
        }
    E_10239d39:;
        ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_2c = 0x22u;
    }
    else
    {
    E_10239d18:;
        ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_2c = 0x21u;
    }
L_10239d54:;
E_10239d54:;
    l_890.f_0 = 0u;
    t138 = ((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_18 = t138;
    t139 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_1c = t139;
    t140 = (*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_20 = t140;
    t141 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344))->f_14;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_24 = t141;
    t142 = ((struct o_10164b80_v67 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_348)))->f_14;
    t143 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    t144 = *((uintptr_t *)&g_10668c78.a_0[0].p_348);
    ((struct o_10164b80_v187 *)t143)->f_28 = t142;
    *out_eax = t142;
    *out_ecx = t143;
    *out_edx = t144;
    {
        l_88c.f_0 = l_88c.f_0;
        l_888.f_0 = l_888.f_0;
        t145 = (XI_AT(-2196) LobbyUi_WaitForState1((void *)(*out_ecx), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t146 = (*out_ecx);
    t147 = (*out_edx);
    if (((int32_t)t145) < 0)
    {
        eax = t145;
        ecx = t146;
        edx = t147;
        goto L_1023ab77;
    }
    ecx = t146;
    edx = t147;
E_10239dbf:;
    if ((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_370)) > 6u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
        loc_87c = l_87c.f_0;
        goto L_10239fde;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
E_10239dcd:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10239dd4;
        case 1:
            goto L_10239df1;
        case 2:
            goto L_10239dfb;
        case 3:
            goto L_10239e05;
        case 4:
            goto L_10239e0f;
        case 5:
            goto L_10239ec4;
        case 6:
            goto L_10239edf;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10239bd8:;
E_10239bd8:;
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_10388190);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t129 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388190), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t130 = (*out_ecx);
    t131 = (*out_edx);
    eax = t129;
    ecx = t130;
    edx = t131;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_10239cf6;
L_10239bef:;
E_10239bef:;
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_1038817c);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t126 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1038817c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t127 = (*out_ecx);
    t128 = (*out_edx);
    eax = t126;
    ecx = t127;
    edx = t128;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_10239cf6;
L_10239c06:;
E_10239c06:;
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_10388168);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t123 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388168), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t124 = (*out_ecx);
    t125 = (*out_edx);
    eax = t123;
    ecx = t124;
    edx = t125;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_10239cf6;
L_10239c1d:;
E_10239c1d:;
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_10388154);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t120 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388154), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t121 = (*out_ecx);
    t122 = (*out_edx);
    eax = t120;
    ecx = t121;
    edx = t122;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_10239cf6;
L_10239c34:;
E_10239c34:;
    l_890.f_0 = (uintptr_t)(&l_824);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_824);
    *out_edx = edx;
    t105 = sqGetLocalTime((void *)((uint32_t *)(*out_ecx)), (*out_edx));
    t106 = (uintptr_t)((uint32_t *)(*out_ecx));
    t107 = (*out_edx);
    if (t105 == 0)
    {
        eax = t105;
        edx = t107;
    }
    else
    {
        eax = t105;
        ecx = t106;
    E_10239c45:;
        t108 = (l_820 * l_824) * 0x3bd1948u;
        l_890.f_0 = t108;
        *out_eax = eax;
        {
            *out_ecx = ecx;
            *out_edx = t108;
            (XI_AT(-2196) fn_103149d3(t108, (*out_eax), out_ecx, out_edx));
            t109 = 0u;
        }
        t110 = (*out_edx);
        eax = t109;
        edx = t110;
    }
E_10239c5d:;
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_10388140);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t111 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388140), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t112 = (*out_edx);
    {
        pnx_callee_eax = t111;
        *out_edx = t112;
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-2192) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t113 = (*out_edx);
    t114 = (uintptr_t)((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_30;
    l_890.f_0 = t114;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
    *out_edx = t113;
    t115 = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
    t116 = (uintptr_t)g_10662da0;
    t117 = ((XI_AT(-2196) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)t116, (struct o_101c6870_1 *)t114, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t118 = (*out_ecx);
    t119 = (*out_edx);
    eax = t117;
    ecx = t118;
    edx = t119;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_10239cf6;
L_10239c90:;
E_10239c90:;
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_10388140);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t94 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388140), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t95 = (*out_edx);
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_1038812c);
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1038812c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *(&l_870.f_4) = g_103879dc;
    t96 = (uint32_t)g_103879dc + 0x40u;
    *(&l_870.f_4) = t96;
    l_890.f_0 = 1u;
    l_894.f_0 = 0u;
    l_898.f_0 = (uintptr_t)(&l_870);
    l_870.f_0 = g_103879d8;
    *out_eax = (uintptr_t)(&l_870);
    t97 = g_103879d8;
    t98 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_870), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t99 = *(&l_870.f_4);
    l_890.f_0 = t99;
    t100 = l_870.f_0;
    l_894.f_0 = t100;
    l_898.f_0 = 0u;
    t101 = *((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4);
    {
        pnx_callee_eax = t98;
        t102 = (CharMakeProcess_step_SYS_getWorldNameForKita(-2204, 0x0u, (uintptr_t)t101, 0u, t100, t99, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t100, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t103 = (*out_ecx);
    t104 = (*out_edx);
    eax = t102;
    ecx = t103;
    edx = t104;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_10239cf6;
L_10239d48:;
E_10239d48:;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_2c = (uint32_t)((uint32_t)eax + 0x13u);
    goto L_10239d54;
L_10239dd4:;
E_10239dd4:;
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_334);
    ecx = ((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_20;
L_10239ddc:;
E_10239ddc:;
    if (ecx != 1u)
    {
        loc_87c = l_87c.f_0;
    }
    else
    {
    E_10239de4:;
        t213 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24);
        l_87c.f_0 = t213;
        ebp = (uint32_t)ebp + 1u;
        edi = t213;
        loc_87c = t213;
    }
L_10239fde:;
E_10239fde:;
    if (ebp == 0)
    {
        loc_878 = l_878.f_0;
        goto L_10239d01;
    }
E_10239fe6:;
    if (g_10456aa4 != 0)
    {
    E_10239fee:;
        *((uint8_t *)((unsigned char *)&l_874.f_0_4 + 2)) = (uint8_t)0u;
        *((uint8_t *)((unsigned char *)&l_874.f_0_4 + 1)) = (uint8_t)0u;
        l_874.f_0_1 = (uint8_t)0u;
        *((uint8_t *)((unsigned char *)&l_874.f_0_4 + 3)) = (uint8_t)0u;
        t214 = l_874.f_0_4;
        l_890.f_0 = t214;
        *out_ecx = ecx;
        *out_edx = t214;
        camera_manager_set_scheduler_target(t214);
        t215 = (*out_ecx);
        t216 = (*out_edx);
        ecx = t215;
        edx = t216;
        loc_87c = l_87c.f_0;
    }
E_1023a00b:;
    if ((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_370)) > 6u)
    {
        goto L_1023a11e;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
E_1023a019:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1023a0d2;
        case 1:
            goto L_1023a0d9;
        case 2:
            goto L_1023a0e0;
        case 3:
            goto L_1023a0e7;
        case 4:
            goto L_1023a0ee;
        case 6:
            goto L_1023a0f5;
        case 5:
            goto L_1023a11e;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10239df1:;
E_10239df1:;
    eax = (uintptr_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c));
    ecx = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_1c;
    goto L_10239ddc;
L_10239dfb:;
E_10239dfb:;
    eax = (uintptr_t)(*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340));
    ecx = (*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_1c;
    goto L_10239ddc;
L_10239e05:;
E_10239e05:;
    eax = (uintptr_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344));
    ecx = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_344))->f_1c;
    goto L_10239ddc;
L_10239e0f:;
E_10239e0f:;
    if (((struct o_10164b80_v67 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_348)))->f_1c != 1u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_348);
        loc_87c = l_87c.f_0;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_348);
    E_10239e1d:;
        t185 = ((struct o_10064230_v100 *)eax)->f_18;
        l_87c.f_0 = t185;
        if (((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_24 == 1u)
        {
            edx = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
            ebp = (uint32_t)ebp + 1u;
            edi = t185;
            loc_87c = t185;
        }
        else
        {
            edx = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
            ebp = (uint32_t)ebp + 1u;
            esi = ((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_24;
            edi = t185;
            loc_87c = t185;
        E_10239e37:;
            if (((int32_t)edi) > 0)
            {
            E_10239e3f:;
                l_890.f_0 = 0x87u;
                l_894.f_0 = 8u;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t186 = StringPageDestroyAll(((void *)(*out_ecx)), 0x87u, (*out_edx), 8u, 0x87u, &pnx_callee_eax, out_ecx, out_edx);
                t187 = ((void *)(*out_ecx));
                t188 = (*out_edx);
                l_898.f_0 = 0x88u;
                l_89c.f_0 = 8u;
                *out_ecx = (uintptr_t)t187;
                *out_edx = t188;
                t189 = StringPageDestroyAll(((void *)(*out_ecx)), 0x88u, (*out_edx), 8u, 0x88u, &pnx_callee_eax, out_ecx, out_edx);
                t190 = ((void *)(*out_ecx));
                t191 = (*out_edx);
                l_8a0.f_0 = 0x89u;
                l_8a4.f_0 = 8u;
                *out_ecx = (uintptr_t)t190;
                *out_edx = t191;
                t192 = StringPageDestroyAll(((void *)(*out_ecx)), 0x89u, (*out_edx), 8u, 0x89u, &pnx_callee_eax, out_ecx, out_edx);
                t193 = ((void *)(*out_ecx));
                t194 = (*out_edx);
                l_8a8.f_0 = 0x8au;
                l_8ac.f_0 = 8u;
                *out_ecx = (uintptr_t)t193;
                *out_edx = t194;
                t195 = StringPageDestroyAll(((void *)(*out_ecx)), 0x8au, (*out_edx), 8u, 0x8au, &pnx_callee_eax, out_ecx, out_edx);
                t196 = ((void *)(*out_ecx));
                t197 = (*out_edx);
                l_8b0.f_0 = 0x8bu;
                l_8b4.f_0 = 8u;
                *out_ecx = (uintptr_t)t196;
                *out_edx = t197;
                t198 = StringPageDestroyAll(((void *)(*out_ecx)), 0x8bu, (*out_edx), 8u, 0x8bu, &pnx_callee_eax, out_ecx, out_edx);
                t199 = ((void *)(*out_ecx));
                t200 = (*out_edx);
                l_8b8.f_0 = 0x8cu;
                l_8bc.f_0 = 8u;
                *out_ecx = (uintptr_t)t199;
                *out_edx = t200;
                t201 = StringPageDestroyAll(((void *)(*out_ecx)), 0x8cu, (*out_edx), 8u, 0x8cu, &pnx_callee_eax, out_ecx, out_edx);
                t202 = ((void *)(*out_ecx));
                t203 = (*out_edx);
                l_8c0.f_0 = 0xc6u;
                l_8c4.f_0 = 8u;
                l_87c.f_0 = 0u;
                *out_ecx = (uintptr_t)t202;
                *out_edx = t203;
                t204 = StringPageDestroyAll(((void *)(*out_ecx)), 0xc6u, (*out_edx), 8u, 0xc6u, &pnx_callee_eax, out_ecx, out_edx);
                t205 = (*out_ecx);
                t206 = (*out_edx);
                if (esi == 0)
                {
                    eax = t204;
                    ecx = t205;
                    edx = t206;
                E_10239ea7:;
                    l_890.f_0 = 0xd8u;
                    loc_890 = 0xd8u;
                }
                else
                {
                    eax = t204;
                    ecx = t205;
                    edx = t206;
                E_10239ea0:;
                    l_890.f_0 = 0xc6u;
                    loc_890 = 0xc6u;
                }
            E_10239eac:;
                l_894.f_0 = 8u;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t207 = StringPageDestroyAll(((void *)(*out_ecx)), loc_890, (*out_edx), 8u, loc_890, &pnx_callee_eax, out_ecx, out_edx);
                t208 = (*out_ecx);
                t209 = (*out_edx);
                l_890.f_0 = t207;
                *out_ebx = 0u;
                *out_ecx = t208;
                *out_edx = t209;
                {
                    pnx_callee_eax = (*out_eax);
                    t210 = ((XI_AT(-2196) Iw_show_menu_and_wait(t207, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t211 = (*out_ecx);
                t212 = (*out_edx);
                eax = t210;
                ecx = t211;
                edx = t212;
                edi = 0u;
                loc_87c = 0u;
            }
        }
    }
L_10239fd9:;
E_10239fd9:;
    goto L_10239fde;
L_10239ec4:;
E_10239ec4:;
    if (((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_28 != 1u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
        loc_87c = l_87c.f_0;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
    E_10239ed2:;
        t184 = ((struct o_10005a40_v6049 *)eax)->f_24;
        l_87c.f_0 = t184;
        ebp = (uint32_t)ebp + 1u;
        edi = t184;
        loc_87c = t184;
    }
    goto L_10239fde;
L_10239edf:;
E_10239edf:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_374)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_374);
        goto L_10239fa5;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_374);
E_10239eec:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        loc_87c = l_87c.f_0;
    }
    else
    {
    E_10239ef3:;
        if (((struct o_10164b80_v322 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_358)))->f_14 != 1u)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
            loc_87c = l_87c.f_0;
        }
        else
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
        E_10239f01:;
            t149 = ((struct o_1009b550_v2061 *)eax)->f_28;
            l_87c.f_0 = t149;
            if (((int32_t)((struct o_1009b550_v2061 *)eax)->f_28) <= 0)
            {
                edi = t149;
                sf = ((int32_t)((struct o_1009b550_v2061 *)eax)->f_28) < 0;
                loc_87c = t149;
            E_10239f12:;
                if (sf)
                {
                E_10239f18:;
                    l_890.f_0 = (uintptr_t)(&g_10388118);
                    *out_edx = edx;
                    (XI_AT(-2196) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388118), (*out_esi), out_edx));
                    t150 = (*out_edx);
                    t151 = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
                    ((struct o_10164b80_v123 *)t151)->f_14 = 0u;
                    ((struct o_10164b80_v123 *)t151)->f_18 = 0u;
                    ((struct o_10164b80_v123 *)t151)->f_3c = 0u;
                    ((struct o_10164b80_v123 *)t151)->f_40 = 0u;
                    ((struct o_10164b80_v123 *)t151)->f_44 = 0u;
                    {
                        pnx_callee_eax = t151;
                        *out_edx = t150;
                        pnx_callee_esi = (*out_esi);
                        ((XI_AT(-2192) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
                    }
                    t152 = (*out_edx);
                    l_890.f_0 = 1u;
                    l_864.f_0 = g_103879d8;
                    *(&l_864.f_4) = g_103879dc;
                    l_894.f_0 = 0u;
                    l_898.f_0 = (uintptr_t)(&l_864);
                    t153 = (uint32_t)g_103879dc + 0x40u;
                    *(&l_864.f_4) = t153;
                    t154 = g_103879d8;
                    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_864), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
                    t155 = *(&l_864.f_4);
                    l_890.f_0 = t155;
                    t156 = l_864.f_0;
                    l_894.f_0 = t156;
                    l_898.f_0 = 1u;
                    {
                        pnx_callee_eax = t156;
                        (CharMakeProcess_step_SYS_getWorldNameForKita(-2204, 0x0u, (uintptr_t)(*((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4)), 1u, t156, t155, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t155, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                    }
                    t157 = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
                    ((struct o_10164b80_v123 *)t157)->f_40 = 1u;
                    t158 = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
                    ((struct o_10164b80_v322 *)t158)->f_30 = 0u;
                    t159 = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_374)) - 1u;
                    *((uintptr_t *)&g_10668c78.a_0[0].p_374) = t159;
                    eax = t159;
                    ecx = t157;
                    edx = t158;
                    loc_87c = l_87c.f_0;
                }
            }
            else
            {
                edi = t149;
                loc_87c = t149;
            E_10239f0c:;
                ebp = (uint32_t)ebp + 1u;
            }
        }
    }
    goto L_10239fde;
L_10239fa5:;
E_10239fa5:;
    if (((struct o_10164b80_v123 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_354)))->f_14 != 1u)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
        goto L_1023a09d;
    }
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
E_10239fb4:;
    t160 = ((struct o_10036770_v61 *)ecx)->f_3c;
    l_87c.f_0 = t160;
    if (((int32_t)((struct o_10036770_v61 *)ecx)->f_3c) <= 0)
    {
        edi = t160;
        sf = ((int32_t)((struct o_10036770_v61 *)ecx)->f_3c) < 0;
        loc_87c = t160;
        goto L_1023a091;
    }
    loc_87c = t160;
E_10239fc3:;
    edi = (uint32_t)ecx + 0x1cu;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) != 1u)
    {
    E_1023a020:;
        l_890.f_0 = 0u;
        l_894.f_0 = 1u;
        l_898.f_0 = (uintptr_t)(&g_10388118);
        t161 = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
        ((struct o_10164b80_v322 *)t161)->f_14 = 0u;
        ((struct o_10164b80_v322 *)t161)->f_28 = 0u;
        ((struct o_10164b80_v322 *)t161)->f_2c = 0u;
        ((struct o_10164b80_v322 *)t161)->f_30 = 0u;
        ((struct o_10164b80_v322 *)t161)->f_34 = 0u;
        *out_ebx = 0u;
        *out_eax = t161;
        {
            pnx_callee_eax = (*out_eax);
            t162 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388118), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        ((struct o_10164b80_v123 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_354)))->f_40 = 0u;
        t163 = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
        ((struct o_10164b80_v322 *)t163)->f_30 = 1u;
        *out_edi = edi;
        {
            *out_edx = t163;
            pnx_callee_esi = (*out_esi);
            t164 = ((XI_AT(-2192) CIwMenu_reset_list((struct o_1023d920_0 *)(*((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4)), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t165 = (*out_edx);
        {
            pnx_callee_eax = t164;
            *out_edx = t165;
            pnx_callee_esi = (*out_esi);
            ((XI_AT(-2192) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t166 = (*out_edx);
        t167 = ((struct o_10164b80_v322 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_358)))->f_38;
        l_890.f_0 = t167;
        *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
        *out_edx = t166;
        t168 = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
        t169 = (uintptr_t)g_10662da0;
        t170 = ((XI_AT(-2196) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)t169, (struct o_101c6870_1 *)t167, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t171 = (*out_ecx);
        t172 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_374) = (uint32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_374)) + 1u);
        eax = t170;
        ecx = t171;
        edx = t172;
        loc_87c = l_87c.f_0;
    }
    else
    {
        ecx = (~((uint32_t)ecx)) - 1u;
    E_10239fd4:;
        ebp = (uint32_t)ebp + 1u;
    }
E_10239fd5:;
    edi = loc_87c;
    goto L_10239fd9;
L_1023a091:;
E_1023a091:;
    if (sf)
    {
    E_1023a097:;
        ebp = (uint32_t)ebp + 1u;
    }
    goto L_10239fde;
L_1023a09d:;
E_1023a09d:;
    if (((struct o_10064230_v100 *)ecx)->f_18 == 0xffffffffu)
    {
        eax = ((struct o_10064230_v100 *)ecx)->f_18;
        goto L_1023aaf2;
    }
    eax = ((struct o_10064230_v100 *)ecx)->f_18;
E_1023a0a9:;
    if (eax == 1u)
    {
    E_1023a0ad:;
        *out_eax = eax;
        *out_edx = edx;
        t173 = (XI_AT(-2192) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t174 = ((void *)(*out_ecx));
        t175 = (*out_edx);
        l_890.f_0 = 0x34u;
        l_894.f_0 = 7u;
        *out_ecx = (uintptr_t)t174;
        *out_edx = t175;
        t176 = StringPageDestroyAll(((void *)(*out_ecx)), 0x34u, (*out_edx), 7u, 0x34u, &pnx_callee_eax, out_ecx, out_edx);
        t177 = (*out_ecx);
        t178 = (*out_edx);
        l_898.f_0 = t176;
        *out_ebx = 0u;
        *out_edx = t178;
        {
            pnx_callee_eax = (*out_eax);
            t179 = ((XI_AT(-2204) Iw_show_menu_and_wait(t176, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t180 = (*out_edx);
        eax = t179;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
        edx = t180;
    }
E_1023a0ca:;
    *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)ecx) + 24) = 0u;
    loc_87c = l_87c.f_0;
    goto L_10239fde;
L_1023a0d2:;
E_1023a0d2:;
    l_890.f_0 = (uintptr_t)(&g_103881a4);
    loc_890 = (uintptr_t)(&g_103881a4);
L_1023a114:;
E_1023a114:;
    *out_edx = edx;
    (XI_AT(-2196) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), loc_890, (*out_esi), out_edx));
    t222 = (*out_ecx);
    t223 = (*out_edx);
    ecx = t222;
    edx = t223;
    loc_87c = l_87c.f_0;
L_1023a11e:;
E_1023a11e:;
    if (*((uintptr_t *)&g_10668c78.a_0[0].p_370) != 5u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
        goto L_1023a14d;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
E_1023a128:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    if (((uint32_t)eax + (uint32_t)edi) != 4u)
    {
        loc_878 = l_878.f_0;
    }
    else
    {
    E_1023a139:;
        l_890.f_0 = (uintptr_t)(&g_10388140);
        *out_edx = edx;
        (XI_AT(-2196) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388140), (*out_esi), out_edx));
        t224 = (*out_ecx);
        t225 = (*out_edx);
        ecx = t224;
        edx = t225;
        loc_87c = l_87c.f_0;
        loc_878 = l_878.f_0;
    }
L_1023a6e2:;
E_1023a6e2:;
    t305 = *((uintptr_t *)&g_10668c78.a_0[0].p_370);
    *((uintptr_t *)&g_10668c78.a_0[0].p_374) = 0u;
    if (t305 == 0xffffffffu)
    {
        eax = t305;
        goto L_1023a6fb;
    }
    eax = t305;
E_1023a6f2:;
    if (eax != 7u)
    {
        goto L_10239b1d;
    }
L_1023a6fb:;
E_1023a6fb:;
    if (g_10456aa4 != 0)
    {
        ecx = g_10456aa4;
    E_1023a777:;
        if (eax != 0xffffffffu)
        {
        E_1023a791:;
            l_890.f_0 = 0u;
            l_894.f_0 = 0u;
            l_898.f_0 = 0u;
            l_89c.f_0 = 0x7fu;
            l_8a0.f_0 = 0x7fu;
            l_8a4.f_0 = 0x78u;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_88c.f_0 = l_88c.f_0;
                t328 = ((XI_AT(-2216) YmMusicServer_Play(0u, 0u, 0u, 0x78u, 0x7fu, 0x7fu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t329 = (*out_ecx);
            t330 = (*out_edx);
            eax = t328;
            ecx = t329;
            edx = t330;
        }
        else
        {
        E_1023a77c:;
            l_890.f_0 = 0xafu;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t322 = (config_get_value(0xafu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t323 = (*out_ecx);
            t324 = (*out_edx);
            l_894.f_0 = t322;
            *out_ebx = 0u;
            *out_ecx = t323;
            *out_edx = t324;
            t325 = ((XI_AT(-2200) YmMusicServer_Read_wrapper(t322, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t326 = (*out_ecx);
            t327 = (*out_edx);
            eax = t325;
            ecx = t326;
            edx = t327;
        }
    E_1023a7a2:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_36c) = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t331 = ((XI_AT(-2192) YmScheduler_LoadAndExecute_wrapper(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t332 = (*out_ecx);
        t333 = (*out_edx);
        *out_ecx = t332;
        *out_edx = t333;
        t334 = (XI_AT(-2192) clearmenuall((*out_edx), out_edx));
        t335 = (*out_ecx);
        t336 = (*out_edx);
        *out_edx = t336;
        t337 = (XI_AT(-2192) LobbyUi_WaitForState1_wrapper((*out_eax), out_ecx, out_edx));
        t338 = (*out_edx);
        *out_edx = t338;
        t339 = *((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360);
        ((XI_AT(-2192) CIwOnePic_fn_102396f0((struct o_102396f0_0 *)t339, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t340 = (*out_ecx);
        t341 = (*out_edx);
        ecx = t340;
        edx = t341;
        loc_878 = l_878.f_0;
    }
    else
    {
        ecx = g_10456aa4;
    E_1023a70a:;
        if (eax == 0xffffffffu)
        {
            goto L_1023a718;
        }
    E_1023a70f:;
        if (eax != 7u)
        {
            goto L_1023a7c2;
        }
    L_1023a718:;
    E_1023a718:;
        l_890.f_0 = 0u;
        t306 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14;
        l_894.f_0 = t306;
        l_898.f_0 = 1u;
        t307 = ((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14;
        l_89c.f_0 = t307;
        *out_eax = t307;
        *out_edx = *((uintptr_t *)&g_10668c78.a_0[0].p_334);
        t308 = *((uintptr_t *)&g_10668c78.a_0[0].p_334);
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t309 = ((XI_AT(-2208) StAvatar_SetActive((struct o_10251640_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t307, 1u, t306, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t310 = (*out_edx);
        l_890.f_0 = 0u;
        l_894.f_0 = 8u;
        *out_edx = t310;
        t311 = *((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784);
        t312 = StDancer_SetFlags((struct o_101e9ec0_v11 *)t311, 8u, 0u);
        t313 = (*out_ecx);
        t314 = (*out_edx);
        if (*((uintptr_t *)&g_10668c78.a_0[0].p_370) != 0xffffffffu)
        {
            eax = t312;
            ecx = t313;
            edx = t314;
        E_1023a764:;
            l_890.f_0 = 0u;
            l_894.f_0 = 0u;
            l_898.f_0 = 0u;
            l_89c.f_0 = 0x7fu;
            l_8a0.f_0 = 0x7fu;
            l_8a4.f_0 = 0x78u;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_88c.f_0 = l_88c.f_0;
                ((XI_AT(-2216) YmMusicServer_Play(0u, 0u, 0u, 0x78u, 0x7fu, 0x7fu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t320 = (*out_ecx);
            t321 = (*out_edx);
            ecx = t320;
            edx = t321;
            loc_878 = l_878.f_0;
        }
        else
        {
            eax = t312;
            ecx = t313;
            edx = t314;
        E_1023a74f:;
            l_890.f_0 = 0xafu;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t315 = (config_get_value(0xafu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t316 = (*out_ecx);
            t317 = (*out_edx);
            l_894.f_0 = t315;
            *out_ebx = 0u;
            *out_ecx = t316;
            *out_edx = t317;
            ((XI_AT(-2200) YmMusicServer_Read_wrapper(t315, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t318 = (*out_ecx);
            t319 = (*out_edx);
            ecx = t318;
            edx = t319;
            loc_878 = l_878.f_0;
        }
    }
L_1023a7c2:;
E_1023a7c2:;
    if (g_104566e8 == 0)
    {
        eax = g_104566e8;
    }
    else
    {
        eax = g_104566e8;
    E_1023a7cb:;
        ((struct o_1005e320_v0 *)eax)->f_1e = (uint16_t)1u;
    }
E_1023a7cf:;
    if (*((uintptr_t *)&g_10668c78.a_0[0].p_370) == 0xffffffffu)
    {
        goto L_1023ab07;
    }
E_1023a7dc:;
    if (g_10456aa4 != 0)
    {
    E_1023a7e4:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t342 = ((XI_AT(-2192) YmScheduler_LoadAndExecute_wrapper_a(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t343 = (*out_edx);
        eax = t342;
        edx = t343;
        loc_878 = l_878.f_0;
    }
E_1023a7e9:;
    l_890.f_0 = 1u;
    *out_edx = edx;
    t344 = (uint32_t)menu_keytops3_fn_10239480((struct o_10239480_0 *)(*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360)), 1u);
    t345 = (*out_edx);
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_103502e8);
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103502e8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t346 = ((struct o_10164b80_v83 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_350)))->f_14;
    (*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360))->a_0[0].f_1c_4 = t346;
L_1023a828:;
E_1023a828:;
    t347 = *((uintptr_t *)&g_10668c78.a_0[0].p_350);
    ((struct o_10164b80_v83 *)t347)->f_20 = 0u;
    ((struct o_10164b80_v83 *)t347)->f_18 = 0u;
    ((struct o_10164b80_v83 *)t347)->f_1c = 0xffffffffu;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_14 = 0u;
    if (((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_24 == 1u)
    {
        eax = t347;
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
    E_1023a858:;
        ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_2c = 0x1au;
    }
    else
    {
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
    E_1023a84e:;
        t348 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
        ((struct o_10164b80_v187 *)t348)->f_2c = 0x1fu;
        eax = t348;
    }
E_1023a861:;
    l_890.f_0 = 0xffffffffu;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t349 = ((XI_AT(-2196) CIwRaceMenu_DispRace((struct o_102375a0_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)), 0xffffffffu, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t350 = ((struct o_10164b80_v83 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_350)))->f_14;
    l_890.f_0 = t350;
    *out_ebx = 0u;
    *out_edx = t350;
    t351 = (uint32_t)(XI_AT(-2196) CIwTownMenu_fn_10238f50(t350, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, out_edx));
    t352 = (*out_edx);
    l_890.f_0 = 0u;
    l_894.f_0 = 1u;
    l_898.f_0 = (uintptr_t)(&g_10388104);
    *out_ebx = 0u;
    *out_edx = t352;
    {
        pnx_callee_eax = (*out_eax);
        t353 = (XI_AT(-2204) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388104), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t354 = (*out_ecx);
    t355 = (*out_edx);
    eax = t353;
    ecx = t354;
    edx = t355;
L_1023a88e:;
E_1023a88e:;
    l_890.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_88c.f_0 = l_88c.f_0;
        l_888.f_0 = l_888.f_0;
        t356 = (XI_AT(-2196) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t357 = (*out_ecx);
    t358 = (*out_edx);
    if (((int32_t)t356) < 0)
    {
        eax = t356;
        ecx = t357;
        edx = t358;
        goto L_1023ab77;
    }
    ecx = t357;
    edx = t358;
E_1023a89f:;
    if (((struct o_10164b80_v83 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_350)))->f_20 != 1u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_350);
        goto L_1023a88e;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_350);
E_1023a8a9:;
    l_890.f_0 = (uintptr_t)(&g_10388104);
    t359 = ((struct o_10064230_v100 *)eax)->f_18;
    l_87c.f_0 = t359;
    *out_eax = (uintptr_t)((struct o_10064230_v100 *)eax);
    *out_edx = edx;
    t360 = (XI_AT(-2196) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388104), (*out_esi), out_edx));
    t361 = (*out_ecx);
    t362 = (*out_edx);
    if (((int32_t)t359) <= 0)
    {
        eax = t360;
        ecx = t361;
        edx = t362;
        ebp = t359;
        sf = ((int32_t)t359) < 0;
        goto L_1023a8e3;
    }
    ecx = t361;
    edx = t362;
    ebp = t359;
E_1023a8c3:;
    l_890.f_0 = 1u;
    l_894.f_0 = (uintptr_t)(&l_800);
    l_898.f_0 = 0u;
    l_89c.f_0 = 5u;
    *out_eax = (uintptr_t)(&l_800);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_88c.f_0 = l_88c.f_0;
        l_888.f_0 = l_888.f_0;
        l_884.f_0 = l_884.f_0;
        l_880.f_0 = l_880.f_0;
        pnx_callee_eax = (*out_eax);
        t363 = ((XI_AT(-2208) IwYesNoMenuConst2(5u, 0u, (uintptr_t)(&l_800), 1u, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
    t364 = (*out_ecx);
    t365 = (*out_edx);
    if (t363 == 1u)
    {
        goto L_1023a823;
    }
    eax = t363;
    ecx = t364;
    edx = t365;
E_1023a8e1:;
    sf = ((int32_t)ebp) < 0;
L_1023a8e3:;
E_1023a8e3:;
    if (!sf)
    {
        goto L_1023a90a;
    }
E_1023a8e5:;
    t366 = g_103601bc;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 0u;
    t367 = ((struct o_10013ad0_v21 *)t366)->f_80;
    l_890.f_0 = t367;
    *out_eax = eax;
    *out_ecx = t366;
    *out_edx = t367;
    {
        pnx_callee_eax = (*out_eax);
        t368 = (uint32_t)(IwClearCharInfo(t367, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t369 = (*out_ecx);
    t370 = (*out_edx);
    *out_edx = t370;
    t371 = IwLoadCharInfo(in_df, &pnx_callee_eax, out_ecx, out_edx);
    t372 = (*out_edx);
    eax = t371;
    edx = t372;
    loc_87c = l_87c.f_0;
L_1023aa63:;
E_1023aa63:;
    l_890.f_0 = (uintptr_t)(&g_103502e8);
    *out_eax = eax;
    *out_edx = edx;
    t425 = (XI_AT(-2196) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103502e8), (*out_esi), out_edx));
    t426 = (*out_ecx);
    t427 = (*out_edx);
    *out_ecx = t426;
    *out_edx = t427;
    t428 = (XI_AT(-2192) LobbyUi_WaitForState1_wrapper((*out_eax), out_ecx, out_edx));
    t429 = (*out_ecx);
    t430 = (*out_edx);
    if (((int32_t)ebp) >= 0)
    {
        eax = t428;
        ecx = t429;
        edx = t430;
    }
    else
    {
        eax = t428;
        ecx = t429;
        edx = t430;
    E_1023aa7b:;
        l_890.f_0 = 0x1eu;
        *out_ecx = ecx;
        *out_edx = edx;
        t431 = YmMusicServer_FadeOut(0x1eu, eax);
        t432 = (*out_ecx);
        t433 = (*out_edx);
        eax = t431;
        ecx = t432;
        edx = t433;
    }
E_1023aa85:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t434 = ((XI_AT(-2192) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t435 = (*out_ecx);
    t436 = (*out_edx);
    *out_ecx = t435;
    *out_edx = t436;
    t437 = (XI_AT(-2192) clearmenuall((*out_edx), out_edx));
    t438 = (*out_ecx);
    t439 = (*out_edx);
    *out_edx = t439;
    t440 = (XI_AT(-2192) LobbyUi_WaitForState1_wrapper((*out_eax), out_ecx, out_edx));
    t441 = (*out_edx);
    *out_edx = t441;
    t442 = *((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360);
    t443 = ((XI_AT(-2192) CIwOnePic_fn_102396f0((struct o_102396f0_0 *)t442, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t444 = (*out_ecx);
    t445 = (*out_edx);
    *out_ecx = t444;
    *out_edx = t445;
    t446 = ((XI_AT(-2192) LobbyScreen_ReleaseResource((*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t447 = (*out_ecx);
    t448 = (*out_edx);
    if (((int32_t)ebp) <= 0)
    {
        eax = t446;
        edx = t448;
        goto L_102397f9;
    }
    eax = t446;
    ecx = t447;
    edx = t448;
E_1023aaac:;
    *out_ecx = ecx;
    *out_edx = edx;
    t449 = (XI_AT(-2192) CharMakeProcess_shared_step(out_ecx, eax, (*out_edx)));
    t450 = (*out_ecx);
    t451 = (*out_edx);
    l_890.f_0 = 0u;
    *out_ecx = t450;
    t452 = (XI_AT(-2196) YmSoundElem_SetZoneVolume((*out_eax), t451, 0u, &pnx_callee_eax, out_edx));
    t453 = (*out_ecx);
    t454 = (*out_edx);
    l_894.f_0 = 0u;
    ((XI_AT(-2200) YmSoundElem_SetEffectVolume((*out_eax), t454, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    if (g_104566e8 != 0)
    {
        eax = g_104566e8;
    E_1023aac9:;
        ((struct o_1005e320_v0 *)eax)->f_1e = (uint16_t)1u;
    }
E_1023aacf:;
    *out_ebx = l_880.f_0;
    *out_esi = l_888.f_0;
    *out_edi = l_88c.f_0;
    *out_ebp = l_884.f_0;
    return 1u;
L_1023a0d9:;
E_1023a0d9:;
    l_890.f_0 = (uintptr_t)(&g_10388190);
    loc_890 = (uintptr_t)(&g_10388190);
    goto L_1023a114;
L_1023a0e0:;
E_1023a0e0:;
    l_890.f_0 = (uintptr_t)(&g_1038817c);
    loc_890 = (uintptr_t)(&g_1038817c);
    goto L_1023a114;
L_1023a0e7:;
E_1023a0e7:;
    l_890.f_0 = (uintptr_t)(&g_10388168);
    loc_890 = (uintptr_t)(&g_10388168);
    goto L_1023a114;
L_1023a0ee:;
E_1023a0ee:;
    l_890.f_0 = (uintptr_t)(&g_10388154);
    loc_890 = (uintptr_t)(&g_10388154);
    goto L_1023a114;
L_1023a0f5:;
E_1023a0f5:;
    l_890.f_0 = (uintptr_t)(&g_1038812c);
    *out_eax = eax;
    *out_edx = edx;
    t218 = (XI_AT(-2196) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038812c), (*out_esi), out_edx));
    t219 = (*out_edx);
    *out_edi = edi;
    {
        *out_edx = t219;
        pnx_callee_esi = (*out_esi);
        t220 = ((XI_AT(-2192) CIwMenu_reset_list((struct o_1023d920_0 *)(*((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4)), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t221 = (*out_edx);
    l_890.f_0 = (uintptr_t)(&g_10388118);
    eax = t220;
    edx = t221;
    loc_890 = (uintptr_t)(&g_10388118);
    loc_87c = l_87c.f_0;
    goto L_1023a114;
L_1023a14d:;
E_1023a14d:;
    if (eax != 6u)
    {
        goto L_1023a6db;
    }
E_1023a156:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    if (((uint32_t)eax + (uint32_t)edi) != 7u)
    {
        loc_878 = l_878.f_0;
        goto L_1023a6e2;
    }
E_1023a167:;
    l_890.f_0 = (uintptr_t)(&g_10388140);
    *out_edx = edx;
    (XI_AT(-2196) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388140), (*out_esi), out_edx));
    t226 = (*out_ecx);
    t227 = (*out_edx);
    eax = (uintptr_t)(&l_800);
    ecx = t226;
    edx = t227;
    esi = (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u;
L_1023a185:;
E_1023a185:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_1023a1a9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_1023a18d:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1023a1a5;
    }
E_1023a191:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_1023a1a9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
E_1023a19b:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1023a185;
    }
L_1023a1a5:;
E_1023a1a5:;
    eax = 0u;
L_1023a1ae:;
E_1023a1ae:;
    if (eax != 0)
    {
        goto L_1023a22e;
    }
E_1023a1b2:;
    eax = (uintptr_t)(l_600);
    esi = (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu;
L_1023a1c1:;
E_1023a1c1:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_1023a1e5;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_1023a1c9:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1023a1e1;
    }
E_1023a1cd:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_1023a1e5;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
E_1023a1d7:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1023a1c1;
    }
L_1023a1e1:;
E_1023a1e1:;
    eax = 0u;
L_1023a1ea:;
E_1023a1ea:;
    if (eax != 0)
    {
        goto L_1023a22e;
    }
E_1023a1ee:;
    eax = (uintptr_t)(l_700);
    esi = (*((uintptr_t *)&g_10668c78.a_0[0].p_358)) + 0x18u;
L_1023a1fd:;
E_1023a1fd:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_1023a221;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_1023a205:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1023a21d;
    }
E_1023a209:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_1023a221;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
E_1023a213:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1023a1fd;
    }
L_1023a21d:;
E_1023a21d:;
    eax = 0u;
L_1023a226:;
E_1023a226:;
    if (eax == 0)
    {
        loc_87c = l_87c.f_0;
        loc_878 = l_878.f_0;
        goto L_1023a6e2;
    }
L_1023a22e:;
E_1023a22e:;
    t228 = (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu;
    l_890.f_0 = t228;
    *out_eax = t228;
    t229 = CharMakeProcess_step_SYS_getWorldNameForKita_a(-2196, 0x0u, t228, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (t229 == 0)
    {
        esi = t229;
    E_1023a25c:;
        ((struct o_10164b80_v123 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_354)))->f_2c = (uint8_t)0u;
    }
    else
    {
        eax = t229;
        esi = t229;
    E_1023a245:;
        ecx = esi;
        edx = (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x2cu;
    L_1023a250:;
    E_1023a250:;
        t230 = ((struct o_10001240_v247 *)ecx)->f_0;
        ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t230);
        if (((uint8_t)t230) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t230;
            ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
            edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
            goto L_1023a250;
        }
    E_1023a25a:;
    }
E_1023a264:;
    t231 = (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu;
    edi = t231;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = t231;
        goto L_1023a283;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = t231;
E_1023a27b:;
    if (esi != 0)
    {
        goto L_1023a283;
    }
E_1023a27f:;
    l_890.f_0 = 0x76u;
    loc_890 = 0x76u;
L_1023a2ca:;
E_1023a2ca:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-2196) IwErrorConst(loc_890, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t233 = (*out_ecx);
    t234 = (*out_edx);
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 6u;
    ecx = t233;
    edx = t234;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_1023a6e2;
L_1023a1a9:;
E_1023a1a9:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1023a1ae;
L_1023a1e5:;
E_1023a1e5:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1023a1ea;
L_1023a221:;
E_1023a221:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1023a226;
L_1023a283:;
E_1023a283:;
    t232 = *((uintptr_t *)&g_10668c78.a_0[0].p_358);
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) != 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = t232;
        goto L_1023a2a8;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = t232;
E_1023a297:;
    edi = (uint32_t)edx + 0x18u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_1023a2a8;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_1023a2a4:;
    l_890.f_0 = 0x77u;
    loc_890 = 0x77u;
    goto L_1023a2ca;
L_1023a2a8:;
E_1023a2a8:;
    edi = (uint32_t)edx + 0x18u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((~((uint32_t)ecx)) - 1u) >= 0xau)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_1023a2e1;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = (uint32_t)edx + 0x18u;
E_1023a2bc:;
    edi = edx;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_1023a2e1;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_1023a2c8:;
    l_890.f_0 = 0x6fu;
    loc_890 = 0x6fu;
    goto L_1023a2ca;
L_1023a2e1:;
E_1023a2e1:;
    t235 = (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u;
    edi = t235;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((~((uint32_t)ecx)) - 1u) >= 3u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = t235;
        goto L_1023a302;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = t235;
E_1023a2fb:;
    l_890.f_0 = 0x6eu;
    loc_890 = 0x6eu;
L_1023a394:;
E_1023a394:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-2196) IwErrorConst(loc_890, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t240 = (*out_ecx);
    t241 = (*out_edx);
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 5u;
    ecx = t240;
    edx = t241;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_1023a6e2;
L_1023a302:;
E_1023a302:;
    l_890.f_0 = edx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t236 = ((XI_AT(-2196) CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper(edx, in_cf, in_df, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t237 = (*out_ecx);
    t238 = (*out_edx);
    if (t236 == 0)
    {
        ecx = t237;
        edx = t238;
        goto L_1023a316;
    }
    eax = t236;
    ecx = t237;
    edx = t238;
E_1023a30f:;
    l_890.f_0 = 0x142u;
    loc_890 = 0x142u;
    goto L_1023a394;
L_1023a316:;
E_1023a316:;
    eax = (uintptr_t)(l_500);
    esi = (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u;
L_1023a325:;
E_1023a325:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_1023a349;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_1023a32d:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1023a345;
    }
E_1023a331:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_1023a349;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
E_1023a33b:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1023a325;
    }
L_1023a345:;
E_1023a345:;
    eax = 0u;
L_1023a34e:;
E_1023a34e:;
    if (eax != 0)
    {
        ebp = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
        goto L_1023a3ab;
    }
    ebp = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
E_1023a358:;
    eax = (uintptr_t)(&l_400);
    esi = (uint32_t)ebp + 0x1cu;
L_1023a362:;
E_1023a362:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_1023a386;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_1023a36a:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1023a382;
    }
E_1023a36e:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_1023a386;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
E_1023a378:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1023a362;
    }
L_1023a382:;
E_1023a382:;
    eax = 0u;
L_1023a38b:;
E_1023a38b:;
    if (eax != 0)
    {
        goto L_1023a3ab;
    }
E_1023a38f:;
    t239 = l_878.f_0;
    l_890.f_0 = t239;
    eax = t239;
    loc_890 = t239;
    goto L_1023a394;
L_1023a349:;
E_1023a349:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1023a34e;
L_1023a386:;
E_1023a386:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1023a38b;
L_1023a3ab:;
E_1023a3ab:;
    edi = (*((uintptr_t *)&g_10668c78.a_0[0].p_358)) + 0x18u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) != 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_1023a559;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_1023a3c4:;
    edi = (uint32_t)ebp + 0x1cu;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_1023a559;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_1023a3d5:;
    l_890.f_0 = 0u;
    l_894.f_0 = 4u;
    l_898.f_0 = 0u;
    l_89c.f_0 = 1u;
    l_8a0.f_0 = 0u;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_89c.f_0 = 1u;
        l_88c.f_0 = l_88c.f_0;
        l_888.f_0 = l_888.f_0;
        l_884.f_0 = l_884.f_0;
        l_880.f_0 = l_880.f_0;
        l_87c.f_0 = l_87c.f_0;
        l_878.f_0 = l_878.f_0;
        l_874.f_0_4 = l_874.f_0_4;
        l_870.f_0 = l_870.f_0;
        *(&l_870.f_4) = *(&l_870.f_4);
        l_868.f_0 = l_868.f_0;
        l_864.f_0 = l_864.f_0;
        *(&l_864.f_4) = *(&l_864.f_4);
        l_85c.f_0 = l_85c.f_0;
        l_858.f_0 = l_858.f_0;
        l_854.f_0 = l_854.f_0;
        l_850.f_0 = l_850.f_0;
        l_84c.f_0 = l_84c.f_0;
        l_848.f_0 = l_848.f_0;
        l_844.f_0 = l_844.f_0;
        l_840.f_0 = l_840.f_0;
        l_83c.f_0 = l_83c.f_0;
        l_838.f_0 = l_838.f_0;
        l_834.f_0 = l_834.f_0;
        l_830.f_0 = l_830.f_0;
        l_82c.f_0 = l_82c.f_0;
        l_828.f_0 = l_828.f_0;
        l_824 = l_824;
        l_820 = l_820;
        l_81c.f_0 = l_81c.f_0;
        l_818.f_0 = l_818.f_0;
        l_814.f_0 = l_814.f_0;
        l_810.f_0 = l_810.f_0;
        l_80c.f_0 = l_80c.f_0;
        l_808.f_0 = l_808.f_0;
        l_804.f_0 = l_804.f_0;
        l_800.f_0_4 = l_800.f_0_4;
        l_7fc.f_0 = l_7fc.f_0;
        l_7f8.f_0 = l_7f8.f_0;
        l_7f4.f_0 = l_7f4.f_0;
        l_7f0.f_0 = l_7f0.f_0;
        l_7ec.f_0 = l_7ec.f_0;
        l_7e8.f_0 = l_7e8.f_0;
        l_7e4.f_0 = l_7e4.f_0;
        l_7e0.f_0 = l_7e0.f_0;
        l_7dc.f_0 = l_7dc.f_0;
        l_7d8.f_0 = l_7d8.f_0;
        l_7d4.f_0 = l_7d4.f_0;
        l_7d0.f_0 = l_7d0.f_0;
        l_7cc.f_0 = l_7cc.f_0;
        l_7c8.f_0 = l_7c8.f_0;
        l_7c4.f_0 = l_7c4.f_0;
        l_7c0.f_0 = l_7c0.f_0;
        l_7bc.f_0 = l_7bc.f_0;
        l_7b8.f_0 = l_7b8.f_0;
        l_7b4.f_0 = l_7b4.f_0;
        l_7b0.f_0 = l_7b0.f_0;
        l_7ac.f_0 = l_7ac.f_0;
        l_7a8.f_0 = l_7a8.f_0;
        l_7a4.f_0 = l_7a4.f_0;
        l_7a0.f_0 = l_7a0.f_0;
        l_79c.f_0 = l_79c.f_0;
        l_798.f_0 = l_798.f_0;
        l_794.f_0 = l_794.f_0;
        l_790.f_0 = l_790.f_0;
        l_78c.f_0 = l_78c.f_0;
        l_788.f_0 = l_788.f_0;
        l_784.f_0 = l_784.f_0;
        l_780.f_0 = l_780.f_0;
        l_77c.f_0 = l_77c.f_0;
        l_778.f_0 = l_778.f_0;
        t242 = (XI_AT(-2212) IwNetLoginPhase(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 4u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t243 = (*out_ecx);
    t244 = (*out_edx);
    if (((int32_t)t242) >= 0)
    {
        ecx = t243;
        goto L_1023a4d5;
    }
    eax = t242;
    ecx = t243;
    edx = t244;
E_1023a3ec:;
    if (eax == 0xfffffffeu)
    {
        goto L_1023ab77;
    }
E_1023a3f5:;
    *out_eax = eax;
    *out_edx = edx;
    t245 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t245;
        t246 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t247 = (*out_ecx);
    t248 = (*out_edx);
    if (t246 == 0x14bu)
    {
        eax = t246;
        ecx = t247;
        edx = t248;
        goto L_1023ab77;
    }
    eax = t246;
    edx = t248;
E_1023a40b:;
    t249 = g_103601bc;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 6u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t249;
        t250 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t251 = (*out_ecx);
    t252 = (*out_edx);
    if (t250 == 0x139u)
    {
        ecx = t251;
        goto L_1023a439;
    }
    eax = t250;
    edx = t252;
E_1023a427:;
    *out_eax = eax;
    *out_edx = edx;
    t253 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t253;
        t254 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t255 = (*out_ecx);
    t256 = (*out_edx);
    if (t254 != 0x142u)
    {
        ecx = t255;
        edx = t256;
        loc_878 = l_878.f_0;
        goto L_1023a49d;
    }
    ecx = t255;
L_1023a439:;
E_1023a439:;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u;
    edx = (uint32_t)((uintptr_t)(l_500) - (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u);
L_1023a44b:;
E_1023a44b:;
    t257 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t257);
    if (((uint8_t)t257) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t257;
        goto L_1023a44b;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t257;
E_1023a455:;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu;
    edx = (uint32_t)(((uintptr_t)(&l_400) - (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu) / XI_BY(1, 8) * XI_BY(1, 4));
L_1023a466:;
E_1023a466:;
    t258 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t258);
    if (((uint8_t)t258) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t258;
        goto L_1023a466;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
E_1023a470:;
    *out_eax = eax;
    *out_edx = edx;
    t259 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t259;
        t260 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t261 = (*out_ecx);
    t262 = (*out_edx);
    l_878.f_0 = t260;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 5u;
    eax = 0u;
    ecx = t261;
    edx = t262;
    loc_878 = t260;
L_1023a48b:;
E_1023a48b:;
    t263 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_800.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t263);
    if (((uint8_t)t263) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t263;
        goto L_1023a48b;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t263;
L_1023a49d:;
E_1023a49d:;
    eax = 0u;
L_1023a49f:;
E_1023a49f:;
    t264 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_600[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t264);
    if (((uint8_t)t264) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t264;
        goto L_1023a49f;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t264;
E_1023a4b1:;
    eax = 0u;
L_1023a4b3:;
E_1023a4b3:;
    t265 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_700[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t265);
    if (((uint8_t)t265) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t265;
        goto L_1023a4b3;
    }
    eax = (uint32_t)eax + 1u;
E_1023a4c5:;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t266 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        (gcLoginSafeError(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t267 = (*out_ecx);
    t268 = (*out_edx);
    ecx = t267;
    edx = t268;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_1023a6e2;
L_1023a4d5:;
E_1023a4d5:;
    eax = 0u;
L_1023a4d7:;
E_1023a4d7:;
    t269 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_500[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t269);
    if (((uint8_t)t269) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t269;
        goto L_1023a4d7;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t269;
E_1023a4e9:;
    eax = 0u;
L_1023a4eb:;
E_1023a4eb:;
    t270 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_400.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t270);
    if (((uint8_t)t270) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t270;
        goto L_1023a4eb;
    }
E_1023a4fd:;
    l_878.f_0 = 0u;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
    edx = (uint32_t)((uintptr_t)(&l_800) - (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u);
L_1023a513:;
E_1023a513:;
    t271 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t271);
    if (((uint8_t)t271) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t271;
        goto L_1023a513;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t271;
E_1023a51d:;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu;
    edx = (uint32_t)(((uintptr_t)(l_600) - (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu) / XI_BY(1, 8) * XI_BY(1, 4));
L_1023a52f:;
E_1023a52f:;
    t272 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t272);
    if (((uint8_t)t272) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t272;
        goto L_1023a52f;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t272;
E_1023a539:;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_358)) + 0x18u;
    edx = (uint32_t)(((uintptr_t)(l_700) - (*((uintptr_t *)&g_10668c78.a_0[0].p_358)) + 0x18u) / XI_BY(1, 8) * XI_BY(1, 4));
L_1023a54a:;
E_1023a54a:;
    t273 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t273);
    if (((uint8_t)t273) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t273;
        goto L_1023a54a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t273;
E_1023a554:;
    loc_87c = l_87c.f_0;
    loc_878 = 0u;
    goto L_1023a6e2;
L_1023a559:;
E_1023a559:;
    l_890.f_0 = 0u;
    l_894.f_0 = 4u;
    l_898.f_0 = 0u;
    l_89c.f_0 = 1u;
    l_8a0.f_0 = 0u;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_89c.f_0 = 1u;
        l_88c.f_0 = l_88c.f_0;
        l_888.f_0 = l_888.f_0;
        l_884.f_0 = l_884.f_0;
        l_880.f_0 = l_880.f_0;
        l_87c.f_0 = l_87c.f_0;
        l_878.f_0 = l_878.f_0;
        l_874.f_0_4 = l_874.f_0_4;
        l_870.f_0 = l_870.f_0;
        *(&l_870.f_4) = *(&l_870.f_4);
        l_868.f_0 = l_868.f_0;
        l_864.f_0 = l_864.f_0;
        *(&l_864.f_4) = *(&l_864.f_4);
        l_85c.f_0 = l_85c.f_0;
        l_858.f_0 = l_858.f_0;
        l_854.f_0 = l_854.f_0;
        l_850.f_0 = l_850.f_0;
        l_84c.f_0 = l_84c.f_0;
        l_848.f_0 = l_848.f_0;
        l_844.f_0 = l_844.f_0;
        l_840.f_0 = l_840.f_0;
        l_83c.f_0 = l_83c.f_0;
        l_838.f_0 = l_838.f_0;
        l_834.f_0 = l_834.f_0;
        l_830.f_0 = l_830.f_0;
        l_82c.f_0 = l_82c.f_0;
        l_828.f_0 = l_828.f_0;
        l_824 = l_824;
        l_820 = l_820;
        l_81c.f_0 = l_81c.f_0;
        l_818.f_0 = l_818.f_0;
        l_814.f_0 = l_814.f_0;
        l_810.f_0 = l_810.f_0;
        l_80c.f_0 = l_80c.f_0;
        l_808.f_0 = l_808.f_0;
        l_804.f_0 = l_804.f_0;
        l_800.f_0_4 = l_800.f_0_4;
        l_7fc.f_0 = l_7fc.f_0;
        l_7f8.f_0 = l_7f8.f_0;
        l_7f4.f_0 = l_7f4.f_0;
        l_7f0.f_0 = l_7f0.f_0;
        l_7ec.f_0 = l_7ec.f_0;
        l_7e8.f_0 = l_7e8.f_0;
        l_7e4.f_0 = l_7e4.f_0;
        l_7e0.f_0 = l_7e0.f_0;
        l_7dc.f_0 = l_7dc.f_0;
        l_7d8.f_0 = l_7d8.f_0;
        l_7d4.f_0 = l_7d4.f_0;
        l_7d0.f_0 = l_7d0.f_0;
        l_7cc.f_0 = l_7cc.f_0;
        l_7c8.f_0 = l_7c8.f_0;
        l_7c4.f_0 = l_7c4.f_0;
        l_7c0.f_0 = l_7c0.f_0;
        l_7bc.f_0 = l_7bc.f_0;
        l_7b8.f_0 = l_7b8.f_0;
        l_7b4.f_0 = l_7b4.f_0;
        l_7b0.f_0 = l_7b0.f_0;
        l_7ac.f_0 = l_7ac.f_0;
        l_7a8.f_0 = l_7a8.f_0;
        l_7a4.f_0 = l_7a4.f_0;
        l_7a0.f_0 = l_7a0.f_0;
        l_79c.f_0 = l_79c.f_0;
        l_798.f_0 = l_798.f_0;
        l_794.f_0 = l_794.f_0;
        l_790.f_0 = l_790.f_0;
        l_78c.f_0 = l_78c.f_0;
        l_788.f_0 = l_788.f_0;
        l_784.f_0 = l_784.f_0;
        l_780.f_0 = l_780.f_0;
        l_77c.f_0 = l_77c.f_0;
        l_778.f_0 = l_778.f_0;
        t274 = (XI_AT(-2212) IwNetLoginPhase(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 4u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t275 = (*out_ecx);
    t276 = (*out_edx);
    if (((int32_t)t274) >= 0)
    {
        ecx = t275;
        goto L_1023a65a;
    }
    eax = t274;
    ecx = t275;
    edx = t276;
E_1023a570:;
    if (eax == 0xfffffffeu)
    {
        goto L_1023ab77;
    }
E_1023a579:;
    *out_eax = eax;
    *out_edx = edx;
    t277 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t277;
        t278 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t279 = (*out_ecx);
    t280 = (*out_edx);
    if (t278 == 0x14bu)
    {
        eax = t278;
        ecx = t279;
        edx = t280;
        goto L_1023ab77;
    }
    eax = t278;
    edx = t280;
E_1023a58f:;
    t281 = g_103601bc;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 6u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t281;
        t282 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t283 = (*out_edx);
    if (t282 == 0x139u)
    {
        goto L_1023a5bd;
    }
    eax = t282;
    edx = t283;
E_1023a5ab:;
    *out_eax = eax;
    *out_edx = edx;
    t284 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t284;
        t285 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t286 = (*out_ecx);
    t287 = (*out_edx);
    if (t285 != 0x142u)
    {
        ecx = t286;
        edx = t287;
        loc_878 = l_878.f_0;
        goto L_1023a622;
    }
L_1023a5bd:;
E_1023a5bd:;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
    edx = (uint32_t)((uintptr_t)(l_500) - (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u);
L_1023a5cf:;
E_1023a5cf:;
    t288 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t288);
    if (((uint8_t)t288) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t288;
        goto L_1023a5cf;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t288;
E_1023a5d9:;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu;
    edx = (uint32_t)(((uintptr_t)(&l_400) - (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu) / XI_BY(1, 8) * XI_BY(1, 4));
L_1023a5eb:;
E_1023a5eb:;
    t289 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t289);
    if (((uint8_t)t289) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t289;
        goto L_1023a5eb;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
E_1023a5f5:;
    *out_eax = eax;
    *out_edx = edx;
    t290 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t290;
        t291 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t292 = (*out_ecx);
    t293 = (*out_edx);
    l_878.f_0 = t291;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 5u;
    eax = 0u;
    ecx = t292;
    edx = t293;
    loc_878 = t291;
L_1023a610:;
E_1023a610:;
    t294 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_800.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t294);
    if (((uint8_t)t294) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t294;
        goto L_1023a610;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t294;
L_1023a622:;
E_1023a622:;
    eax = 0u;
L_1023a624:;
E_1023a624:;
    t295 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_600[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t295);
    if (((uint8_t)t295) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t295;
        goto L_1023a624;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t295;
E_1023a636:;
    eax = 0u;
L_1023a638:;
E_1023a638:;
    t296 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_700[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t296);
    if (((uint8_t)t296) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t296;
        goto L_1023a638;
    }
    eax = (uint32_t)eax + 1u;
E_1023a64a:;
    *out_ecx = g_103601bc;
    *out_edx = edx;
    t297 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        (gcLoginSafeError(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t298 = (*out_ecx);
    t299 = (*out_edx);
    ecx = t298;
    edx = t299;
    loc_87c = l_87c.f_0;
    loc_878 = l_878.f_0;
    goto L_1023a6e2;
L_1023a65a:;
E_1023a65a:;
    eax = 0u;
L_1023a65c:;
E_1023a65c:;
    t300 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_500[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t300);
    if (((uint8_t)t300) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t300;
        goto L_1023a65c;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t300;
E_1023a66e:;
    eax = 0u;
L_1023a670:;
E_1023a670:;
    t301 = *(uint8_t *)(r_1034f2b8 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_400.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t301);
    if (((uint8_t)t301) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t301;
        goto L_1023a670;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t301;
E_1023a682:;
    l_878.f_0 = 0u;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u;
    edx = (uint32_t)((uintptr_t)(&l_800) - (*((uintptr_t *)&g_10668c78.a_0[0].p_34c)) + 0x14u);
L_1023a697:;
E_1023a697:;
    t302 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t302);
    if (((uint8_t)t302) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t302;
        goto L_1023a697;
    }
E_1023a6a1:;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
    edx = (uint32_t)(((uintptr_t)(l_600) - (*((uintptr_t *)&g_10668c78.a_0[0].p_354)) + 0x1cu) / XI_BY(1, 8) * XI_BY(1, 4));
L_1023a6b3:;
E_1023a6b3:;
    t303 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t303);
    if (((uint8_t)t303) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t303;
        goto L_1023a6b3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t303;
E_1023a6bd:;
    eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_358)) + 0x18u;
    edx = (uint32_t)(((uintptr_t)(l_700) - (*((uintptr_t *)&g_10668c78.a_0[0].p_358)) + 0x18u) / XI_BY(1, 8) * XI_BY(1, 4));
L_1023a6cf:;
E_1023a6cf:;
    t304 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t304);
    if (((uint8_t)t304) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t304;
        goto L_1023a6cf;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t304;
E_1023a6d9:;
    loc_87c = l_87c.f_0;
    loc_878 = 0u;
    goto L_1023a6e2;
L_1023a6db:;
E_1023a6db:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    loc_878 = l_878.f_0;
    goto L_1023a6e2;
L_1023a823:;
E_1023a823:;
    goto L_1023a828;
L_1023a90a:;
E_1023a90a:;
    l_890.f_0 = (uintptr_t)(&l_800);
    l_894.f_0 = 0u;
    l_898.f_0 = 0u;
    l_89c.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_800);
    *out_ecx = ecx;
    *out_edx = edx;
    (XI_AT(-2208) FDtXi_fn_10114b10(1u, 0u, 0u, (uintptr_t)(&l_800), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx));
    t373 = 0u;
    t374 = (*out_ecx);
    t375 = (*out_edx);
    l_8a0.f_0 = 0u;
    l_8a4.f_0 = 3u;
    l_8a8.f_0 = 0u;
    l_8ac.f_0 = 1u;
    l_8b0.f_0 = 0u;
    *out_ebp = ebp;
    *out_ecx = t374;
    *out_edx = t375;
    {
        l_8ac.f_0 = 1u;
        l_89c.f_0 = 1u;
        l_898.f_0 = 0u;
        l_894.f_0 = 0u;
        l_890.f_0 = (uintptr_t)(&l_800);
        l_88c.f_0 = l_88c.f_0;
        l_888.f_0 = l_888.f_0;
        l_884.f_0 = l_884.f_0;
        l_880.f_0 = l_880.f_0;
        l_87c.f_0 = l_87c.f_0;
        l_878.f_0 = l_878.f_0;
        l_874.f_0_4 = l_874.f_0_4;
        l_870.f_0 = l_870.f_0;
        *(&l_870.f_4) = *(&l_870.f_4);
        l_868.f_0 = l_868.f_0;
        l_864.f_0 = l_864.f_0;
        *(&l_864.f_4) = *(&l_864.f_4);
        l_85c.f_0 = l_85c.f_0;
        l_858.f_0 = l_858.f_0;
        l_854.f_0 = l_854.f_0;
        l_850.f_0 = l_850.f_0;
        l_84c.f_0 = l_84c.f_0;
        l_848.f_0 = l_848.f_0;
        l_844.f_0 = l_844.f_0;
        l_840.f_0 = l_840.f_0;
        l_83c.f_0 = l_83c.f_0;
        l_838.f_0 = l_838.f_0;
        l_834.f_0 = l_834.f_0;
        l_830.f_0 = l_830.f_0;
        l_82c.f_0 = l_82c.f_0;
        l_828.f_0 = l_828.f_0;
        l_824 = l_824;
        l_820 = l_820;
        l_81c.f_0 = l_81c.f_0;
        l_818.f_0 = l_818.f_0;
        l_814.f_0 = l_814.f_0;
        l_810.f_0 = l_810.f_0;
        l_80c.f_0 = l_80c.f_0;
        l_808.f_0 = l_808.f_0;
        l_804.f_0 = l_804.f_0;
        l_800.f_0_4 = l_800.f_0_4;
        l_7fc.f_0 = l_7fc.f_0;
        l_7f8.f_0 = l_7f8.f_0;
        l_7f4.f_0 = l_7f4.f_0;
        l_7f0.f_0 = l_7f0.f_0;
        l_7ec.f_0 = l_7ec.f_0;
        l_7e8.f_0 = l_7e8.f_0;
        l_7e4.f_0 = l_7e4.f_0;
        l_7e0.f_0 = l_7e0.f_0;
        l_7dc.f_0 = l_7dc.f_0;
        l_7d8.f_0 = l_7d8.f_0;
        l_7d4.f_0 = l_7d4.f_0;
        l_7d0.f_0 = l_7d0.f_0;
        l_7cc.f_0 = l_7cc.f_0;
        l_7c8.f_0 = l_7c8.f_0;
        l_7c4.f_0 = l_7c4.f_0;
        l_7c0.f_0 = l_7c0.f_0;
        l_7bc.f_0 = l_7bc.f_0;
        l_7b8.f_0 = l_7b8.f_0;
        l_7b4.f_0 = l_7b4.f_0;
        l_7b0.f_0 = l_7b0.f_0;
        l_7ac.f_0 = l_7ac.f_0;
        l_7a8.f_0 = l_7a8.f_0;
        l_7a4.f_0 = l_7a4.f_0;
        l_7a0.f_0 = l_7a0.f_0;
        l_79c.f_0 = l_79c.f_0;
        l_798.f_0 = l_798.f_0;
        l_794.f_0 = l_794.f_0;
        l_790.f_0 = l_790.f_0;
        l_78c.f_0 = l_78c.f_0;
        l_788.f_0 = l_788.f_0;
        t376 = (XI_AT(-2228) IwNetLoginPhase(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 3u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t377 = (*out_ecx);
    t378 = (*out_edx);
    if (((int32_t)t376) >= 0)
    {
        eax = t376;
        ecx = t377;
        edx = t378;
        goto L_1023a99b;
    }
    eax = t376;
    ecx = t377;
    edx = t378;
E_1023a92e:;
    if (eax == 0xfffffffeu)
    {
        goto L_1023ab77;
    }
E_1023a937:;
    *out_eax = eax;
    *out_edx = edx;
    t379 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t379;
        t380 = ((XI_AT(-2192) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t381 = (*out_ecx);
    t382 = (*out_edx);
    if (t380 == 0x14bu)
    {
        eax = t380;
        ecx = t381;
        edx = t382;
        goto L_1023ab77;
    }
    ecx = t381;
    edx = t382;
E_1023a94d:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_370) = 0u;
    l_87c.f_0 = 0xffffffffu;
    eax = 0u;
L_1023a95c:;
E_1023a95c:;
    t383 = *(uint8_t *)(r_103d3c84 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_800.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t383);
    if (((uint8_t)t383) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t383;
        goto L_1023a95c;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t383;
E_1023a96e:;
    eax = 0u;
L_1023a970:;
E_1023a970:;
    t384 = *(uint8_t *)(r_103d3c84 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_600[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t384);
    if (((uint8_t)t384) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t384;
        goto L_1023a970;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t384;
E_1023a982:;
    eax = 0u;
L_1023a984:;
E_1023a984:;
    t385 = *(uint8_t *)(r_103d3c84 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_700[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t385);
    if (((uint8_t)t385) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t385;
        goto L_1023a984;
    }
    eax = (uint32_t)eax + 1u;
E_1023a996:;
    ebp = 0xffffffffu;
    loc_87c = 0xffffffffu;
    goto L_1023aa63;
L_1023a99b:;
E_1023a99b:;
    esi = 0u;
L_1023a99d:;
E_1023a99d:;
    l_890.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_88c.f_0 = l_88c.f_0;
        l_888.f_0 = l_888.f_0;
        t386 = (XI_AT(-2196) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t387 = (*out_edx);
    *out_edx = t387;
    {
        *out_ecx = g_10662dcc;
        t388 = (XI_AT(-2192) XiFileManager_XiFileManager_forward_for_CharMakeProcess((*out_eax), out_ecx, out_edx));
    }
    t389 = (*out_edx);
    if (((uint8_t)t388) != 1u)
    {
        eax = t388;
        edx = t389;
        goto L_1023a9d9;
    }
    edx = t389;
E_1023a9b5:;
    t390 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    l_890.f_0 = t390;
    *out_eax = t390;
    *out_edx = edx;
    t391 = NetCellFont_GetRecordDwordFwd(t390, (*out_eax), out_ecx, out_edx);
    t392 = (*out_edx);
    l_890.f_0 = t391;
    *out_edx = t392;
    t393 = g_10662dcc;
    t394 = (XI_AT(-2196) XiFileImpl__updateUserDirTimestamp_thunk_thunk((struct o_1015bc40_v133 *)t393, (*out_eax), (*out_edx), t391));
    t395 = (*out_ecx);
    t396 = (*out_edx);
    if (((int32_t)t394) >= 0)
    {
        eax = t394;
        ecx = t395;
        edx = t396;
        goto L_1023a9ea;
    }
    eax = t394;
    ecx = t395;
    edx = t396;
E_1023a9d7:;
L_1023a9e4:;
E_1023a9e4:;
    if (((int32_t)((uint32_t)esi + 1u)) < 5)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1023a99d;
    }
    esi = (uint32_t)esi + 1u;
L_1023a9ea:;
E_1023a9ea:;
    if (esi == 5u)
    {
        goto L_1023ab5b;
    }
E_1023a9f3:;
    t401 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    l_890.f_0 = t401;
    *out_eax = eax;
    *out_edx = edx;
    t402 = (uintptr_t)NT_SYS_getChrName(t401, (*out_eax), out_ecx, out_edx);
    t403 = (*out_edx);
    l_890.f_0 = t402;
    l_894.f_0 = t401;
    *out_edx = t403;
    t404 = NetCellFont_GetRecordDwordFwd(t401, (*out_eax), out_ecx, out_edx);
    t405 = (*out_edx);
    l_894.f_0 = t404;
    l_898.f_0 = t401;
    *out_ecx = g_103601bc;
    *out_edx = t405;
    t406 = g_103601bc;
    t407 = NetCellFont_GetRecordWordFwd(t401, (*out_eax), out_ecx, out_edx);
    t408 = (*out_ecx);
    t409 = (*out_edx);
    l_898.f_0 = t407;
    l_89c.f_0 = 1u;
    *out_edx = t409;
    (XI_AT(-2208) FDtXi_fn_10114b10(1u, t407, l_894.f_0, l_890.f_0, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx));
    t410 = 0u;
    t411 = (*out_edx);
    l_890.f_0 = t401;
    *out_edx = t411;
    t412 = (uint32_t)NetCellFont_GetRecordWordFwd(t401, (*out_eax), out_ecx, out_edx);
    t413 = (*out_edx);
    l_890.f_0 = t401;
    *out_edx = t413;
    t414 = NetCellFont_GetRecordDwordFwd(t401, (*out_eax), out_ecx, out_edx);
    t415 = (*out_edx);
    l_890.f_0 = t401;
    *out_ecx = g_103601bc;
    *out_edx = t415;
    t416 = g_103601bc;
    t417 = (uintptr_t)NT_SYS_getChrName(t401, (*out_eax), out_ecx, out_edx);
    t418 = (*out_ecx);
    t419 = (*out_edx);
    l_890.f_0 = 0x82u;
    l_894.f_0 = 8u;
    *out_ecx = t418;
    *out_edx = t419;
    t420 = StringPageDestroyAll((void *)(*out_ecx), 0x82u, (*out_edx), 8u, 0x82u, &pnx_callee_eax, out_ecx, out_edx);
    t421 = (*out_ecx);
    t422 = (*out_edx);
    l_898.f_0 = t420;
    *out_ebx = 0u;
    *out_edx = t422;
    {
        pnx_callee_eax = (*out_eax);
        t423 = ((XI_AT(-2204) Iw_show_menu_and_wait(t420, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t424 = (*out_edx);
    eax = t423;
    edx = t424;
    loc_87c = l_87c.f_0;
    goto L_1023aa63;
L_1023a9d9:;
E_1023a9d9:;
    *out_eax = eax;
    *out_edx = edx;
    t397 = g_10662dcc;
    {
        *out_ecx = t397;
        t398 = (XI_AT(-2192) XiFileManager_execUserDirectory((*out_eax), (*out_ebp), (*out_esi), out_ecx, out_edx));
    }
    t399 = (*out_ecx);
    t400 = (*out_edx);
    eax = t398;
    ecx = t399;
    edx = t400;
    goto L_1023a9e4;
L_1023aadf:;
E_1023aadf:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t485 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t486 = (*out_ecx);
    t487 = (*out_edx);
    l_890.f_0 = t485;
    *out_ecx = t486;
    *out_edx = t487;
    {
        pnx_callee_eax = (*out_eax);
        t488 = ((XI_AT(-2196) IwErrorConst(t485, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t489 = (*out_ecx);
    t490 = (*out_edx);
    eax = t488;
    ecx = t489;
    edx = t490;
L_1023ab77:;
E_1023ab77:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_36c) = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t491 = ((XI_AT(-2192) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t492 = (*out_ecx);
    t493 = (*out_edx);
    *out_ecx = t492;
    *out_edx = t493;
    t494 = (XI_AT(-2192) clearmenuall((*out_edx), out_edx));
    t495 = (*out_ecx);
    t496 = (*out_edx);
    *out_edx = t496;
    t497 = (XI_AT(-2192) LobbyUi_WaitForState1_wrapper((*out_eax), out_ecx, out_edx));
    t498 = (*out_edx);
    *out_edx = t498;
    t499 = *((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360);
    t500 = ((XI_AT(-2192) CIwOnePic_fn_102396f0((struct o_102396f0_0 *)t499, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t501 = (*out_ecx);
    t502 = (*out_edx);
    *out_ecx = t501;
    *out_edx = t502;
    t503 = ((XI_AT(-2192) LobbyScreen_ReleaseResource((*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t504 = (*out_ecx);
    t505 = (*out_edx);
    *out_ecx = t504;
    *out_edx = t505;
    t506 = (XI_AT(-2192) CharMakeProcess_shared_step(out_ecx, t503, (*out_edx)));
    t507 = (*out_ecx);
    t508 = (*out_edx);
    l_890.f_0 = 0u;
    *out_ecx = t507;
    t509 = (XI_AT(-2196) YmSoundElem_SetZoneVolume((*out_eax), t508, 0u, &pnx_callee_eax, out_edx));
    t510 = (*out_ecx);
    t511 = (*out_edx);
    l_894.f_0 = 0u;
    ((XI_AT(-2200) YmSoundElem_SetEffectVolume((*out_eax), t511, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    if (g_104566e8 != 0)
    {
        eax = g_104566e8;
    E_1023abb9:;
        ((struct o_1005e320_v0 *)eax)->f_1e = (uint16_t)1u;
    }
E_1023abbf:;
    *out_ebx = l_880.f_0;
    *out_esi = l_888.f_0;
    *out_edi = l_88c.f_0;
    *out_ebp = l_884.f_0;
    return 0xfffffffeu;
L_1023aaf2:;
E_1023aaf2:;
    l_890.f_0 = 0x67u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t181 = ((XI_AT(-2196) IwErrorConst(0x67u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t182 = (*out_edx);
    t183 = *((uintptr_t *)&g_10668c78.a_0[0].p_354);
    ((struct o_10164b80_v123 *)t183)->f_18 = 0u;
    eax = t181;
    ecx = t183;
    edx = t182;
    goto L_1023ab77;
L_1023ab07:;
E_1023ab07:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_36c) = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t464 = ((XI_AT(-2192) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t465 = (*out_ecx);
    t466 = (*out_edx);
    *out_ecx = t465;
    *out_edx = t466;
    t467 = (XI_AT(-2192) clearmenuall((*out_edx), out_edx));
    t468 = (*out_ecx);
    t469 = (*out_edx);
    *out_edx = t469;
    t470 = (XI_AT(-2192) LobbyUi_WaitForState1_wrapper((*out_eax), out_ecx, out_edx));
    t471 = (*out_edx);
    *out_edx = t471;
    t472 = *((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360);
    t473 = ((XI_AT(-2192) CIwOnePic_fn_102396f0((struct o_102396f0_0 *)t472, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t474 = (*out_ecx);
    t475 = (*out_edx);
    *out_ecx = t474;
    *out_edx = t475;
    t476 = ((XI_AT(-2192) LobbyScreen_ReleaseResource((*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, in_pf, in_sf, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t477 = (*out_ecx);
    t478 = (*out_edx);
    *out_ecx = t477;
    *out_edx = t478;
    t479 = (XI_AT(-2192) CharMakeProcess_shared_step(out_ecx, t476, (*out_edx)));
    t480 = (*out_ecx);
    t481 = (*out_edx);
    l_890.f_0 = 0u;
    *out_ecx = t480;
    t482 = (XI_AT(-2196) YmSoundElem_SetZoneVolume((*out_eax), t481, 0u, &pnx_callee_eax, out_edx));
    t483 = (*out_ecx);
    t484 = (*out_edx);
    l_894.f_0 = 0u;
    ((XI_AT(-2200) YmSoundElem_SetEffectVolume((*out_eax), t484, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    if (g_104566e8 == 0)
    {
        eax = g_104566e8;
    }
    else
    {
        eax = g_104566e8;
    E_1023ab49:;
        ((struct o_1005e320_v0 *)eax)->f_1e = (uint16_t)1u;
    }
E_1023ab4d:;
    *out_ebx = l_880.f_0;
    *out_esi = l_888.f_0;
    *out_edi = l_88c.f_0;
    *out_ebp = l_884.f_0;
    return 0xffffffffu;
L_1023ab5b:;
E_1023ab5b:;
    l_890.f_0 = 0x82u;
    l_894.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t455 = StringPageDestroyAll(((void *)(*out_ecx)), 0x82u, (*out_edx), 8u, 0x82u, &pnx_callee_eax, out_ecx, out_edx);
    t456 = (*out_ecx);
    t457 = (*out_edx);
    l_898.f_0 = t455;
    *out_ebx = 0u;
    *out_ecx = t456;
    *out_edx = t457;
    {
        pnx_callee_eax = (*out_eax);
        t458 = ((XI_AT(-2204) Iw_show_menu_and_wait(t455, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t459 = (*out_ecx);
    t460 = (*out_edx);
    l_89c.f_0 = 0x75u;
    *out_ecx = t459;
    *out_edx = t460;
    {
        pnx_callee_eax = (*out_eax);
        t461 = ((XI_AT(-2208) IwErrorConst(0x75u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t462 = (*out_ecx);
    t463 = (*out_edx);
    eax = t461;
    ecx = t462;
    edx = t463;
    goto L_1023ab77;
    return 0u;
}

#undef CharMakeProcess_step_SYS_getWorldNameForKita_a
#undef CharMakeProcess_step_SYS_getWorldNameForKita
#undef l_3f8
#undef l_3fc
#undef l_400
#undef l_4fe
#undef l_4ff
#undef l_500
#undef l_5fe
#undef l_5ff
#undef l_600
#undef l_6fe
#undef l_6ff
#undef l_700
#undef l_778
#undef l_77c
#undef l_780
#undef l_784
#undef l_788
#undef l_78c
#undef l_790
#undef l_794
#undef l_798
#undef l_79c
#undef l_7a0
#undef l_7a4
#undef l_7a8
#undef l_7ac
#undef l_7b0
#undef l_7b4
#undef l_7b8
#undef l_7bc
#undef l_7c0
#undef l_7c4
#undef l_7c8
#undef l_7cc
#undef l_7d0
#undef l_7d4
#undef l_7d8
#undef l_7dc
#undef l_7e0
#undef l_7e4
#undef l_7e8
#undef l_7ec
#undef l_7f0
#undef l_7f4
#undef l_7f8
#undef l_7fc
#undef l_800
#undef l_804
#undef l_808
#undef l_80c
#undef l_810
#undef l_814
#undef l_818
#undef l_81c
#undef l_820
#undef l_824
#undef l_828
#undef l_82c
#undef l_830
#undef l_834
#undef l_838
#undef l_83c
#undef l_840
#undef l_844
#undef l_848
#undef l_84c
#undef l_850
#undef l_854
#undef l_858
#undef l_85c
#undef l_864
#undef l_868
#undef l_870
#undef l_874
#undef l_878
#undef l_87c
#undef l_880
#undef l_884
#undef l_888
#undef l_88c
#undef l_890
#undef l_894
#undef l_898
#undef l_89c
#undef l_8a0
#undef l_8a4
#undef l_8a8
#undef l_8ac
#undef l_8b0
#undef l_8b4
#undef l_8b8
#undef l_8bc
#undef l_8c0
#undef l_8c4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CharMakeProcess(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) CharMakeProcess(((a0) == 0x10239735u ? 1u : (a0) == 0x10239739u ? 2u : (a0) == 0x102397f9u ? 3u : (a0) == 0x10239827u ? 4u : (a0) == 0x1023983cu ? 5u : (a0) == 0x1023993fu ? 6u : (a0) == 0x10239a47u ? 7u : (a0) == 0x10239a51u ? 8u : (a0) == 0x10239a56u ? 9u : (a0) == 0x10239a7cu ? 10u : (a0) == 0x10239a81u ? 11u : (a0) == 0x10239aa0u ? 12u : (a0) == 0x10239b1du ? 13u : (a0) == 0x10239b2bu ? 14u : (a0) == 0x10239b32u ? 15u : (a0) == 0x10239b46u ? 16u : (a0) == 0x10239b53u ? 17u : (a0) == 0x10239b60u ? 18u : (a0) == 0x10239b6du ? 19u : (a0) == 0x10239b7au ? 20u : (a0) == 0x10239b84u ? 21u : (a0) == 0x10239ba6u ? 22u : (a0) == 0x10239bacu ? 23u : (a0) == 0x10239bbau ? 24u : (a0) == 0x10239bc1u ? 25u : (a0) == 0x10239bd8u ? 26u : (a0) == 0x10239befu ? 27u : (a0) == 0x10239c06u ? 28u : (a0) == 0x10239c1du ? 29u : (a0) == 0x10239c34u ? 30u : (a0) == 0x10239c45u ? 31u : (a0) == 0x10239c5du ? 32u : (a0) == 0x10239c90u ? 33u : (a0) == 0x10239cf6u ? 34u : (a0) == 0x10239d01u ? 35u : (a0) == 0x10239d0eu ? 36u : (a0) == 0x10239d18u ? 37u : (a0) == 0x10239d27u ? 38u : (a0) == 0x10239d31u ? 39u : (a0) == 0x10239d39u ? 40u : (a0) == 0x10239d48u ? 41u : (a0) == 0x10239d54u ? 42u : (a0) == 0x10239dbfu ? 43u : (a0) == 0x10239dcdu ? 44u : (a0) == 0x10239dd4u ? 45u : (a0) == 0x10239ddcu ? 46u : (a0) == 0x10239de4u ? 47u : (a0) == 0x10239df1u ? 48u : (a0) == 0x10239dfbu ? 49u : (a0) == 0x10239e05u ? 50u : (a0) == 0x10239e0fu ? 51u : (a0) == 0x10239e1du ? 52u : (a0) == 0x10239e37u ? 53u : (a0) == 0x10239e3fu ? 54u : (a0) == 0x10239ea0u ? 55u : (a0) == 0x10239ea7u ? 56u : (a0) == 0x10239eacu ? 57u : (a0) == 0x10239ec4u ? 58u : (a0) == 0x10239ed2u ? 59u : (a0) == 0x10239edfu ? 60u : (a0) == 0x10239eecu ? 61u : (a0) == 0x10239ef3u ? 62u : (a0) == 0x10239f01u ? 63u : (a0) == 0x10239f0cu ? 64u : (a0) == 0x10239f12u ? 65u : (a0) == 0x10239f18u ? 66u : (a0) == 0x10239fa5u ? 67u : (a0) == 0x10239fb4u ? 68u : (a0) == 0x10239fc3u ? 69u : (a0) == 0x10239fd4u ? 70u : (a0) == 0x10239fd5u ? 71u : (a0) == 0x10239fd9u ? 72u : (a0) == 0x10239fdeu ? 73u : (a0) == 0x10239fe6u ? 74u : (a0) == 0x10239feeu ? 75u : (a0) == 0x1023a00bu ? 76u : (a0) == 0x1023a019u ? 77u : (a0) == 0x1023a020u ? 78u : (a0) == 0x1023a091u ? 79u : (a0) == 0x1023a097u ? 80u : (a0) == 0x1023a09du ? 81u : (a0) == 0x1023a0a9u ? 82u : (a0) == 0x1023a0adu ? 83u : (a0) == 0x1023a0cau ? 84u : (a0) == 0x1023a0d2u ? 85u : (a0) == 0x1023a0d9u ? 86u : (a0) == 0x1023a0e0u ? 87u : (a0) == 0x1023a0e7u ? 88u : (a0) == 0x1023a0eeu ? 89u : (a0) == 0x1023a0f5u ? 90u : (a0) == 0x1023a114u ? 91u : (a0) == 0x1023a11eu ? 92u : (a0) == 0x1023a128u ? 93u : (a0) == 0x1023a139u ? 94u : (a0) == 0x1023a14du ? 95u : (a0) == 0x1023a156u ? 96u : (a0) == 0x1023a167u ? 97u : (a0) == 0x1023a185u ? 98u : (a0) == 0x1023a18du ? 99u : (a0) == 0x1023a191u ? 100u : (a0) == 0x1023a19bu ? 101u : (a0) == 0x1023a1a5u ? 102u : (a0) == 0x1023a1a9u ? 103u : (a0) == 0x1023a1aeu ? 104u : (a0) == 0x1023a1b2u ? 105u : (a0) == 0x1023a1c1u ? 106u : (a0) == 0x1023a1c9u ? 107u : (a0) == 0x1023a1cdu ? 108u : (a0) == 0x1023a1d7u ? 109u : (a0) == 0x1023a1e1u ? 110u : (a0) == 0x1023a1e5u ? 111u : (a0) == 0x1023a1eau ? 112u : (a0) == 0x1023a1eeu ? 113u : (a0) == 0x1023a1fdu ? 114u : (a0) == 0x1023a205u ? 115u : (a0) == 0x1023a209u ? 116u : (a0) == 0x1023a213u ? 117u : (a0) == 0x1023a21du ? 118u : (a0) == 0x1023a221u ? 119u : (a0) == 0x1023a226u ? 120u : (a0) == 0x1023a22eu ? 121u : (a0) == 0x1023a245u ? 122u : (a0) == 0x1023a250u ? 123u : (a0) == 0x1023a25au ? 124u : (a0) == 0x1023a25cu ? 125u : (a0) == 0x1023a264u ? 126u : (a0) == 0x1023a27bu ? 127u : (a0) == 0x1023a27fu ? 128u : (a0) == 0x1023a283u ? 129u : (a0) == 0x1023a297u ? 130u : (a0) == 0x1023a2a4u ? 131u : (a0) == 0x1023a2a8u ? 132u : (a0) == 0x1023a2bcu ? 133u : (a0) == 0x1023a2c8u ? 134u : (a0) == 0x1023a2cau ? 135u : (a0) == 0x1023a2e1u ? 136u : (a0) == 0x1023a2fbu ? 137u : (a0) == 0x1023a302u ? 138u : (a0) == 0x1023a30fu ? 139u : (a0) == 0x1023a316u ? 140u : (a0) == 0x1023a325u ? 141u : (a0) == 0x1023a32du ? 142u : (a0) == 0x1023a331u ? 143u : (a0) == 0x1023a33bu ? 144u : (a0) == 0x1023a345u ? 145u : (a0) == 0x1023a349u ? 146u : (a0) == 0x1023a34eu ? 147u : (a0) == 0x1023a358u ? 148u : (a0) == 0x1023a362u ? 149u : (a0) == 0x1023a36au ? 150u : (a0) == 0x1023a36eu ? 151u : (a0) == 0x1023a378u ? 152u : (a0) == 0x1023a382u ? 153u : (a0) == 0x1023a386u ? 154u : (a0) == 0x1023a38bu ? 155u : (a0) == 0x1023a38fu ? 156u : (a0) == 0x1023a394u ? 157u : (a0) == 0x1023a3abu ? 158u : (a0) == 0x1023a3c4u ? 159u : (a0) == 0x1023a3d5u ? 160u : (a0) == 0x1023a3ecu ? 161u : (a0) == 0x1023a3f5u ? 162u : (a0) == 0x1023a40bu ? 163u : (a0) == 0x1023a427u ? 164u : (a0) == 0x1023a439u ? 165u : (a0) == 0x1023a44bu ? 166u : (a0) == 0x1023a455u ? 167u : (a0) == 0x1023a466u ? 168u : (a0) == 0x1023a470u ? 169u : (a0) == 0x1023a48bu ? 170u : (a0) == 0x1023a49du ? 171u : (a0) == 0x1023a49fu ? 172u : (a0) == 0x1023a4b1u ? 173u : (a0) == 0x1023a4b3u ? 174u : (a0) == 0x1023a4c5u ? 175u : (a0) == 0x1023a4d5u ? 176u : (a0) == 0x1023a4d7u ? 177u : (a0) == 0x1023a4e9u ? 178u : (a0) == 0x1023a4ebu ? 179u : (a0) == 0x1023a4fdu ? 180u : (a0) == 0x1023a513u ? 181u : (a0) == 0x1023a51du ? 182u : (a0) == 0x1023a52fu ? 183u : (a0) == 0x1023a539u ? 184u : (a0) == 0x1023a54au ? 185u : (a0) == 0x1023a554u ? 186u : (a0) == 0x1023a559u ? 187u : (a0) == 0x1023a570u ? 188u : (a0) == 0x1023a579u ? 189u : (a0) == 0x1023a58fu ? 190u : (a0) == 0x1023a5abu ? 191u : (a0) == 0x1023a5bdu ? 192u : (a0) == 0x1023a5cfu ? 193u : (a0) == 0x1023a5d9u ? 194u : (a0) == 0x1023a5ebu ? 195u : (a0) == 0x1023a5f5u ? 196u : (a0) == 0x1023a610u ? 197u : (a0) == 0x1023a622u ? 198u : (a0) == 0x1023a624u ? 199u : (a0) == 0x1023a636u ? 200u : (a0) == 0x1023a638u ? 201u : (a0) == 0x1023a64au ? 202u : (a0) == 0x1023a65au ? 203u : (a0) == 0x1023a65cu ? 204u : (a0) == 0x1023a66eu ? 205u : (a0) == 0x1023a670u ? 206u : (a0) == 0x1023a682u ? 207u : (a0) == 0x1023a697u ? 208u : (a0) == 0x1023a6a1u ? 209u : (a0) == 0x1023a6b3u ? 210u : (a0) == 0x1023a6bdu ? 211u : (a0) == 0x1023a6cfu ? 212u : (a0) == 0x1023a6d9u ? 213u : (a0) == 0x1023a6dbu ? 214u : (a0) == 0x1023a6e2u ? 215u : (a0) == 0x1023a6f2u ? 216u : (a0) == 0x1023a6fbu ? 217u : (a0) == 0x1023a70au ? 218u : (a0) == 0x1023a70fu ? 219u : (a0) == 0x1023a718u ? 220u : (a0) == 0x1023a74fu ? 221u : (a0) == 0x1023a764u ? 222u : (a0) == 0x1023a777u ? 223u : (a0) == 0x1023a77cu ? 224u : (a0) == 0x1023a791u ? 225u : (a0) == 0x1023a7a2u ? 226u : (a0) == 0x1023a7c2u ? 227u : (a0) == 0x1023a7cbu ? 228u : (a0) == 0x1023a7cfu ? 229u : (a0) == 0x1023a7dcu ? 230u : (a0) == 0x1023a7e4u ? 231u : (a0) == 0x1023a7e9u ? 232u : (a0) == 0x1023a823u ? 233u : (a0) == 0x1023a828u ? 234u : (a0) == 0x1023a84eu ? 235u : (a0) == 0x1023a858u ? 236u : (a0) == 0x1023a861u ? 237u : (a0) == 0x1023a88eu ? 238u : (a0) == 0x1023a89fu ? 239u : (a0) == 0x1023a8a9u ? 240u : (a0) == 0x1023a8c3u ? 241u : (a0) == 0x1023a8e1u ? 242u : (a0) == 0x1023a8e3u ? 243u : (a0) == 0x1023a8e5u ? 244u : (a0) == 0x1023a90au ? 245u : (a0) == 0x1023a92eu ? 246u : (a0) == 0x1023a937u ? 247u : (a0) == 0x1023a94du ? 248u : (a0) == 0x1023a95cu ? 249u : (a0) == 0x1023a96eu ? 250u : (a0) == 0x1023a970u ? 251u : (a0) == 0x1023a982u ? 252u : (a0) == 0x1023a984u ? 253u : (a0) == 0x1023a996u ? 254u : (a0) == 0x1023a99bu ? 255u : (a0) == 0x1023a99du ? 256u : (a0) == 0x1023a9b5u ? 257u : (a0) == 0x1023a9d7u ? 258u : (a0) == 0x1023a9d9u ? 259u : (a0) == 0x1023a9e4u ? 260u : (a0) == 0x1023a9eau ? 261u : (a0) == 0x1023a9f3u ? 262u : (a0) == 0x1023aa63u ? 263u : (a0) == 0x1023aa7bu ? 264u : (a0) == 0x1023aa85u ? 265u : (a0) == 0x1023aaacu ? 266u : (a0) == 0x1023aac9u ? 267u : (a0) == 0x1023aacfu ? 268u : (a0) == 0x1023aadfu ? 269u : (a0) == 0x1023aaf2u ? 270u : (a0) == 0x1023ab07u ? 271u : (a0) == 0x1023ab49u ? 272u : (a0) == 0x1023ab4du ? 273u : (a0) == 0x1023ab5bu ? 274u : (a0) == 0x1023ab77u ? 275u : (a0) == 0x1023abb9u ? 276u : (a0) == 0x1023abbfu ? 277u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
