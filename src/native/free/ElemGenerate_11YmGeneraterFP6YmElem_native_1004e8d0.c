/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e8d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_native_1004e8d0.h"
#include "AttachNotify_CopyFields_1003c740.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoD3mElem_Ctor_10052f00.h"
#include "CMoD3mLightmapElem_Ctor_10052e90.h"
#include "CMoDamValueProgElem_Construct_10041f40.h"
#include "CMoDisintegrateProgElem_Construct_100530f0.h"
#include "CMoElem_Constructor_10044890.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#include "CMoPointLightProgElem_Construct_100562f0.h"
#include "CMoRingProgElem_Ctor_10052f80.h"
#include "CMoSpline_SetValue_10063c30.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "CYySoundElem_Constructor_100369f0.h"
#include "CYySoundElem_UpdateFromCamera_shared_step_10056160.h"
#include "Color_SetFromU32SwapRB_1003e280.h"
#include "DistInit_ReturnOne_10052d20.h"
#include "DistInit_ReturnSelf_10052d30.h"
#include "Dx_GetCachedTransform2_1006a540.h"
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "ElemFog_UpdateTransform_10044d40.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper_100527e0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper_10054410.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_10052950.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_a_10052a00.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_b_10052a40.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_c_10052a50.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_d_100530a0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_e_100530b0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_f_100530c0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper_100529a0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_inner_step_10052b90.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a_100529e0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_100529d0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_a_10052a10.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_b_10052a20.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_c_10052a30.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_d_10052ba0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_e_10052e80.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_f_10053080.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_g_10053090.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_h_100530d0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_i_100530e0.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_10064010.h"
#include "Env_GetColorPtr84_10186f20.h"
#include "GeneratorClone_Accumulate_1004e360.h"
#include "GeneratorClone_AllocWithFallback_10052a60.h"
#include "GeneratorClone_CopyDwords_1004e320.h"
#include "GeneratorClone_CopyF4Out_10052b30.h"
#include "GeneratorClone_FindRecordByType_10049330.h"
#include "GeneratorClone_Get9C_10052ab0.h"
#include "GeneratorClone_GetA4_10052b00.h"
#include "GeneratorClone_GetBits13To18Shl2_1004e490.h"
#include "GeneratorClone_GetByte1Ptr_1004e2b0.h"
#include "GeneratorClone_GetByte2Ptr_1004e2a0.h"
#include "GeneratorClone_GetByte3Ptr_1004e2d0.h"
#include "GeneratorClone_GetByte_100527b0.h"
#include "GeneratorClone_GetC4_10052ad0.h"
#include "GeneratorClone_GetDwordThroughPtrOrZero_100528f0.h"
#include "GeneratorClone_GetDwordThroughPtr_10052890.h"
#include "GeneratorClone_GetDword_100528a0.h"
#include "GeneratorClone_GetFirstDeref_100528e0.h"
#include "GeneratorClone_GetFirst_10052940.h"
#include "GeneratorClone_GetPtr30_100528b0.h"
#include "GeneratorClone_GetPtr78_10052b10.h"
#include "GeneratorClone_GetPtr84_10052b20.h"
#include "GeneratorClone_GetPtrB90_10052900.h"
#include "GeneratorClone_GetPtrDE_10052ae0.h"
#include "GeneratorClone_GetSelfPlus1_1004e270.h"
#include "GeneratorClone_GetSelfPlus2_1004e260.h"
#include "GeneratorClone_GetSelfPlus3_1004e290.h"
#include "GeneratorClone_GetSelf_1004e210.h"
#include "GeneratorClone_HasFlags4And8_10052a90.h"
#include "GeneratorClone_IsA4NonZero_10052af0.h"
#include "GeneratorClone_IsFirstDwordNotEqual_1004e3b0.h"
#include "GeneratorClone_ReturnThisA_1004e280.h"
#include "GeneratorClone_ReturnThisB_1004e2c0.h"
#include "GeneratorClone_ReturnThis_100527f0.h"
#include "GeneratorClone_Set0_10052b40.h"
#include "GeneratorClone_Set3Dwords_10052800.h"
#include "GeneratorClone_Set46Short_10052bb0.h"
#include "GeneratorClone_Set4_10052b50.h"
#include "GeneratorClone_Set8_10052b60.h"
#include "GeneratorClone_Set9C_10052ac0.h"
#include "GeneratorClone_SetByte_1004e250.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "GeneratorClone_SetDword_10052880.h"
#include "GeneratorClone_SetDwords_100527c0.h"
#include "GeneratorClone_SetFloat8FromByte_10052b80.h"
#include "GeneratorClone_SetFloat8FromRadians_10052b70.h"
#include "GeneratorClone_SetLow2Bits17B_100529b0.h"
#include "GeneratorClone_SetPtrAndGetDword_100528c0.h"
#include "GeneratorClone_SubInto_10052820.h"
#include "GeneratorRelease_CopyFromPtr_10054430.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "Idle_11YmGeneraterFP6YmElem_native_100496f0.h"
#include "KO_LineCollision_PfPfiii_10181590_10181590.h"
#include "MoProcessor_PopFreeIndex_10052910.h"
#include "Pool_FreeSlot_1004e3f0.h"
#include "Rand_NextModUnsigned_1006bf60.h"
#include "Rand_NextMod_1006bf40.h"
#include "Rand_SignedUniformTimes_1006bfd0.h"
#include "Rand_UniformTimes_1006bf80.h"
#include "SkyDome_AddToByte0_1003e650.h"
#include "SkyDome_AddToByte1_1003e640.h"
#include "SkyDome_AddToByte2_1003e630.h"
#include "XiArea_GetCharaMainLightCol_10186f00.h"
#include "XiArea_GetCharaSubLightCol_10186f10.h"
#include "XiSkeletonActor_GetFootMarkMatrix_100d59a0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_TestHeadFlag_10188b10.h"
#include "YmAnmElem_fn_1003fb70_1003fb70.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmDistMmdElem_ctor_10052f20.h"
#include "YmDistProgElem_ctor_10052d40.h"
#include "YmDistRingElem_ctor_10052fd0.h"
#include "YmDistVumElem_YmDistVumElem_ctor_10052e20.h"
#include "YmElem_ComputeViewDepthKey_10044f10.h"
#include "YmElem_SetAttachDocument_10044c20.h"
#include "YmElem_YmElem_forward_to_YmGenerater_AddRef_v_10044aa0.h"
#include "YmElem_fn_10047450_10047450.h"
#include "YmElem_fn_10047490_10047490.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "YmGenerater_MakeRefMatrix_wrapper_10052a80.h"
#include "YmGenerater_YmGenerater_is_paused_flag_1004e470.h"
#include "YmGenerater_check_attachment_kinds_1003c7d0.h"
#include "YmGenerater_fn_10052960_10052960.h"
#include "YmGenerater_fn_10052980_10052980.h"
#include "YmGenerater_fn_1006c0f0_1006c0f0.h"
#include "YmLfdElem_ctor_10053030.h"
#include "YmLightMapMmdElem_YmLightMapMmdElem_ctor_10052c30.h"
#include "YmMmdElem_YmMmdElem_ctor_10052c90.h"
#include "YmNullProgElem_ctor_10053180.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmSkeletonElem_ctor_10047960.h"
#include "YmSpecularVumElem_YmSpecularVumElem_ctor_10041020.h"
#include "YmSpline_CalcTable_10063b50.h"
#include "YmVuAnmElem_YmVuAnmElem_ctor_10052cd0.h"
#include "YmVuDistProgElem_YmVuDistProgElem_ctor_10052da0.h"
#include "YmVuLineProgElem_YmVuLineProgElem_ctor_10052bc0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "free_CIfmod_103138fa_103138fa.h"
#include "glow_tasks_walk_100749b0.h"

/* not converted yet: YmGenerater_AttachCalc */
#ifdef XI_JUDGE32
#include "YmGenerater_AttachCalc_10053e60.h"
#ifdef XI_STACK
#define YmGenerater_AttachCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YmGenerater_AttachCalc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define YmGenerater_AttachCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YmGenerater_AttachCalc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t YmGenerater_AttachCalc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_AttachCalc(sp, ...) (YmGenerater_AttachCalc)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t ElemGenerate_11YmGeneraterFP6YmElem_native(uint32_t pnx_entry, struct o_1004e8d0_1 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(float *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(float *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(uintptr_t *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_1004e8d0_v8835 **)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(uintptr_t *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_1003ba20_v338 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(float *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(float *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(uintptr_t *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_1004e8d0_v9525 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(float *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(float *)(uintptr_t)(xi_my + (-228)))
#define l_dd (*(uint8_t *)(uintptr_t)(xi_my + (-221)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(uintptr_t *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10168ff0_v129 *)(uintptr_t)(xi_my + (-208)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_n23039 *)(uintptr_t)(xi_my + (-192)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(float *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-152)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10220de0_2 *)(uintptr_t)(xi_my + (-136)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_n23038 *)(uintptr_t)(xi_my + (-120)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_n21883 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23037 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[656];
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_124 (*(float *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_120 (*(float *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_11c (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_118 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_104 (*(struct o_1004e8d0_v8835 **)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_100 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_fc (*(struct o_1003ba20_v338 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_f8 (*(float *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_f4 (*(float *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_f0 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_ec (*(struct o_1004e8d0_v9525 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_e8 (*(float *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_e4 (*(float *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_dd (*(uint8_t *)(uintptr_t)(xi_block + XI_BY(75, 150)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_d4 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_d0 (*(struct o_10168ff0_v129 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#define l_c0 (*(struct o_n23039 *)(uintptr_t)(xi_block + XI_BY(104, 208)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(132, 264)))
#define l_a0 (*(float *)(uintptr_t)(xi_block + XI_BY(136, 272)))
#define l_9c (*(struct o_10002760_0 *)(uintptr_t)(xi_block + XI_BY(140, 280)))
#define l_98 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_block + XI_BY(144, 288)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(156, 312)))
#define l_88 (*(struct o_10220de0_2 *)(uintptr_t)(xi_block + XI_BY(160, 320)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(172, 344)))
#define l_78 (*(struct o_n23038 *)(uintptr_t)(xi_block + XI_BY(176, 352)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(192, 384)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(196, 392)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(200, 400)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(204, 408)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(208, 416)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(212, 424)))
#define l_50 (*(struct o_n21883 *)(uintptr_t)(xi_block + XI_BY(216, 432)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(220, 440)))
#define l_48 (*(float *)(uintptr_t)(xi_block + XI_BY(224, 448)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(228, 456)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(232, 464)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(236, 472)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(240, 480)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(244, 488)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(248, 496)))
#define l_2c (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(252, 504)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(256, 512)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(260, 520)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(264, 528)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(268, 536)))
#define l_18 (*(struct o_n23037 *)(uintptr_t)(xi_block + XI_BY(272, 544)))
#define l_c (*(struct o_10003640_1 *)(uintptr_t)(xi_block + XI_BY(284, 568)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1003;
    double d1051;
    double d1067;
    double d110;
    double d111;
    double d119;
    double d12;
    double d122;
    double d1246;
    double d1247;
    double d1251;
    double d1252;
    double d1256;
    double d1257;
    double d1259;
    double d1260;
    double d1261;
    double d1291;
    double d1295;
    double d1299;
    double d1303;
    double d1332;
    double d1333;
    double d1334;
    double d1335;
    double d1336;
    double d1343;
    double d1348;
    double d1352;
    double d1353;
    double d1354;
    double d1365;
    double d1366;
    double d1367;
    double d1368;
    double d1369;
    double d1370;
    double d1385;
    double d1386;
    double d1387;
    double d143;
    double d144;
    double d1459;
    double d1460;
    double d1461;
    double d1472;
    double d1473;
    double d1500;
    double d1501;
    double d1502;
    double d1510;
    double d1511;
    double d1512;
    double d1513;
    double d1517;
    double d1518;
    double d1523;
    double d1527;
    double d1546;
    double d1547;
    double d1548;
    double d1556;
    double d1557;
    double d1558;
    double d1559;
    double d1563;
    double d1564;
    double d1569;
    double d1573;
    double d1578;
    double d1581;
    double d1582;
    double d1583;
    double d1588;
    double d1589;
    double d159;
    double d1590;
    double d1591;
    double d1593;
    double d1594;
    double d1595;
    double d160;
    double d1601;
    double d1602;
    double d1603;
    double d1609;
    double d1615;
    double d1623;
    double d1624;
    double d1625;
    double d1626;
    double d1627;
    double d1628;
    double d1629;
    double d1631;
    double d1632;
    double d167;
    double d1672;
    double d1673;
    double d1674;
    double d1682;
    double d1683;
    double d1684;
    double d1686;
    double d1687;
    double d1688;
    double d169;
    double d1709;
    double d1710;
    double d1711;
    double d1728;
    double d173;
    double d1734;
    double d174;
    double d1740;
    double d1759;
    double d22;
    double d226;
    double d23;
    double d231;
    double d232;
    double d24;
    double d242;
    double d243;
    double d250;
    double d251;
    double d256;
    double d257;
    double d269;
    double d272;
    double d273;
    double d274;
    double d280;
    double d281;
    double d285;
    double d286;
    double d289;
    double d290;
    double d30;
    double d33;
    double d36;
    double d403;
    double d406;
    double d409;
    double d412;
    double d419;
    double d42;
    double d420;
    double d426;
    double d427;
    double d43;
    double d432;
    double d433;
    double d44;
    double d444;
    double d445;
    double d449;
    double d45;
    double d450;
    double d454;
    double d455;
    double d456;
    double d457;
    double d458;
    double d459;
    double d460;
    double d461;
    double d462;
    double d463;
    double d464;
    double d465;
    double d466;
    double d476;
    double d477;
    double d483;
    double d484;
    double d490;
    double d491;
    double d51;
    double d515;
    double d519;
    double d52;
    double d781;
    double d791;
    double d792;
    double d811;
    double d814;
    double d894;
    double d912;
    double d92;
    double d93;
    double d97;
    double d98;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_100;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_110;
    uintptr_t loc_114;
    uintptr_t loc_118;
    uintptr_t loc_11c;
    double loc_70_f;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    double loc_98_f;
    uintptr_t loc_a0;
    uintptr_t loc_c4;
    uintptr_t loc_c8;
    uintptr_t loc_cc;
    uintptr_t loc_d0;
    uintptr_t loc_d4;
    double loc_d8_f;
    uint32_t loc_dc;
    uintptr_t loc_e4;
    uintptr_t loc_e8;
    uintptr_t loc_ec;
    uintptr_t loc_f0;
    uintptr_t loc_f4;
    double loc_f4_f;
    uintptr_t loc_f8;
    double loc_f8_f;
    uintptr_t loc_fc;
    double loc_fc_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t1000;
    uintptr_t t1001;
    uintptr_t t1002;
    uintptr_t t1004;
    uintptr_t t1005;
    uintptr_t t1006;
    uintptr_t t1007;
    uintptr_t t1008;
    uintptr_t t1009;
    uintptr_t t101;
    uintptr_t t1010;
    uintptr_t t1011;
    uintptr_t t1012;
    uintptr_t t1013;
    uintptr_t t1014;
    uintptr_t t1015;
    uintptr_t t1016;
    uintptr_t t1017;
    uintptr_t t1018;
    uintptr_t t1019;
    uintptr_t t102;
    uintptr_t t1020;
    uintptr_t t1021;
    uintptr_t t1022;
    uintptr_t t1023;
    uintptr_t t1024;
    uintptr_t t1025;
    uintptr_t t1026;
    uintptr_t t1027;
    uintptr_t t1028;
    uintptr_t t1029;
    uintptr_t t103;
    uintptr_t t1030;
    uintptr_t t1031;
    uintptr_t t1032;
    uintptr_t t1033;
    uintptr_t t1034;
    uintptr_t t1035;
    uintptr_t t1036;
    uintptr_t t1037;
    uintptr_t t1038;
    uintptr_t t1039;
    uintptr_t t104;
    uintptr_t t1040;
    uintptr_t t1041;
    uintptr_t t1042;
    uintptr_t t1043;
    uintptr_t t1044;
    uintptr_t t1045;
    uintptr_t t1046;
    uintptr_t t1047;
    uintptr_t t1048;
    uintptr_t t1049;
    uintptr_t t105;
    uintptr_t t1050;
    uintptr_t t1052;
    uintptr_t t1053;
    uintptr_t t1054;
    uintptr_t t1055;
    uintptr_t t1056;
    uintptr_t t1057;
    uintptr_t t1058;
    uintptr_t t1059;
    uintptr_t t106;
    uintptr_t t1060;
    uintptr_t t1061;
    uintptr_t t1062;
    uintptr_t t1063;
    uintptr_t t1064;
    uintptr_t t1065;
    uintptr_t t1066;
    uintptr_t t1068;
    uintptr_t t1069;
    uintptr_t t107;
    uintptr_t t1070;
    uintptr_t t1071;
    uintptr_t t1072;
    uintptr_t t1073;
    uintptr_t t1074;
    uintptr_t t1075;
    uintptr_t t1076;
    uintptr_t t1077;
    uintptr_t t1078;
    uintptr_t t1079;
    uintptr_t t108;
    uintptr_t t1080;
    uintptr_t t1081;
    uintptr_t t1082;
    uintptr_t t1083;
    uintptr_t t1084;
    uintptr_t t1085;
    uintptr_t t1086;
    uintptr_t t1087;
    uintptr_t t1088;
    uintptr_t t1089;
    uintptr_t t109;
    uintptr_t t1090;
    uintptr_t t1091;
    uintptr_t t1092;
    uintptr_t t1093;
    uintptr_t t1094;
    uintptr_t t1095;
    uintptr_t t1096;
    uintptr_t t1097;
    uintptr_t t1098;
    uintptr_t t1099;
    uintptr_t t11;
    uintptr_t t1100;
    uintptr_t t1101;
    uintptr_t t1102;
    uintptr_t t1103;
    uintptr_t t1104;
    uintptr_t t1105;
    uintptr_t t1106;
    uintptr_t t1107;
    uintptr_t t1108;
    uintptr_t t1109;
    uintptr_t t1110;
    uintptr_t t1111;
    uintptr_t t1112;
    uint32_t t1113;
    uintptr_t t1114;
    uintptr_t t1115;
    uintptr_t t1116;
    uintptr_t t1117;
    uintptr_t t1118;
    uintptr_t t1119;
    uintptr_t t112;
    uintptr_t t1120;
    uintptr_t t1121;
    uintptr_t t1122;
    uintptr_t t1123;
    uint32_t t1124;
    uintptr_t t1125;
    uintptr_t t1126;
    uintptr_t t1127;
    uintptr_t t1128;
    uintptr_t t1129;
    uint32_t t113;
    uintptr_t t1130;
    uintptr_t t1131;
    uintptr_t t1132;
    uintptr_t t1133;
    uintptr_t t1134;
    uintptr_t t1135;
    uintptr_t t1136;
    uintptr_t t1137;
    uintptr_t t1138;
    uintptr_t t1139;
    uintptr_t t114;
    uintptr_t t1140;
    uintptr_t t1141;
    uintptr_t t1142;
    uintptr_t t1143;
    uintptr_t t1144;
    uintptr_t t1145;
    uintptr_t t1146;
    uintptr_t t1147;
    uintptr_t t1148;
    uintptr_t t1149;
    uintptr_t t115;
    uintptr_t t1150;
    uintptr_t t1151;
    uintptr_t t1152;
    uintptr_t t1153;
    uintptr_t t1154;
    uintptr_t t1155;
    uintptr_t t1156;
    uintptr_t t1157;
    uintptr_t t1158;
    uintptr_t t1159;
    uintptr_t t116;
    uintptr_t t1160;
    uintptr_t t1161;
    uintptr_t t1162;
    uintptr_t t1163;
    uintptr_t t1164;
    uintptr_t t1165;
    uintptr_t t1166;
    uintptr_t t1167;
    uintptr_t t1168;
    uintptr_t t1169;
    uintptr_t t117;
    uintptr_t t1170;
    uintptr_t t1171;
    uintptr_t t1172;
    uintptr_t t1173;
    uintptr_t t1174;
    uintptr_t t1175;
    uintptr_t t1176;
    uintptr_t t1177;
    uintptr_t t1178;
    uintptr_t t1179;
    uintptr_t t118;
    uintptr_t t1180;
    uintptr_t t1181;
    uintptr_t t1182;
    uintptr_t t1183;
    uintptr_t t1184;
    uintptr_t t1185;
    uintptr_t t1186;
    uintptr_t t1187;
    uintptr_t t1188;
    uintptr_t t1189;
    uintptr_t t1190;
    uintptr_t t1191;
    uintptr_t t1192;
    uintptr_t t1193;
    uintptr_t t1194;
    uintptr_t t1195;
    uintptr_t t1196;
    uintptr_t t1197;
    uintptr_t t1198;
    uintptr_t t1199;
    uintptr_t t120;
    uintptr_t t1200;
    uintptr_t t1201;
    uintptr_t t1202;
    uintptr_t t1203;
    uintptr_t t1204;
    uintptr_t t1205;
    uintptr_t t1206;
    uintptr_t t1207;
    uintptr_t t1208;
    uintptr_t t1209;
    uintptr_t t121;
    uintptr_t t1210;
    uintptr_t t1211;
    uintptr_t t1212;
    uintptr_t t1213;
    uintptr_t t1214;
    uintptr_t t1215;
    uintptr_t t1216;
    uintptr_t t1217;
    uintptr_t t1218;
    uintptr_t t1219;
    uintptr_t t1220;
    uintptr_t t1221;
    uintptr_t t1222;
    uintptr_t t1223;
    uintptr_t t1224;
    uintptr_t t1225;
    uintptr_t t1226;
    uintptr_t t1227;
    uintptr_t t1228;
    uintptr_t t1229;
    uintptr_t t123;
    uintptr_t t1230;
    uintptr_t t1231;
    uintptr_t t1232;
    uintptr_t t1233;
    uintptr_t t1234;
    uintptr_t t1235;
    uintptr_t t1236;
    uintptr_t t1237;
    uintptr_t t1238;
    uintptr_t t1239;
    uintptr_t t124;
    uintptr_t t1240;
    uintptr_t t1241;
    uintptr_t t1242;
    uintptr_t t1243;
    uintptr_t t1244;
    uintptr_t t1245;
    uint32_t t1248;
    uintptr_t t1249;
    uintptr_t t125;
    uint32_t t1250;
    uint32_t t1253;
    uintptr_t t1254;
    uint32_t t1255;
    uintptr_t t1258;
    uintptr_t t126;
    uintptr_t t1262;
    uintptr_t t1263;
    uintptr_t t1264;
    uintptr_t t1265;
    uintptr_t t1266;
    uintptr_t t1267;
    uintptr_t t1268;
    uintptr_t t1269;
    uintptr_t t127;
    uintptr_t t1270;
    uintptr_t t1271;
    uintptr_t t1272;
    uintptr_t t1273;
    uintptr_t t1274;
    uintptr_t t1275;
    uintptr_t t1276;
    uintptr_t t1277;
    uintptr_t t1278;
    uintptr_t t1279;
    uintptr_t t128;
    uintptr_t t1280;
    uintptr_t t1281;
    uintptr_t t1282;
    uintptr_t t1283;
    uintptr_t t1284;
    uintptr_t t1285;
    uintptr_t t1286;
    uintptr_t t1287;
    uintptr_t t1288;
    uintptr_t t1289;
    uintptr_t t129;
    uintptr_t t1290;
    uintptr_t t1292;
    uintptr_t t1293;
    uintptr_t t1294;
    uintptr_t t1296;
    uintptr_t t1297;
    uintptr_t t1298;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t1300;
    uintptr_t t1301;
    uintptr_t t1302;
    uintptr_t t1304;
    uintptr_t t1305;
    uintptr_t t1306;
    uintptr_t t1307;
    uintptr_t t1308;
    uintptr_t t1309;
    uintptr_t t131;
    uintptr_t t1310;
    uintptr_t t1311;
    uintptr_t t1312;
    uintptr_t t1313;
    uintptr_t t1314;
    uintptr_t t1315;
    uintptr_t t1316;
    uintptr_t t1317;
    uintptr_t t1318;
    uintptr_t t1319;
    uintptr_t t132;
    uintptr_t t1320;
    struct o_1004e8d0_v8835 *t1321;
    uintptr_t t1322;
    uintptr_t t1323;
    uint32_t t1324;
    uint32_t t1325;
    uint32_t t1326;
    uintptr_t t1327;
    uintptr_t t1328;
    uintptr_t t1329;
    uintptr_t t133;
    uintptr_t t1330;
    uintptr_t t1331;
    uintptr_t t1337;
    uintptr_t t1338;
    uintptr_t t1339;
    uint32_t t134;
    uintptr_t t1340;
    uintptr_t t1341;
    uintptr_t t1342;
    uintptr_t t1344;
    uintptr_t t1345;
    uintptr_t t1346;
    uintptr_t t1347;
    uintptr_t t1349;
    uint32_t t135;
    uintptr_t t1350;
    uintptr_t t1351;
    uintptr_t t1355;
    uintptr_t t1356;
    uintptr_t t1357;
    uintptr_t t1358;
    uint32_t t1359;
    uint32_t t136;
    uintptr_t t1360;
    uintptr_t t1361;
    uintptr_t t1362;
    uint32_t t1363;
    uintptr_t t1364;
    uintptr_t t137;
    uintptr_t t1371;
    uintptr_t t1372;
    uintptr_t t1373;
    uintptr_t t1374;
    uintptr_t t1375;
    uintptr_t t1376;
    uintptr_t t1377;
    uintptr_t t1378;
    uintptr_t t1379;
    uintptr_t t138;
    uintptr_t t1380;
    struct o_1004e8d0_v8835 *t1381;
    uintptr_t t1382;
    uintptr_t t1383;
    uint32_t t1384;
    uint32_t t1388;
    uintptr_t t1389;
    uintptr_t t139;
    uintptr_t t1390;
    uintptr_t t1391;
    uintptr_t t1392;
    uintptr_t t1393;
    uintptr_t t1394;
    uintptr_t t1395;
    uintptr_t t1396;
    uintptr_t t1397;
    uintptr_t t1398;
    uintptr_t t1399;
    uintptr_t t14;
    uintptr_t t140;
    uint32_t t1400;
    uint32_t t1401;
    uint32_t t1402;
    uint32_t t1403;
    uint32_t t1404;
    uintptr_t t1405;
    uint32_t t1406;
    uintptr_t t1407;
    uint32_t t1408;
    uintptr_t t1409;
    uintptr_t t141;
    uint32_t t1410;
    uint32_t t1411;
    uintptr_t t1412;
    uint32_t t1413;
    uint32_t t1414;
    uint32_t t1415;
    uint32_t t1416;
    uint32_t t1417;
    uintptr_t t1418;
    uint32_t t1419;
    uintptr_t t142;
    uintptr_t t1420;
    uint32_t t1421;
    uintptr_t t1422;
    uint32_t t1423;
    uintptr_t t1424;
    uintptr_t t1425;
    uint32_t t1426;
    uintptr_t t1427;
    uintptr_t t1428;
    uintptr_t t1429;
    uintptr_t t1430;
    uintptr_t t1431;
    uintptr_t t1432;
    uintptr_t t1433;
    struct o_1004e8d0_v8835 *t1434;
    uintptr_t t1435;
    uintptr_t t1436;
    uintptr_t t1437;
    uintptr_t t1438;
    uintptr_t t1439;
    uintptr_t t1440;
    uintptr_t t1441;
    uintptr_t t1442;
    uintptr_t t1443;
    uintptr_t t1444;
    uintptr_t t1445;
    uintptr_t t1446;
    uintptr_t t1447;
    uint32_t t1448;
    uint32_t t1449;
    uintptr_t t145;
    uint32_t t1450;
    uint32_t t1451;
    uint32_t t1452;
    uint32_t t1453;
    uint32_t t1454;
    uintptr_t t1455;
    uintptr_t t1456;
    uintptr_t t1457;
    uintptr_t t1458;
    uintptr_t t146;
    uintptr_t t1462;
    uintptr_t t1463;
    uintptr_t t1464;
    uintptr_t t1465;
    uintptr_t t1466;
    uintptr_t t1467;
    uintptr_t t1468;
    uintptr_t t1469;
    uintptr_t t147;
    uintptr_t t1470;
    uintptr_t t1471;
    uintptr_t t1474;
    uintptr_t t1475;
    uintptr_t t1476;
    uintptr_t t1477;
    uintptr_t t1478;
    uintptr_t t1479;
    uintptr_t t148;
    uintptr_t t1480;
    uintptr_t t1481;
    uintptr_t t1482;
    uintptr_t t1483;
    uintptr_t t1484;
    uintptr_t t1485;
    uintptr_t t1486;
    uintptr_t t1487;
    uintptr_t t1488;
    uintptr_t t1489;
    uintptr_t t149;
    uintptr_t t1490;
    uintptr_t t1491;
    uintptr_t t1492;
    uintptr_t t1493;
    uint32_t t1494;
    uintptr_t t1495;
    uintptr_t t1496;
    uintptr_t t1497;
    uintptr_t t1498;
    uintptr_t t1499;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t1503;
    uintptr_t t1504;
    uint32_t t1505;
    uintptr_t t1506;
    uintptr_t t1507;
    uintptr_t t1508;
    uintptr_t t1509;
    uintptr_t t151;
    uintptr_t t1514;
    uintptr_t t1515;
    uintptr_t t1516;
    uintptr_t t1519;
    uintptr_t t152;
    uintptr_t t1520;
    uintptr_t t1521;
    uintptr_t t1522;
    uintptr_t t1524;
    uintptr_t t1525;
    uintptr_t t1526;
    uintptr_t t1528;
    uintptr_t t1529;
    uintptr_t t153;
    uintptr_t t1530;
    uintptr_t t1531;
    uintptr_t t1532;
    uintptr_t t1533;
    uintptr_t t1534;
    uintptr_t t1535;
    uintptr_t t1536;
    uintptr_t t1537;
    uintptr_t t1538;
    uintptr_t t1539;
    uintptr_t t154;
    uint32_t t1540;
    uintptr_t t1541;
    uintptr_t t1542;
    uintptr_t t1543;
    uintptr_t t1544;
    uintptr_t t1545;
    uintptr_t t1549;
    uintptr_t t155;
    uintptr_t t1550;
    uint32_t t1551;
    uintptr_t t1552;
    uintptr_t t1553;
    uintptr_t t1554;
    uintptr_t t1555;
    uintptr_t t156;
    uintptr_t t1560;
    uintptr_t t1561;
    uintptr_t t1562;
    uintptr_t t1565;
    uintptr_t t1566;
    uintptr_t t1567;
    uintptr_t t1568;
    uintptr_t t157;
    uintptr_t t1570;
    uintptr_t t1571;
    uintptr_t t1572;
    uintptr_t t1574;
    uintptr_t t1575;
    uintptr_t t1576;
    uintptr_t t1577;
    uintptr_t t1579;
    uintptr_t t158;
    uintptr_t t1580;
    uintptr_t t1584;
    uintptr_t t1585;
    uintptr_t t1586;
    uintptr_t t1587;
    uint32_t t1592;
    uintptr_t t1596;
    uintptr_t t1597;
    uintptr_t t1598;
    uintptr_t t1599;
    uint32_t t16;
    uintptr_t t1600;
    uintptr_t t1604;
    uintptr_t t1605;
    uintptr_t t1606;
    uintptr_t t1607;
    uintptr_t t1608;
    uintptr_t t161;
    uintptr_t t1610;
    uintptr_t t1611;
    uintptr_t t1612;
    uintptr_t t1613;
    uintptr_t t1614;
    uintptr_t t1616;
    uintptr_t t1617;
    uintptr_t t1618;
    uintptr_t t1619;
    uint32_t t162;
    uintptr_t t1620;
    uint32_t t1621;
    uint32_t t1622;
    uintptr_t t163;
    uint32_t t1630;
    uintptr_t t1633;
    uintptr_t t1634;
    uintptr_t t1635;
    uintptr_t t1636;
    uintptr_t t1637;
    uintptr_t t1638;
    uintptr_t t1639;
    uintptr_t t164;
    uintptr_t t1640;
    uintptr_t t1641;
    uintptr_t t1642;
    uintptr_t t1643;
    uintptr_t t1644;
    uint32_t t1645;
    uintptr_t t1646;
    uintptr_t t1647;
    struct o_10005a40_v7194 ***t1648;
    uintptr_t t1649;
    uintptr_t t165;
    uintptr_t t1650;
    uintptr_t t1651;
    uintptr_t t1652;
    uint32_t t1653;
    struct o_1004e8d0_v8835 *t1654;
    uint32_t t1655;
    uint32_t t1656;
    uintptr_t t1657;
    uintptr_t t1658;
    uintptr_t t1659;
    uintptr_t t166;
    uintptr_t t1660;
    uintptr_t t1661;
    uintptr_t t1662;
    uintptr_t t1663;
    uintptr_t t1664;
    uintptr_t t1665;
    uintptr_t t1666;
    uintptr_t t1667;
    uintptr_t t1668;
    uintptr_t t1669;
    uintptr_t t1670;
    uintptr_t t1671;
    uintptr_t t1675;
    uintptr_t t1676;
    uintptr_t t1677;
    uintptr_t t1678;
    uintptr_t t1679;
    uintptr_t t168;
    uint32_t t1680;
    uint32_t t1681;
    uint32_t t1685;
    uintptr_t t1689;
    uintptr_t t1690;
    uintptr_t t1691;
    uintptr_t t1692;
    uintptr_t t1693;
    uintptr_t t1694;
    uint32_t t1695;
    uintptr_t t1696;
    uintptr_t t1697;
    uint32_t t1698;
    uint32_t t1699;
    uint32_t t17;
    uintptr_t t170;
    uintptr_t t1700;
    uintptr_t t1701;
    uintptr_t t1702;
    uintptr_t t1703;
    uintptr_t t1704;
    uintptr_t t1705;
    uintptr_t t1706;
    uintptr_t t1707;
    uintptr_t t1708;
    struct o_1004e8d0_v8835 *t171;
    uintptr_t t1712;
    uintptr_t t1713;
    uintptr_t t1714;
    uintptr_t t1715;
    uintptr_t t1716;
    uintptr_t t1717;
    uintptr_t t1718;
    uintptr_t t1719;
    uintptr_t t172;
    uintptr_t t1720;
    uintptr_t t1721;
    uint32_t t1722;
    uintptr_t t1723;
    uintptr_t t1724;
    uintptr_t t1725;
    uintptr_t t1726;
    uintptr_t t1727;
    uintptr_t t1729;
    uintptr_t t1730;
    uintptr_t t1731;
    uintptr_t t1732;
    uintptr_t t1733;
    uintptr_t t1735;
    uintptr_t t1736;
    uintptr_t t1737;
    uintptr_t t1738;
    uintptr_t t1739;
    uintptr_t t1741;
    uint32_t t1742;
    uintptr_t t1743;
    uintptr_t t1744;
    uintptr_t t1745;
    uint32_t t1746;
    uintptr_t t1747;
    uint32_t t1748;
    uint32_t t1749;
    uintptr_t t175;
    uint32_t t1750;
    uintptr_t t1751;
    uintptr_t t1752;
    uint32_t t1753;
    uintptr_t t1754;
    uint32_t t1755;
    uint32_t t1756;
    uintptr_t t1757;
    uintptr_t t1758;
    uintptr_t t176;
    uintptr_t t1760;
    uintptr_t t1761;
    uintptr_t t1762;
    uintptr_t t1763;
    uintptr_t t1764;
    uintptr_t t1765;
    uintptr_t t1766;
    uintptr_t t1767;
    uintptr_t t1768;
    uintptr_t t1769;
    uintptr_t t177;
    uintptr_t t1770;
    uintptr_t t1771;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uint32_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uint32_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uint32_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uint32_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t230;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uintptr_t t25;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t27;
    uintptr_t t270;
    uintptr_t t271;
    uintptr_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t282;
    uintptr_t t283;
    uintptr_t t284;
    uintptr_t t287;
    uintptr_t t288;
    struct o_1004e8d0_v8835 *t29;
    uint32_t t291;
    uintptr_t t292;
    uintptr_t t293;
    uintptr_t t294;
    uintptr_t t295;
    uintptr_t t296;
    uint32_t t297;
    uint32_t t298;
    uintptr_t t299;
    uintptr_t t3;
    uintptr_t t300;
    uintptr_t t301;
    uintptr_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uint32_t t305;
    uint32_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t31;
    uintptr_t t310;
    uintptr_t t311;
    uintptr_t t312;
    uintptr_t t313;
    uintptr_t t314;
    uint32_t t315;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uintptr_t t32;
    uintptr_t t320;
    uint32_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uint32_t t325;
    uintptr_t t326;
    uintptr_t t327;
    uint32_t t328;
    uintptr_t t329;
    uintptr_t t330;
    uint32_t t331;
    uint32_t t332;
    uintptr_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uint32_t t336;
    uintptr_t t337;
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
    uint32_t t348;
    uintptr_t t349;
    uintptr_t t35;
    uintptr_t t350;
    uintptr_t t351;
    uint32_t t352;
    uintptr_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uintptr_t t359;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uintptr_t t363;
    uintptr_t t364;
    struct o_10001520_v178 *t365;
    uint32_t t366;
    uintptr_t t367;
    uint32_t t368;
    uintptr_t t369;
    uintptr_t t37;
    uintptr_t t370;
    uint32_t t371;
    uintptr_t t372;
    uintptr_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uint32_t t377;
    uintptr_t t378;
    uint32_t t379;
    uint32_t t38;
    uintptr_t t380;
    uintptr_t t381;
    uint32_t t382;
    uintptr_t t383;
    uintptr_t t384;
    uintptr_t t385;
    uintptr_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uint32_t t389;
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
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t400;
    uintptr_t t401;
    uintptr_t t402;
    uintptr_t t404;
    uintptr_t t405;
    uintptr_t t407;
    uintptr_t t408;
    uint32_t t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t413;
    uintptr_t t414;
    uintptr_t t415;
    uintptr_t t416;
    uintptr_t t417;
    uintptr_t t418;
    uintptr_t t421;
    uintptr_t t422;
    uintptr_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uintptr_t t428;
    uintptr_t t429;
    uintptr_t t430;
    uintptr_t t431;
    uintptr_t t434;
    uintptr_t t435;
    uintptr_t t436;
    uintptr_t t437;
    uintptr_t t438;
    uintptr_t t439;
    uintptr_t t440;
    uintptr_t t441;
    uintptr_t t442;
    uintptr_t t443;
    uintptr_t t446;
    uintptr_t t447;
    uintptr_t t448;
    uintptr_t t451;
    uintptr_t t452;
    uintptr_t t453;
    uintptr_t t46;
    uintptr_t t467;
    uint32_t t468;
    uintptr_t t469;
    uint32_t t47;
    uint32_t t470;
    uintptr_t t471;
    uintptr_t t472;
    uintptr_t t473;
    uintptr_t t474;
    uintptr_t t475;
    uintptr_t t478;
    uintptr_t t479;
    uintptr_t t48;
    uintptr_t t480;
    uintptr_t t481;
    uintptr_t t482;
    uintptr_t t485;
    uintptr_t t486;
    uintptr_t t487;
    uintptr_t t488;
    uintptr_t t489;
    uint32_t t49;
    uintptr_t t492;
    uintptr_t t493;
    uintptr_t t494;
    uintptr_t t495;
    uintptr_t t496;
    uintptr_t t497;
    uintptr_t t498;
    uintptr_t t499;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t500;
    uintptr_t t501;
    uintptr_t t502;
    uintptr_t t503;
    uintptr_t t504;
    uintptr_t t505;
    uintptr_t t506;
    uintptr_t t507;
    uintptr_t t508;
    uintptr_t t509;
    uintptr_t t510;
    uintptr_t t511;
    uintptr_t t512;
    uintptr_t t513;
    uintptr_t t514;
    uintptr_t t516;
    uintptr_t t517;
    uintptr_t t518;
    uintptr_t t520;
    uintptr_t t521;
    uint32_t t522;
    uintptr_t t523;
    uintptr_t t524;
    uintptr_t t525;
    uintptr_t t526;
    uintptr_t t527;
    uintptr_t t528;
    uintptr_t t529;
    uintptr_t t53;
    uint32_t t530;
    uintptr_t t531;
    uintptr_t t532;
    uintptr_t t533;
    uintptr_t t534;
    uintptr_t t535;
    uintptr_t t536;
    uintptr_t t537;
    uintptr_t t538;
    uintptr_t t539;
    uintptr_t t54;
    uintptr_t t540;
    uintptr_t t541;
    uintptr_t t542;
    uintptr_t t543;
    uintptr_t t544;
    uintptr_t t545;
    uintptr_t t546;
    uintptr_t t547;
    uintptr_t t548;
    uintptr_t t549;
    uintptr_t t55;
    uintptr_t t550;
    uintptr_t t551;
    uintptr_t t552;
    uintptr_t t553;
    uintptr_t t554;
    uintptr_t t555;
    uintptr_t t556;
    uintptr_t t557;
    uintptr_t t558;
    uintptr_t t559;
    uintptr_t t56;
    uintptr_t t560;
    uintptr_t t561;
    uintptr_t t562;
    uintptr_t t563;
    uintptr_t t564;
    uintptr_t t565;
    uintptr_t t566;
    uintptr_t t567;
    uintptr_t t568;
    uintptr_t t569;
    uintptr_t t57;
    uintptr_t t570;
    uintptr_t t571;
    uintptr_t t572;
    uintptr_t t573;
    uintptr_t t574;
    uintptr_t t575;
    uintptr_t t576;
    uintptr_t t577;
    uintptr_t t578;
    uintptr_t t579;
    uintptr_t t58;
    uintptr_t t580;
    uintptr_t t581;
    uintptr_t t582;
    uintptr_t t583;
    uintptr_t t584;
    uintptr_t t585;
    uintptr_t t586;
    uintptr_t t587;
    uintptr_t t588;
    uintptr_t t589;
    uintptr_t t59;
    uintptr_t t590;
    uintptr_t t591;
    uintptr_t t592;
    uintptr_t t593;
    uintptr_t t594;
    uintptr_t t595;
    uintptr_t t596;
    uintptr_t t597;
    uintptr_t t598;
    uintptr_t t599;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t600;
    uintptr_t t601;
    uintptr_t t602;
    uintptr_t t603;
    uintptr_t t604;
    uintptr_t t605;
    uintptr_t t606;
    uintptr_t t607;
    uintptr_t t608;
    uintptr_t t609;
    uintptr_t t61;
    uintptr_t t610;
    uintptr_t t611;
    uintptr_t t612;
    uintptr_t t613;
    uintptr_t t614;
    uintptr_t t615;
    uintptr_t t616;
    uintptr_t t617;
    uintptr_t t618;
    uintptr_t t619;
    uintptr_t t62;
    uintptr_t t620;
    uintptr_t t621;
    uintptr_t t622;
    uintptr_t t623;
    uintptr_t t624;
    uintptr_t t625;
    uintptr_t t626;
    uintptr_t t627;
    uintptr_t t628;
    uintptr_t t629;
    uintptr_t t63;
    uintptr_t t630;
    uintptr_t t631;
    uintptr_t t632;
    uintptr_t t633;
    uintptr_t t634;
    uintptr_t t635;
    uintptr_t t636;
    uintptr_t t637;
    uintptr_t t638;
    uintptr_t t639;
    uintptr_t t64;
    uintptr_t t640;
    uintptr_t t641;
    uintptr_t t642;
    uintptr_t t643;
    uintptr_t t644;
    uintptr_t t645;
    uintptr_t t646;
    uintptr_t t647;
    uintptr_t t648;
    uintptr_t t649;
    uintptr_t t65;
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
    uint32_t t66;
    uintptr_t t660;
    uintptr_t t661;
    uint32_t t662;
    uintptr_t t663;
    uintptr_t t664;
    uintptr_t t665;
    uintptr_t t666;
    uintptr_t t667;
    uintptr_t t668;
    uintptr_t t669;
    uint32_t t67;
    uintptr_t t670;
    uintptr_t t671;
    uintptr_t t672;
    uintptr_t t673;
    uintptr_t t674;
    uintptr_t t675;
    uintptr_t t676;
    uintptr_t t677;
    uint32_t t678;
    uint32_t t679;
    uint32_t t68;
    uint32_t t680;
    uintptr_t t681;
    uint32_t t682;
    uintptr_t t683;
    uintptr_t t684;
    uint32_t t685;
    uintptr_t t686;
    uintptr_t t687;
    uintptr_t t688;
    uint32_t t689;
    uintptr_t t69;
    uint32_t t690;
    uintptr_t t691;
    uintptr_t t692;
    uintptr_t t693;
    uint32_t t694;
    uintptr_t t695;
    uint32_t t696;
    uint32_t t697;
    uintptr_t t698;
    uintptr_t t699;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t700;
    uint32_t t701;
    uint32_t t702;
    uint32_t t703;
    uint32_t t704;
    uint32_t t705;
    uintptr_t t706;
    uintptr_t t707;
    uintptr_t t708;
    uint32_t t709;
    uintptr_t t71;
    uint32_t t710;
    uintptr_t t711;
    uintptr_t t712;
    uintptr_t t713;
    uint32_t t714;
    uintptr_t t715;
    uint32_t t716;
    uintptr_t t717;
    uint32_t t718;
    uintptr_t t719;
    uintptr_t t72;
    uintptr_t t720;
    uint32_t t721;
    uintptr_t t722;
    uint32_t t723;
    uintptr_t t724;
    uintptr_t t725;
    uintptr_t t726;
    uint32_t t727;
    uint32_t t728;
    uintptr_t t729;
    uintptr_t t73;
    uintptr_t t730;
    uintptr_t t731;
    uint32_t t732;
    uintptr_t t733;
    uint32_t t734;
    uint32_t t735;
    uintptr_t t736;
    uintptr_t t737;
    uintptr_t t738;
    uint32_t t739;
    uintptr_t t74;
    uint32_t t740;
    uint32_t t741;
    uint32_t t742;
    uint32_t t743;
    uintptr_t t744;
    uintptr_t t745;
    uintptr_t t746;
    uint32_t t747;
    uint32_t t748;
    uintptr_t t749;
    uintptr_t t75;
    uintptr_t t750;
    uintptr_t t751;
    uint32_t t752;
    uintptr_t t753;
    uint32_t t754;
    uint32_t t755;
    uintptr_t t756;
    uintptr_t t757;
    uintptr_t t758;
    uint32_t t759;
    uintptr_t t76;
    uint32_t t760;
    uintptr_t t761;
    uintptr_t t762;
    uint32_t t763;
    uintptr_t t764;
    uintptr_t t765;
    uintptr_t t766;
    uint32_t t767;
    uintptr_t t768;
    uint32_t t769;
    uintptr_t t77;
    uintptr_t t770;
    uint32_t t771;
    uint32_t t772;
    uint32_t t773;
    uintptr_t t774;
    uintptr_t t775;
    uintptr_t t776;
    uintptr_t t777;
    uint32_t t778;
    uintptr_t t779;
    uintptr_t t78;
    uintptr_t t780;
    uintptr_t t782;
    uintptr_t t783;
    uintptr_t t784;
    uintptr_t t785;
    uintptr_t t786;
    uintptr_t t787;
    uintptr_t t788;
    uintptr_t t789;
    uintptr_t t79;
    uintptr_t t790;
    uintptr_t t793;
    uintptr_t t794;
    uintptr_t t795;
    uint32_t t796;
    uintptr_t t797;
    uintptr_t t798;
    uintptr_t t799;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t800;
    uintptr_t t801;
    uintptr_t t802;
    uintptr_t t803;
    uintptr_t t804;
    uintptr_t t805;
    uintptr_t t806;
    uintptr_t t807;
    uintptr_t t808;
    uintptr_t t809;
    uintptr_t t81;
    uintptr_t t810;
    uintptr_t t812;
    uintptr_t t813;
    uintptr_t t815;
    uintptr_t t816;
    uintptr_t t817;
    uintptr_t t818;
    uintptr_t t819;
    uint32_t t82;
    uint32_t t820;
    uintptr_t t821;
    uintptr_t t822;
    uintptr_t t823;
    uintptr_t t824;
    uintptr_t t825;
    uintptr_t t826;
    uintptr_t t827;
    uintptr_t t828;
    uintptr_t t829;
    uintptr_t t83;
    uintptr_t t830;
    uintptr_t t831;
    uintptr_t t832;
    uintptr_t t833;
    uintptr_t t834;
    uintptr_t t835;
    uintptr_t t836;
    uintptr_t t837;
    uintptr_t t838;
    uintptr_t t839;
    uintptr_t t84;
    uintptr_t t840;
    uintptr_t t841;
    uintptr_t t842;
    uintptr_t t843;
    uintptr_t t844;
    uintptr_t t845;
    uintptr_t t846;
    uintptr_t t847;
    uintptr_t t848;
    uintptr_t t849;
    uintptr_t t85;
    uintptr_t t850;
    uintptr_t t851;
    uintptr_t t852;
    uintptr_t t853;
    uintptr_t t854;
    uintptr_t t855;
    uintptr_t t856;
    uintptr_t t857;
    uintptr_t t858;
    uintptr_t t859;
    uintptr_t t86;
    uintptr_t t860;
    uintptr_t t861;
    uintptr_t t862;
    uintptr_t t863;
    uintptr_t t864;
    uintptr_t t865;
    uintptr_t t866;
    uintptr_t t867;
    uintptr_t t868;
    uintptr_t t869;
    uintptr_t t87;
    uintptr_t t870;
    uintptr_t t871;
    uintptr_t t872;
    uintptr_t t873;
    uintptr_t t874;
    uintptr_t t875;
    uintptr_t t876;
    uintptr_t t877;
    uintptr_t t878;
    uintptr_t t879;
    uintptr_t t88;
    uintptr_t t880;
    uintptr_t t881;
    uintptr_t t882;
    uintptr_t t883;
    uintptr_t t884;
    uintptr_t t885;
    uintptr_t t886;
    uintptr_t t887;
    uintptr_t t888;
    uintptr_t t889;
    uintptr_t t89;
    uintptr_t t890;
    uintptr_t t891;
    uintptr_t t892;
    uintptr_t t893;
    uintptr_t t895;
    uintptr_t t896;
    uintptr_t t897;
    uintptr_t t898;
    uintptr_t t899;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t900;
    uintptr_t t901;
    uintptr_t t902;
    uintptr_t t903;
    uintptr_t t904;
    uintptr_t t905;
    uintptr_t t906;
    uintptr_t t907;
    uintptr_t t908;
    uintptr_t t909;
    uintptr_t t91;
    uintptr_t t910;
    uintptr_t t911;
    uintptr_t t913;
    uintptr_t t914;
    uintptr_t t915;
    uintptr_t t916;
    uintptr_t t917;
    uintptr_t t918;
    uintptr_t t919;
    uintptr_t t920;
    uintptr_t t921;
    uintptr_t t922;
    uintptr_t t923;
    uintptr_t t924;
    uintptr_t t925;
    uintptr_t t926;
    uint32_t t927;
    uintptr_t t928;
    uintptr_t t929;
    uintptr_t t930;
    uintptr_t t931;
    uintptr_t t932;
    uintptr_t t933;
    uintptr_t t934;
    uintptr_t t935;
    uintptr_t t936;
    uintptr_t t937;
    uintptr_t t938;
    uintptr_t t939;
    uintptr_t t94;
    uintptr_t t940;
    uintptr_t t941;
    uintptr_t t942;
    uintptr_t t943;
    uintptr_t t944;
    uintptr_t t945;
    uintptr_t t946;
    uintptr_t t947;
    uintptr_t t948;
    uintptr_t t949;
    uintptr_t t95;
    uint32_t t950;
    uintptr_t t951;
    uintptr_t t952;
    uintptr_t t953;
    uintptr_t t954;
    uintptr_t t955;
    uintptr_t t956;
    uintptr_t t957;
    uintptr_t t958;
    uintptr_t t959;
    uintptr_t t96;
    uintptr_t t960;
    uint32_t t961;
    uintptr_t t962;
    uintptr_t t963;
    uintptr_t t964;
    uintptr_t t965;
    uintptr_t t966;
    uintptr_t t967;
    uintptr_t t968;
    uintptr_t t969;
    uintptr_t t970;
    uintptr_t t971;
    uintptr_t t972;
    uintptr_t t973;
    uintptr_t t974;
    uintptr_t t975;
    uintptr_t t976;
    uintptr_t t977;
    uintptr_t t978;
    uintptr_t t979;
    uintptr_t t980;
    uintptr_t t981;
    uintptr_t t982;
    uintptr_t t983;
    uintptr_t t984;
    uintptr_t t985;
    uintptr_t t986;
    uintptr_t t987;
    uintptr_t t988;
    uintptr_t t989;
    uintptr_t t99;
    uintptr_t t990;
    uintptr_t t991;
    uintptr_t t992;
    uintptr_t t993;
    uintptr_t t994;
    uintptr_t t995;
    uintptr_t t996;
    uintptr_t t997;
    uintptr_t t998;
    uintptr_t t999;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004e91a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004e933;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004e93a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004e943;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004e94b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004e986;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e9a0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004e9ab;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004e9b3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004e9c7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004e9e1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004e9ec;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004e9f4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea09;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ea23;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ea2e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ea36;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea4d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea5a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea5f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea6e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea73;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea7b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea88;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea8d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ea94;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eaa1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eaae;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eaba;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ead6;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eade;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eae2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004eaed;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eaf2;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004eafd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eb02;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eb06;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eb0a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eb0c;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eb1d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eb24;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eb28;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eb2a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004eb33;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            goto E_1004eb65;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004eb6c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004eb74;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004eb7b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ebba;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ebd4;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ebe0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ebfc;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            goto E_1004ec00;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ec2c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ec3d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            goto E_1004ec41;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ec49;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ec52;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ec56;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ec5e;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ec67;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ec71;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            goto E_1004ec75;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            goto E_1004ec7b;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            goto E_1004ec8d;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ec99;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004eca4;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ecdb;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ecf0;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ecf4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ecf6;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ed26;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ed3f;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ed48;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ed4e;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ed52;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ed54;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ed63;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee0e;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee19;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee2c;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ee36;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee3b;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ee45;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee4a;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee55;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee59;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee61;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ee69;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ee79;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ee81;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ee8b;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c4 = l_c4.f_0;
            goto E_1004ee97;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ee9e;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004eeac;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004eeb4;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004eebe;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004eeff;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef0c;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef27;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef31;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef35;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef37;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef5a;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef62;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = (uintptr_t)l_104;
            goto E_1004ef6a;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef71;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef96;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004ef9a;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004efa1;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004efd6;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004efde;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004efe4;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f020;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f028;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f037;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004f055;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f05d;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f062;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f0eb;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f126;
        case 122:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f135;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f14e;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f17b;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f17f;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f181;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004f18a;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004f192;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f1ae;
        case 130:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f1bd;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f1d6;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f203;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f207;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f209;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004f212;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004f21a;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f238;
        case 138:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f247;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f260;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f28d;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f291;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f293;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004f29c;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004f2a4;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004f2bd;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f2db;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f2f5;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f311;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f32b;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f334;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f340;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f39e;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f3a7;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f40e;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f41a;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f422;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f42c;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f432;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_100 = l_100;
            goto E_1004f443;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f44a;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f465;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f48c;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f494;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f49b;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f4b6;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f4eb;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f504;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f511;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            goto E_1004f529;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f54a;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f550;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f555;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            goto E_1004f55a;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f581;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f587;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f58c;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            goto E_1004f591;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f5ac;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f5be;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f5c5;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f5e0;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f607;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f60f;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f616;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f631;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f666;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f67f;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f68c;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            goto E_1004f6a4;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f6c5;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f6cb;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f6d0;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            goto E_1004f6d5;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f6fc;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f702;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f707;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            goto E_1004f70c;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f722;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f733;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004f742;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f747;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f757;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f76b;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f777;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f781;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f788;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f794;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f7af;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f7d6;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f7dd;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f7e4;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f7f4;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f803;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f805;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_fc = *(uint32_t *)&l_fc.f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4;
            goto E_1004f819;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f86a;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f872;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f879;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f87d;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f884;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f8a1;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f8b9;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f8c2;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f8e5;
        case 225:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f8f4;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f900;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f904;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004f906;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f918;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f929;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f92d;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f92f;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f933;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f93b;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = (uintptr_t)l_104;
            goto E_1004f943;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f94b;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f95b;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f963;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f96f;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f983;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f988;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f990;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f99c;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9a4;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9b0;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9b9;
        case 247:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9d5;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9df;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9e5;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9e9;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9ed;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9ef;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9f9;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004f9fb;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa01;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa05;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa09;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa0b;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa2b;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa2d;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa33;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa37;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa3b;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa3d;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa47;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa49;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa4f;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa53;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa57;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa59;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa7d;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa82;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fa8a;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004fa98;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004faa0;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004faaa;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004faae;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fab4;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fabc;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fac3;
        case 281:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fad2;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fade;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fae4;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fae9;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004faeb;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004faf8;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fb0b;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fb10;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fb18;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004fb26;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004fb2e;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004fb35;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004fb3c;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fb43;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fb4f;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004fb6e;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1004fb79;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fb88;
        case 299:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fb91;
        case 300:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fba3;
        case 301:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fbac;
        case 302:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fbbe;
        case 303:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fbc7;
        case 304:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fbd7;
        case 305:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fbe0;
        case 306:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fbf2;
        case 307:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fbfb;
        case 308:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc03;
        case 309:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc08;
        case 310:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc0c;
        case 311:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc18;
        case 312:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc1c;
        case 313:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc2d;
        case 314:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc31;
        case 315:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc37;
        case 316:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc3b;
        case 317:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc3f;
        case 318:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc41;
        case 319:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004fc49;
        case 320:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fc85;
        case 321:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fc94;
        case 322:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fcad;
        case 323:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fcb1;
        case 324:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fcb3;
        case 325:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004fcba;
        case 326:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004fcc2;
        case 327:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fd62;
        case 328:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fd71;
        case 329:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fd94;
        case 330:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fda3;
        case 331:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fdc3;
        case 332:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fdd2;
        case 333:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fe0d;
        case 334:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fe1c;
        case 335:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fe57;
        case 336:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fe66;
        case 337:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fe79;
        case 338:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fed3;
        case 339:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fee2;
        case 340:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004feed;
        case 341:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004fef7;
        case 342:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ff08;
        case 343:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ff0c;
        case 344:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ff0e;
        case 345:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ff15;
        case 346:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ff1d;
        case 347:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ff28;
        case 348:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ff37;
        case 349:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ff54;
        case 350:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ff63;
        case 351:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ff6c;
        case 352:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ff74;
        case 353:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ff8c;
        case 354:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ff9b;
        case 355:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ffa4;
        case 356:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1004ffac;
        case 357:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ffc4;
        case 358:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ffd3;
        case 359:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004fff0;
        case 360:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1004ffff;
        case 361:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005002d;
        case 362:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050031;
        case 363:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050033;
        case 364:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050042;
        case 365:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005004a;
        case 366:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1005005b;
        case 367:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1005005f;
        case 368:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10050061;
        case 369:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10050069;
        case 370:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10050076;
        case 371:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1005007f;
        case 372:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10050086;
        case 373:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1005008a;
        case 374:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100500a0;
        case 375:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100500b6;
        case 376:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100500b8;
        case 377:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_98 = *(uint32_t *)&l_98.f_0;
            loc_94 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_90 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_8)->f_0;
            goto E_100500e0;
        case 378:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100500e7;
        case 379:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100500eb;
        case 380:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100500f2;
        case 381:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005010f;
        case 382:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005012b;
        case 383:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050143;
        case 384:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_98_f = l_98.f_0;
            goto E_10050158;
        case 385:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100501b6;
        case 386:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100501c4;
        case 387:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100501c9;
        case 388:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100501d2;
        case 389:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100501da;
        case 390:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100501e1;
        case 391:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100501e5;
        case 392:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100501e7;
        case 393:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100501f5;
        case 394:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100501fa;
        case 395:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10050214;
        case 396:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005021b;
        case 397:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050231;
        case 398:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050247;
        case 399:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050274;
        case 400:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005027d;
        case 401:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050285;
        case 402:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050291;
        case 403:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005029a;
        case 404:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100502a2;
        case 405:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100502b1;
        case 406:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100502ba;
        case 407:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100502c2;
        case 408:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100502d1;
        case 409:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100502da;
        case 410:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100502e2;
        case 411:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100502e9;
        case 412:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100502f1;
        case 413:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100502fa;
        case 414:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005030d;
        case 415:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050317;
        case 416:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005035b;
        case 417:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10050379;
        case 418:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10050399;
        case 419:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100503b9;
        case 420:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100503fa;
        case 421:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050406;
        case 422:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005041b;
        case 423:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050427;
        case 424:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005043c;
        case 425:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050451;
        case 426:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005045c;
        case 427:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050465;
        case 428:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005046a;
        case 429:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050475;
        case 430:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005047e;
        case 431:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050487;
        case 432:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050492;
        case 433:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005049b;
        case 434:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100504a4;
        case 435:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100504af;
        case 436:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100504b8;
        case 437:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100504c1;
        case 438:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100504cc;
        case 439:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100504d5;
        case 440:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100504e0;
        case 441:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100504e9;
        case 442:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100504f1;
        case 443:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100504f9;
        case 444:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050504;
        case 445:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005050d;
        case 446:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050518;
        case 447:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050521;
        case 448:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005052c;
        case 449:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050534;
        case 450:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005053f;
        case 451:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050548;
        case 452:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050553;
        case 453:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005055c;
        case 454:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050567;
        case 455:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050570;
        case 456:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005057b;
        case 457:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050584;
        case 458:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005058f;
        case 459:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050598;
        case 460:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100505a3;
        case 461:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100505ac;
        case 462:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100505b7;
        case 463:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100505c0;
        case 464:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100505cb;
        case 465:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100505d4;
        case 466:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100505df;
        case 467:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100505e7;
        case 468:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100505f2;
        case 469:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100505fb;
        case 470:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050606;
        case 471:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005060f;
        case 472:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005061a;
        case 473:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050623;
        case 474:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005062e;
        case 475:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050637;
        case 476:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050642;
        case 477:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005064b;
        case 478:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050656;
        case 479:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005065f;
        case 480:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005066a;
        case 481:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050673;
        case 482:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005067e;
        case 483:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050687;
        case 484:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050692;
        case 485:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050697;
        case 486:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506a2;
        case 487:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506ab;
        case 488:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506b6;
        case 489:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506bf;
        case 490:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506ca;
        case 491:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100506cf;
        case 492:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506da;
        case 493:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506e3;
        case 494:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506ee;
        case 495:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100506f7;
        case 496:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050702;
        case 497:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050707;
        case 498:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050712;
        case 499:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005071b;
        case 500:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050726;
        case 501:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005072f;
        case 502:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050737;
        case 503:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050740;
        case 504:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005074b;
        case 505:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050754;
        case 506:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005075f;
        case 507:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050768;
        case 508:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050770;
        case 509:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050779;
        case 510:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050784;
        case 511:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005078d;
        case 512:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050798;
        case 513:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100507a1;
        case 514:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100507a8;
        case 515:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100507b1;
        case 516:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100507bc;
        case 517:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100507c5;
        case 518:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100507d0;
        case 519:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100507d9;
        case 520:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100507e0;
        case 521:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100507e6;
        case 522:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100507f1;
        case 523:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100507fa;
        case 524:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050805;
        case 525:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005080e;
        case 526:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050810;
        case 527:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050817;
        case 528:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050820;
        case 529:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050825;
        case 530:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050830;
        case 531:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050839;
        case 532:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050844;
        case 533:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005084d;
        case 534:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050856;
        case 535:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005085f;
        case 536:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050864;
        case 537:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005086f;
        case 538:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050878;
        case 539:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050883;
        case 540:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005088c;
        case 541:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005088e;
        case 542:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050895;
        case 543:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005089e;
        case 544:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100508a3;
        case 545:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100508ae;
        case 546:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100508b7;
        case 547:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100508c2;
        case 548:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100508cb;
        case 549:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100508d6;
        case 550:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100508e1;
        case 551:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100508ea;
        case 552:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100508ef;
        case 553:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100508fa;
        case 554:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050903;
        case 555:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005090e;
        case 556:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050917;
        case 557:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005091f;
        case 558:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005092a;
        case 559:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050933;
        case 560:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005093e;
        case 561:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050947;
        case 562:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005094f;
        case 563:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005095a;
        case 564:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050963;
        case 565:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005096e;
        case 566:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050977;
        case 567:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005097d;
        case 568:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005097e;
        case 569:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050985;
        case 570:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005098e;
        case 571:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050993;
        case 572:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005099e;
        case 573:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509a7;
        case 574:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509b2;
        case 575:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509bb;
        case 576:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509c6;
        case 577:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100509cb;
        case 578:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509d6;
        case 579:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509df;
        case 580:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509ea;
        case 581:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509f3;
        case 582:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100509fe;
        case 583:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050a00;
        case 584:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a0b;
        case 585:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a14;
        case 586:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a1f;
        case 587:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a28;
        case 588:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a33;
        case 589:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050a35;
        case 590:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a40;
        case 591:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a49;
        case 592:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a54;
        case 593:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a5d;
        case 594:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a68;
        case 595:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a6f;
        case 596:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a77;
        case 597:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a80;
        case 598:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050a85;
        case 599:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a90;
        case 600:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050a99;
        case 601:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050aa4;
        case 602:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050aad;
        case 603:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10050ab4;
        case 604:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050abf;
        case 605:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ac8;
        case 606:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050ad1;
        case 607:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050ad6;
        case 608:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ae1;
        case 609:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050aea;
        case 610:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050af5;
        case 611:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050afe;
        case 612:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10050b05;
        case 613:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b10;
        case 614:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b19;
        case 615:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050b22;
        case 616:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050b27;
        case 617:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b32;
        case 618:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b3b;
        case 619:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b46;
        case 620:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b4f;
        case 621:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050b5a;
        case 622:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b63;
        case 623:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b67;
        case 624:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050b70;
        case 625:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b7b;
        case 626:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b84;
        case 627:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b8f;
        case 628:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050b98;
        case 629:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050ba3;
        case 630:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050bac;
        case 631:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050bb0;
        case 632:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050bb9;
        case 633:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050bc6;
        case 634:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050bd1;
        case 635:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050bda;
        case 636:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050be5;
        case 637:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050bee;
        case 638:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050bf7;
        case 639:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050bfb;
        case 640:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050c06;
        case 641:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c0b;
        case 642:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c17;
        case 643:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c1b;
        case 644:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050c26;
        case 645:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c2b;
        case 646:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c37;
        case 647:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c3b;
        case 648:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050c46;
        case 649:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c49;
        case 650:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050c50;
        case 651:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050c59;
        case 652:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c5e;
        case 653:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c6a;
        case 654:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050c72;
        case 655:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050c7d;
        case 656:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050c82;
        case 657:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050c8d;
        case 658:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050c96;
        case 659:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ca1;
        case 660:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ca8;
        case 661:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050cb0;
        case 662:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050cb9;
        case 663:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050cbd;
        case 664:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050cc4;
        case 665:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ccd;
        case 666:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050cd2;
        case 667:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050cdd;
        case 668:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ce6;
        case 669:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050cf1;
        case 670:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050cfa;
        case 671:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10050d0e;
        case 672:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050d19;
        case 673:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050d26;
        case 674:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050d36;
        case 675:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050d45;
        case 676:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050d4c;
        case 677:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050d53;
        case 678:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050d58;
        case 679:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10050d5c;
        case 680:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050d71;
        case 681:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050d76;
        case 682:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050d82;
        case 683:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050d8a;
        case 684:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050d9d;
        case 685:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050dac;
        case 686:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050db7;
        case 687:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050dc2;
        case 688:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050dd3;
        case 689:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050dda;
        case 690:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050de5;
        case 691:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050df5;
        case 692:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050df9;
        case 693:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e08;
        case 694:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e0f;
        case 695:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e19;
        case 696:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050e1b;
        case 697:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e23;
        case 698:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050e25;
        case 699:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e31;
        case 700:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050e35;
        case 701:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e42;
        case 702:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e4f;
        case 703:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e56;
        case 704:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e5f;
        case 705:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050e66;
        case 706:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e71;
        case 707:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e7c;
        case 708:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e83;
        case 709:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050e8a;
        case 710:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050e93;
        case 711:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050e98;
        case 712:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ea2;
        case 713:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ead;
        case 714:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050eb4;
        case 715:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050ebb;
        case 716:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050ec4;
        case 717:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ece;
        case 718:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ed9;
        case 719:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ee0;
        case 720:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10050ee7;
        case 721:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ef1;
        case 722:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050efc;
        case 723:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f03;
        case 724:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050f0a;
        case 725:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f15;
        case 726:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f22;
        case 727:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f2e;
        case 728:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f36;
        case 729:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050f3d;
        case 730:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_10050f48;
        case 731:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f52;
        case 732:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f5d;
        case 733:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f64;
        case 734:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_10050f6b;
        case 735:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f75;
        case 736:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f80;
        case 737:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050f87;
        case 738:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10050f8e;
        case 739:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_10050f99;
        case 740:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050fa3;
        case 741:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050faa;
        case 742:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050fb1;
        case 743:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_10050fb5;
        case 744:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_10050fbc;
        case 745:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050fc6;
        case 746:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050fcd;
        case 747:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050fd4;
        case 748:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_10050fd8;
        case 749:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_10050fde;
        case 750:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050fe8;
        case 751:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050fef;
        case 752:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10050ff6;
        case 753:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_10050ffa;
        case 754:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051004;
        case 755:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005100b;
        case 756:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051012;
        case 757:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051016;
        case 758:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051018;
        case 759:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051021;
        case 760:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051029;
        case 761:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_1005102e;
        case 762:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051037;
        case 763:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005103c;
        case 764:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051046;
        case 765:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051051;
        case 766:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051058;
        case 767:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005105f;
        case 768:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051069;
        case 769:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051074;
        case 770:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005107b;
        case 771:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10051082;
        case 772:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005108d;
        case 773:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051098;
        case 774:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100510a4;
        case 775:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_100510ab;
        case 776:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_100510b6;
        case 777:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100510c0;
        case 778:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100510cb;
        case 779:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100510d2;
        case 780:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_d4 = l_d4;
            goto E_100510d9;
        case 781:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100510e3;
        case 782:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100510ee;
        case 783:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100510f5;
        case 784:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_100510fc;
        case 785:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051107;
        case 786:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051112;
        case 787:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051119;
        case 788:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_1005111d;
        case 789:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051128;
        case 790:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005112f;
        case 791:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051136;
        case 792:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005113a;
        case 793:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005113c;
        case 794:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051147;
        case 795:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005114b;
        case 796:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051154;
        case 797:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005115b;
        case 798:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_1005115d;
        case 799:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051168;
        case 800:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005116f;
        case 801:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051176;
        case 802:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_1005117a;
        case 803:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051185;
        case 804:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005118c;
        case 805:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051193;
        case 806:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051197;
        case 807:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051199;
        case 808:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511a4;
        case 809:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511a9;
        case 810:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511ad;
        case 811:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511b2;
        case 812:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511ba;
        case 813:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511c6;
        case 814:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511d3;
        case 815:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511da;
        case 816:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511e2;
        case 817:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100511eb;
        case 818:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100511fb;
        case 819:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051211;
        case 820:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005121e;
        case 821:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051225;
        case 822:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051230;
        case 823:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051237;
        case 824:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051240;
        case 825:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005124d;
        case 826:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051254;
        case 827:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005125d;
        case 828:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005126a;
        case 829:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051273;
        case 830:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005127a;
        case 831:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051285;
        case 832:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005128c;
        case 833:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051295;
        case 834:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005129d;
        case 835:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100512a2;
        case 836:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100512a9;
        case 837:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100512b2;
        case 838:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100512bd;
        case 839:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100512cc;
        case 840:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100512d5;
        case 841:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100512e7;
        case 842:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100512ee;
        case 843:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100512f7;
        case 844:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100512fe;
        case 845:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051309;
        case 846:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051310;
        case 847:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051319;
        case 848:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051326;
        case 849:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005132d;
        case 850:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051336;
        case 851:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051343;
        case 852:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005134c;
        case 853:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051353;
        case 854:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005135e;
        case 855:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051365;
        case 856:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005136e;
        case 857:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005137b;
        case 858:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051385;
        case 859:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005138e;
        case 860:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100513a3;
        case 861:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100513c4;
        case 862:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100513cd;
        case 863:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100513d6;
        case 864:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100513df;
        case 865:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051406;
        case 866:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005140f;
        case 867:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051418;
        case 868:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051426;
        case 869:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051432;
        case 870:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005144c;
        case 871:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051455;
        case 872:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            goto E_10051484;
        case 873:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005148d;
        case 874:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            goto E_100514b5;
        case 875:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            goto E_100514d3;
        case 876:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            goto E_100514d8;
        case 877:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100514f7;
        case 878:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005150b;
        case 879:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051514;
        case 880:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051519;
        case 881:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051522;
        case 882:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005152a;
        case 883:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051535;
        case 884:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051540;
        case 885:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051554;
        case 886:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051568;
        case 887:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005156d;
        case 888:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005157b;
        case 889:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005158a;
        case 890:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005159d;
        case 891:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100515a6;
        case 892:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100515ac;
        case 893:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100515b5;
        case 894:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100515bd;
        case 895:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100515c5;
        case 896:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100515ca;
        case 897:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100515d7;
        case 898:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100515e2;
        case 899:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100515ea;
        case 900:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100515f1;
        case 901:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100515fd;
        case 902:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005160b;
        case 903:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051618;
        case 904:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051626;
        case 905:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051633;
        case 906:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005163f;
        case 907:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005164a;
        case 908:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051653;
        case 909:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051668;
        case 910:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1005167d;
        case 911:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100516a1;
        case 912:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100516b3;
        case 913:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100516c6;
        case 914:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100516d8;
        case 915:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100516ed;
        case 916:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100516ff;
        case 917:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051712;
        case 918:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051724;
        case 919:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051733;
        case 920:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051741;
        case 921:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051743;
        case 922:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005175a;
        case 923:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051771;
        case 924:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051778;
        case 925:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051785;
        case 926:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051793;
        case 927:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005179f;
        case 928:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100517a6;
        case 929:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100517b2;
        case 930:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100517c0;
        case 931:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100517cd;
        case 932:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100517db;
        case 933:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100517e8;
        case 934:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100517f4;
        case 935:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100517fd;
        case 936:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005180b;
        case 937:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051819;
        case 938:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051828;
        case 939:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051835;
        case 940:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005183e;
        case 941:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051846;
        case 942:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051857;
        case 943:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005185e;
        case 944:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051862;
        case 945:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051869;
        case 946:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051873;
        case 947:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005187f;
        case 948:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051889;
        case 949:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051891;
        case 950:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051897;
        case 951:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100518a8;
        case 952:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100518af;
        case 953:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100518ba;
        case 954:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100518c1;
        case 955:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100518cc;
        case 956:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100518d3;
        case 957:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100518de;
        case 958:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100518e5;
        case 959:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005192a;
        case 960:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051941;
        case 961:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051952;
        case 962:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_100 = l_100;
            goto E_10051956;
        case 963:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_100 = l_100;
            goto E_10051960;
        case 964:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051969;
        case 965:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005196d;
        case 966:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_100 = l_100;
            goto E_10051977;
        case 967:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051980;
        case 968:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051984;
        case 969:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_100 = l_100;
            goto E_1005198e;
        case 970:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051997;
        case 971:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519a1;
        case 972:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519a5;
        case 973:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519ad;
        case 974:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100519c6;
        case 975:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100519d2;
        case 976:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519dd;
        case 977:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519e1;
        case 978:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519e9;
        case 979:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519f0;
        case 980:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519fb;
        case 981:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_100519ff;
        case 982:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a07;
        case 983:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a0e;
        case 984:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a19;
        case 985:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a1d;
        case 986:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051a2f;
        case 987:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a31;
        case 988:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a3f;
        case 989:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a4a;
        case 990:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a4e;
        case 991:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051a5a;
        case 992:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a5c;
        case 993:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a67;
        case 994:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a72;
        case 995:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a76;
        case 996:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051a89;
        case 997:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a8b;
        case 998:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a96;
        case 999:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051a9a;
        case 1000:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051aad;
        case 1001:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051aaf;
        case 1002:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051ab8;
        case 1003:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051ac3;
        case 1004:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051ac7;
        case 1005:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051ad3;
        case 1006:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051ad5;
        case 1007:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051ae0;
        case 1008:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051aeb;
        case 1009:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051aef;
        case 1010:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051af7;
        case 1011:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051afe;
        case 1012:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051b08;
        case 1013:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051b15;
        case 1014:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051b1a;
        case 1015:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051b23;
        case 1016:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051b2b;
        case 1017:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051b4b;
        case 1018:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051b56;
        case 1019:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051b5b;
        case 1020:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051bc5;
        case 1021:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051bd1;
        case 1022:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051bd7;
        case 1023:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051bdc;
        case 1024:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051bf2;
        case 1025:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051bfd;
        case 1026:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051c08;
        case 1027:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051c15;
        case 1028:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051c24;
        case 1029:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051c32;
        case 1030:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051c3b;
        case 1031:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051c4d;
        case 1032:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051c6e;
        case 1033:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051c75;
        case 1034:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051c82;
        case 1035:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051c90;
        case 1036:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051c9c;
        case 1037:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051ca3;
        case 1038:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051caf;
        case 1039:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051cbd;
        case 1040:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051cca;
        case 1041:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051cd8;
        case 1042:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051ce5;
        case 1043:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051cf1;
        case 1044:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d00;
        case 1045:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051d05;
        case 1046:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051d15;
        case 1047:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051d23;
        case 1048:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d31;
        case 1049:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d35;
        case 1050:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d41;
        case 1051:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d48;
        case 1052:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d4c;
        case 1053:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d5c;
        case 1054:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d65;
        case 1055:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = *(uint32_t *)&l_a0;
            goto E_10051d6d;
        case 1056:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051d79;
        case 1057:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051d83;
        case 1058:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051da1;
        case 1059:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051daf;
        case 1060:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051dc0;
        case 1061:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051dcb;
        case 1062:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051dd6;
        case 1063:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051de1;
        case 1064:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051dec;
        case 1065:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051df7;
        case 1066:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051dfc;
        case 1067:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e07;
        case 1068:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e19;
        case 1069:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e25;
        case 1070:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e31;
        case 1071:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051e36;
        case 1072:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e3d;
        case 1073:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051e4f;
        case 1074:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e56;
        case 1075:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e63;
        case 1076:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e70;
        case 1077:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e7e;
        case 1078:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e8b;
        case 1079:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051e99;
        case 1080:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051ea4;
        case 1081:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051ead;
        case 1082:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051eb5;
        case 1083:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051ec2;
        case 1084:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051ed1;
        case 1085:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051ee8;
        case 1086:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051ef5;
        case 1087:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051f0a;
        case 1088:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051f21;
        case 1089:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051f2b;
        case 1090:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051f41;
        case 1091:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051f4e;
        case 1092:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10051f53;
        case 1093:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051f60;
        case 1094:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051f6f;
        case 1095:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051f82;
        case 1096:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10051f8f;
        case 1097:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051fa0;
        case 1098:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051fa9;
        case 1099:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051fb2;
        case 1100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051fbd;
        case 1101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051fc6;
        case 1102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10051fd3;
        case 1103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10051ffe;
        case 1104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052010;
        case 1105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052022;
        case 1106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005203d;
        case 1107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052047;
        case 1108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1005205d;
        case 1109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1005206a;
        case 1110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10052073;
        case 1111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1005207c;
        case 1112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_10052081;
        case 1113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10052091;
        case 1114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8_f = l_d8.f_0;
            goto E_100520ab;
        case 1115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8_f = l_d8.f_0;
            goto E_100520b9;
        case 1116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8_f = l_d8.f_0;
            goto E_100520ca;
        case 1117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8_f = l_d8.f_0;
            goto E_100520d8;
        case 1118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8_f = l_d8.f_0;
            goto E_100520df;
        case 1119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100520f3;
        case 1120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8_f = l_d8.f_0;
            goto E_10052112;
        case 1121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1005211c;
        case 1122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_104 = (uintptr_t)l_104;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1005211f;
        case 1123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005213f;
        case 1124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052148;
        case 1125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052151;
        case 1126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052160;
        case 1127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052169;
        case 1128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10052176;
        case 1129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100521a1;
        case 1130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100521b3;
        case 1131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100521c5;
        case 1132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100521cb;
        case 1133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100521d2;
        case 1134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100521d6;
        case 1135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100521dd;
        case 1136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_10052200;
        case 1137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052212;
        case 1138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005221e;
        case 1139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005222a;
        case 1140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005223c;
        case 1141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052240;
        case 1142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005225b;
        case 1143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052265;
        case 1144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10052272;
        case 1145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052281;
        case 1146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052297;
        case 1147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100522a4;
        case 1148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100522ad;
        case 1149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100522b6;
        case 1150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100522bb;
        case 1151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100522c4;
        case 1152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100522cc;
        case 1153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100522d5;
        case 1154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100522ea;
        case 1155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052311;
        case 1156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052339;
        case 1157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052348;
        case 1158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005235b;
        case 1159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005236f;
        case 1160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005237e;
        case 1161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005238b;
        case 1162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            goto E_1005238f;
        case 1163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005239a;
        case 1164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100523a1;
        case 1165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100523bf;
        case 1166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100523c6;
        case 1167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100523d8;
        case 1168:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_100523e3;
        case 1169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100523ec;
        case 1170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100523f5;
        case 1171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1005241a;
        case 1172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052425;
        case 1173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052427;
        case 1174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052430;
        case 1175:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_11c = l_11c;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = (uintptr_t)l_104;
            loc_100 = l_100;
            loc_fc_f = l_fc.f_0;
            loc_f8_f = l_f8;
            loc_f4_f = l_f4;
            loc_f0 = l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
            loc_dc = l_dc.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_c4 = l_c4.f_0;
            loc_98_f = l_98.f_0;
            loc_88 = l_88.f_0;
            loc_84 = *((uint32_t *)&l_88.p_4);
            loc_80 = *((uint32_t *)&l_88.p_8);
            loc_70_f = ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            goto E_1005243f;
        case 1176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052446;
        case 1177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005244a;
        case 1178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052451;
        case 1179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052458;
        case 1180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005245a;
        case 1181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10052461;
        case 1182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1005246a;
        default:
            break;
    }
    l_10c.f_0 = in_ebx;
    l_110.f_0 = in_ebp;
    l_114.f_0 = in_esi;
    l_118.f_0 = in_edi;
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t1;
    l_108 = (uintptr_t)self;
    t3 = self->f_e4;
    l_dd = (uint8_t)0u;
    l_dc.f_0 = 0u;
    l_f0 = t2;
    l_a4 = t2;
    if (t3 == 0)
    {
        edx = t1;
        ebx = 0u;
        loc_10c = in_ebx;
        loc_110 = in_ebp;
        loc_114 = in_esi;
        loc_118 = in_edi;
        goto L_100523d8;
    }
    edx = t1;
    ebx = 0u;
    ebp = t3;
    edi = 0u;
    loc_10c = in_ebx;
    loc_110 = in_ebp;
    loc_114 = in_esi;
    loc_118 = in_edi;
    loc_108 = (uintptr_t)self;
    loc_dc = 0u;
    loc_f0 = t2;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
L_1004e91a:;
E_1004e91a:;
    if ((((uint8_t)((struct o_10005a40_v6146 *)ebp)->f_0) - 1u) > 0x9du)
    {
        goto L_100523bf;
    }
    eax = (uint8_t)((struct o_10005a40_v6146 *)ebp)->f_0;
    ecx = ((uint8_t)((struct o_10005a40_v6146 *)ebp)->f_0) - 1u;
    esi = ((struct o_10005a40_v6146 *)ebp)->f_0;
E_1004e933:;
    switch ((uint32_t)ecx)
    {
        case 74:
            goto L_1004e93a;
        case 79:
            goto L_1004e986;
        case 80:
            goto L_1004e9c7;
        case 81:
            goto L_1004ea09;
        case 136:
            goto L_1004ea4d;
        case 77:
            ;
        case 78:
            goto L_1004eaba;
        case 83:
            goto L_1004ec99;
        case 59:
            goto L_1004ee0e;
        case 67:
            ;
        case 82:
            ;
        case 105:
            goto L_1004ee4a;
        case 102:
            goto L_1004f062;
        case 60:
            goto L_1004f0eb;
        case 151:
            goto L_1004f126;
        case 152:
            goto L_1004f1ae;
        case 153:
            goto L_1004f238;
        case 61:
            goto L_1004f2db;
        case 62:
            goto L_1004f2f5;
        case 63:
            goto L_1004f311;
        case 64:
            goto L_1004f340;
        case 142:
            goto L_1004f40e;
        case 143:
            goto L_1004f5ac;
        case 144:
            goto L_1004f757;
        case 141:
            goto L_1004f76b;
        case 65:
            goto L_1004f7d6;
        case 68:
            goto L_1004f8e5;
        case 133:
            goto L_1004fac3;
        case 69:
            goto L_1004fc85;
        case 70:
            goto L_1004fd62;
        case 72:
            goto L_1004fd94;
        case 120:
            goto L_1004fdc3;
        case 121:
            goto L_1004fe0d;
        case 71:
            goto L_1004fe57;
        case 134:
            goto L_1004fe79;
        case 147:
            goto L_1004fed3;
        case 73:
            goto L_1004ff28;
        case 125:
            goto L_1004ff54;
        case 126:
            goto L_1004ff8c;
        case 156:
            goto L_1004ffc4;
        case 154:
            goto L_1004fff0;
        case 66:
            goto L_100501b6;
        case 106:
            goto L_100501c9;
        case 137:
            goto L_10050274;
        case 145:
            goto L_10050291;
        case 157:
            goto L_100502b1;
        case 75:
            goto L_100502d1;
        case 58:
            goto L_1005035b;
        case 115:
            ;
        case 118:
            ;
        case 127:
            ;
        case 130:
            ;
        case 132:
            ;
        case 139:
            goto L_100503fa;
        case 116:
            ;
        case 117:
            ;
        case 119:
            ;
        case 128:
            ;
        case 131:
            ;
        case 138:
            ;
        case 140:
            goto L_1005041b;
        case 99:
            goto L_1005043c;
        case 96:
            ;
        case 100:
            ;
        case 103:
            ;
        case 109:
            goto L_10050451;
        case 97:
            ;
        case 101:
            ;
        case 107:
            ;
        case 110:
            goto L_1005046a;
        case 95:
            ;
        case 111:
            goto L_10050487;
        case 98:
            ;
        case 108:
            goto L_100504a4;
        case 32:
            ;
        case 148:
            goto L_100504c1;
        case 35:
            goto L_100504f9;
        case 36:
            goto L_10050534;
        case 37:
            goto L_10050570;
        case 38:
            goto L_100505ac;
        case 39:
            goto L_100505e7;
        case 40:
            goto L_10050623;
        case 41:
            goto L_1005065f;
        case 42:
            goto L_10050697;
        case 43:
            goto L_100506cf;
        case 33:
            ;
        case 149:
            goto L_10050707;
        case 34:
            ;
        case 150:
            goto L_10050740;
        case 123:
            goto L_10050779;
        case 124:
            goto L_100507b1;
        case 52:
            goto L_100507e6;
        case 50:
            ;
        case 53:
            goto L_10050825;
        case 51:
            ;
        case 54:
            goto L_10050864;
        case 55:
            goto L_100508a3;
        case 88:
            goto L_100508ef;
        case 89:
            goto L_1005091f;
        case 90:
            goto L_1005094f;
        case 91:
            goto L_10050993;
        case 92:
            goto L_100509cb;
        case 93:
            goto L_10050a00;
        case 94:
            goto L_10050a35;
        case 45:
            goto L_10050a85;
        case 46:
            goto L_10050ad6;
        case 104:
            goto L_10050b27;
        case 146:
            goto L_10050b70;
        case 56:
            goto L_10050bc6;
        case 44:
            goto L_10050c82;
        case 129:
            goto L_10050cd2;
        case 0:
            goto L_10050d26;
        case 87:
            goto L_10051519;
        case 135:
            goto L_1005156d;
        case 155:
            goto L_1005157b;
        case 1:
            goto L_1005159d;
        case 2:
            goto L_100515ea;
        case 8:
            goto L_1005163f;
        case 9:
            goto L_1005164a;
        case 10:
            goto L_10051771;
        case 11:
            goto L_1005179f;
        case 48:
            goto L_100517f4;
        case 84:
            goto L_10051835;
        case 85:
            goto L_10051941;
        case 86:
            goto L_10051b1a;
        case 49:
            goto L_10051b4b;
        case 57:
            goto L_10051b5b;
        case 14:
            goto L_10051bd1;
        case 15:
            goto L_10051bf2;
        case 16:
            goto L_10051c32;
        case 17:
            goto L_10051c6e;
        case 18:
            goto L_10051c9c;
        case 21:
            goto L_10051cf1;
        case 29:
            goto L_10051d05;
        case 47:
            goto L_10051d15;
        case 113:
            goto L_10051d23;
        case 22:
            goto L_10051daf;
        case 23:
            goto L_10051dfc;
        case 24:
            goto L_10051e36;
        case 25:
            goto L_10051e4f;
        case 5:
            goto L_10051ea4;
        case 6:
            goto L_10051f53;
        case 30:
            goto L_10052081;
        case 7:
            goto L_100522bb;
        case 28:
            goto L_1005237e;
        case 3:
            ;
        case 4:
            ;
        case 12:
            ;
        case 13:
            ;
        case 19:
            ;
        case 20:
            ;
        case 26:
            ;
        case 27:
            ;
        case 31:
            ;
        case 76:
            ;
        case 112:
            ;
        case 114:
            ;
        case 122:
            goto L_100523bf;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1004e93a:;
E_1004e93a:;
    l_11c = 0xcu;
    *out_eax = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    *out_edx = edx;
    t1743 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1744 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1743)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xcu);
    t1745 = (*out_edx);
    eax = t1744;
    edx = t1745;
E_1004e943:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_1004e94b:;
        t1746 = ((struct o_1004e8d0_v8236 *)ebp)->f_4;
        ((struct o_1004e8d0_v8227 *)ebx)->f_194 = t1746;
        t1747 = ((struct o_1004e8d0_v8236 *)ebp)->f_8;
        ((struct o_1004e8d0_v8227 *)ebx)->f_198 = t1747;
        t1748 = ((struct o_1004e8d0_v8236 *)ebp)->f_c;
        ((struct o_1004e8d0_v8227 *)ebx)->f_19e_1 = (uint8_t)((uint8_t)t1748);
        ((struct o_1004e8d0_v8227 *)ebx)->f_19d_1 = (uint8_t)((struct o_1004e8d0_v8236 *)ebp)->f_d;
        t1749 = ((struct o_1004e8d0_v8236 *)ebp)->f_e;
        ((struct o_1004e8d0_v8227 *)ebx)->f_19c_1 = (uint8_t)((uint8_t)t1749);
        ((struct o_1004e8d0_v8227 *)ebx)->f_19f_1 = (uint8_t)((struct o_1004e8d0_v8236 *)ebp)->f_f;
        edx = ((uint32_t)t1747 & 0xffffff00u) | t1749;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
L_100523bf:;
E_100523bf:;
    if (((uint8_t)((struct o_10005a40_v6146 *)ebp)->f_0) == 0u)
    {
        goto L_100523d8;
    }
    eax = ((struct o_10005a40_v6146 *)ebp)->f_0;
E_100523c6:;
    if (((uint32_t)ebp + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u)) != 0u)
    {
        ebp = (uint32_t)ebp + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
        goto L_1004e91a;
    }
L_100523d8:;
E_100523d8:;
    if (arg1 == 0)
    {
        goto L_1005243f;
    }
E_100523e3:;
    *out_eax = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1750 = (ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper(arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1751 = (*out_edx);
    eax = t1750;
    edx = t1751;
E_100523ec:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1752 = (ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper(ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    esi = eax;
    eax = t1752;
E_100523f5:;
    l_11c = 0u;
    ((struct o_1000de00_0 *)eax)->f_0 = ((struct o_10027cf0_1 *)esi)->f_0;
    t1753 = ((struct o_10027cf0_1 *)esi)->f_4;
    ((struct o_1000de00_0 *)eax)->f_4 = t1753;
    t1754 = ((struct o_10027cf0_1 *)esi)->f_8;
    ((struct o_1000de00_0 *)eax)->f_8 = t1754;
    t1755 = ((struct o_1004e8d0_2 *)arg1)->f_138;
    ((struct o_1004e8d0_v8286 *)ebx)->f_138 = t1755;
    *out_eax = t1755;
    *out_edx = t1754;
    t1756 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_a((struct o_10052a00_0 *)arg1, pnx_st, pnx_top, pnx_fcw);
    t1757 = (*out_ecx);
    t1758 = (*out_edx);
    d1759 = xi_fpop(pnx_st, pnx_top);
    eax = t1756;
    ecx = t1757;
    edx = t1758;
    x0 = d1759;
E_1005241a:;
    *(uint32_t *)&l_120 = (uint32_t)ecx;
    l_120 = (float)((float)((double)((float)x0)));
    *out_eax = eax;
    *out_edx = edx;
    t1760 = ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a((struct o_100529e0_0 *)((struct o_1004e8d0_v8299 *)ebx), cow_f2bits((double)((float)x0)), 0u);
    t1761 = (*out_edx);
    eax = t1760;
    edx = t1761;
E_10052425:;
L_1005245a:;
E_1005245a:;
    *out_edx = edx;
    t1768 = ((XI_AT(-284) ElemFog_UpdateTransform(0u, ebx, eax, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1769 = (*out_edx);
    eax = t1768;
    edx = t1769;
L_10052461:;
E_10052461:;
    *out_eax = eax;
    *out_edx = edx;
    t1770 = Pool_FreeSlot(&l_a4);
    t1771 = (*out_edx);
    eax = t1770;
    edx = t1771;
E_1005246a:;
    *out_ebx = l_10c.f_0;
    *out_esi = l_114.f_0;
    *out_edi = l_118.f_0;
    *out_ebp = l_110.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | l_dd;
L_1004e986:;
E_1004e986:;
    t1736 = ((struct o_1000d400_0 *)ebp)->f_4;
    l_11c = t1736;
    *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_1c);
    *out_eax = t1736;
    *out_edx = edx;
    t1737 = GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12))), &l_1c, t1736);
    t1738 = (*out_edx);
    eax = t1737;
    edx = t1738;
E_1004e9a0:;
    l_11c = 2u;
    *out_eax = eax;
    t1739 = GeneratorClone_FindRecordByType((struct o_10049330_0 *)l_108, 2u, (*out_edx), out_edx);
    eax = t1739;
E_1004e9ab:;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_1004e9b3:;
        d1740 = (double)(*(float *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)) * XI_BY(4, 12)));
        ((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)] = (float)((float)d1740);
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
L_10050427:;
E_10050427:;
    t1741 = *(uint32_t *)&((struct o_1004e8d0_v8349 *)ebp)->f_c;
    t1742 = ((struct o_1004e8d0_v8349 *)ebp)->f_0;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)((t1742 >> 0xdu) & 0x3fu)] = (uint32_t)t1741;
    edx = (t1742 >> 0xdu) & 0x3fu;
    goto L_100523bf;
L_1004e9c7:;
E_1004e9c7:;
    t1729 = ((struct o_1000d400_0 *)ebp)->f_4;
    l_11c = t1729;
    *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = edx;
    t1730 = GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12))), &l_24, t1729);
    t1731 = (*out_edx);
    eax = t1730;
    edx = t1731;
E_1004e9e1:;
    l_11c = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t1732 = GeneratorClone_FindRecordByType((struct o_10049330_0 *)l_108, 2u, (*out_edx), out_edx);
    t1733 = (*out_edx);
    eax = t1732;
    edx = t1733;
E_1004e9ec:;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_1004e9f4:;
        d1734 = (double)((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
        ((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)] = (float)((float)d1734);
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
L_10050406:;
E_10050406:;
    t1735 = *(uint32_t *)&((struct o_1004e8d0_v8349 *)ebp)->f_c;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)((((struct o_1004e8d0_v8349 *)ebp)->f_0 >> 0xdu) & 0x3fu)] = (uint32_t)t1735;
    goto L_100523bf;
L_1004ea09:;
E_1004ea09:;
    t1723 = ((struct o_1000d400_0 *)ebp)->f_4;
    l_11c = t1723;
    *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_3c);
    *out_eax = t1723;
    *out_edx = (uintptr_t)(&l_3c);
    t1724 = GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12))), &l_3c, t1723);
    t1725 = (*out_edx);
    eax = t1724;
    edx = t1725;
E_1004ea23:;
    l_11c = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t1726 = GeneratorClone_FindRecordByType((struct o_10049330_0 *)l_108, 2u, (*out_edx), out_edx);
    t1727 = (*out_edx);
    eax = t1726;
    edx = t1727;
E_1004ea2e:;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_1004ea36:;
        d1728 = (double)((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
        ((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)] = (float)((float)d1728);
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_10050406;
L_1004ea4d:;
E_1004ea4d:;
    if ((*(uint32_t *)&((struct o_1003ba20_v415 *)ebp)->f_4) == 0u)
    {
        esi = ((uint32_t)esi >> 0xdu) & 0x3fu;
    E_1004eaae:;
        *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 12)) = 0u;
    }
    else
    {
        eax = *(uint32_t *)&((struct o_1003ba20_v415 *)ebp)->f_4;
        esi = ((uint32_t)esi >> 0xdu) & 0x3fu;
    E_1004ea5a:;
        *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 12)) = eax;
        edx = ebp;
    L_1004ea5f:;
    E_1004ea5f:;
        if (((uint8_t)((struct o_10005a40_v6146 *)edx)->f_0) == 0x4eu)
        {
            goto L_1004ea8d;
        }
        eax = ((struct o_10005a40_v6146 *)edx)->f_0;
        ecx = (uint8_t)((struct o_10005a40_v6146 *)edx)->f_0;
    E_1004ea6e:;
        if (ecx == 0x4fu)
        {
            goto L_1004ea8d;
        }
    E_1004ea73:;
        if (ecx == 0)
        {
            goto L_100523bf;
        }
    E_1004ea7b:;
        if (((uint32_t)edx + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u)) != 0u)
        {
            edx = (uint32_t)edx + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
            goto L_1004ea5f;
        }
        edx = (uint32_t)edx + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
    E_1004ea88:;
    }
    goto L_100523bf;
L_1004ea8d:;
E_1004ea8d:;
    if (((struct o_1000d400_0 *)ebp)->f_4 == 0u)
    {
    E_1004eaa1:;
        ((struct o_1000d400_0 *)edx)->f_4 = *(uint32_t *)XI_NARROW((uintptr_t)0x14u);
    }
    else
    {
        eax = ((struct o_1000d400_0 *)ebp)->f_4;
    E_1004ea94:;
        t1722 = (*((struct o_10028cd0_v255 **)eax))->f_14;
        ((struct o_1000d400_0 *)edx)->f_4 = t1722;
    }
    goto L_100523bf;
L_1004eaba:;
E_1004eaba:;
    if ((((struct o_10044ae0_v155 *)loc_108)->f_d8 & 0x20000000u) == 0x20000000u)
    {
    E_1004ec2c:;
        l_11c = 8u;
        l_104 = 0;
        *out_eax = eax;
        *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
        t1712 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
        t1713 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1712)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)8u);
        t1714 = (*out_edx);
        eax = t1713;
        edx = t1714;
    E_1004ec3d:;
        if (((uint8_t)eax) == 0u)
        {
        E_1004ec49:;
            l_11c = 0xau;
            *out_eax = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
            *out_edx = edx;
            t1715 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
            t1716 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1715)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xau);
            t1717 = (*out_edx);
            eax = t1716;
            edx = t1717;
        E_1004ec52:;
            if (((uint8_t)eax) == 0u)
            {
            E_1004ec5e:;
                l_11c = 9u;
                *out_eax = eax;
                *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
                t1718 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
                t1719 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1718)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)9u);
                t1720 = (*out_edx);
                eax = t1719;
                edx = t1720;
            E_1004ec67:;
                if (((uint8_t)eax) != 0u)
                {
                    eax = ebx + 0x194u;
                }
                else
                {
                E_1004ec71:;
                    eax = (uintptr_t)l_104;
                }
            }
            else
            {
            E_1004ec56:;
                eax = ebx + 0x198u;
            }
        }
        else
        {
        E_1004ec41:;
            eax = ebx + 0x194u;
        }
    E_1004ec75:;
        if ((*((uint8_t *)ebp)) != 0x4fu)
        {
        E_1004ec8d:;
            ((struct o_10028cd0_v255 *)eax)->f_14 = 0xffffffffu;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
        E_1004ec7b:;
            t1721 = ((struct o_1004e8d0_v8784 *)l_108)->f_9c;
            *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)eax) + 20) = t1721;
            edx = t1721;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    else
    {
        ecx = ((struct o_10044ae0_v155 *)loc_108)->f_d8 & 0x20000000u;
        edx = (uintptr_t)((struct o_10044ae0_v155 *)loc_108);
    E_1004ead6:;
        if (eax != 0x4eu)
        {
            eax = ((struct o_1000d400_0 *)ebp)->f_4;
        E_1004eb02:;
            if (eax == 0)
            {
            E_1004eb0a:;
                ecx = 0u;
            }
            else
            {
            E_1004eb06:;
                ecx = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004eb0c:;
            t1695 = xi_divu(((struct o_1004e8d0_v8470 *)loc_108)->f_9c, ((struct o_1004e8d0_v8471 *)ecx)->f_30);
            t1696 = xi_modu(((struct o_1004e8d0_v8470 *)loc_108)->f_9c, ((struct o_1004e8d0_v8471 *)ecx)->f_30);
            eax = t1696;
            edx = t1696;
        }
        else
        {
            eax = ((struct o_1000d400_0 *)ebp)->f_4;
        E_1004eade:;
            if (eax == 0)
            {
            E_1004eaf2:;
                l_11c = *(uintptr_t *)XI_NARROW((uintptr_t)0x30u);
                *out_eax = *(uint32_t *)XI_NARROW((uintptr_t)0x30u);
                *out_edx = edx;
                t1692 = *(uintptr_t *)XI_NARROW((uintptr_t)0x30u);
                {
                    l_118.f_0 = loc_118;
                    l_114.f_0 = loc_114;
                    t1693 = Rand_NextModUnsigned_1006bf60((*out_eax), (*out_esi), t1692, out_ecx, out_edx, &pnx_callee_esi);
                }
                t1694 = (*out_edx);
                eax = t1693;
                edx = t1694;
            E_1004eafd:;
                loc_10c = l_10c.f_0;
                loc_110 = l_110.f_0;
                loc_114 = l_114.f_0;
                loc_118 = l_118.f_0;
                loc_108 = l_108;
                loc_dc = l_dc.f_0;
                loc_f0 = l_f0;
                loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
                loc_98_f = (double)l_98.f_0;
                loc_d0 = l_d0.f_0;
                loc_cc = *(&l_d0.a_4[0]);
                loc_c8 = *(&l_d0.a_4[1]);
                loc_fc_f = (double)l_fc.f_0;
                loc_f8_f = (double)l_f8;
                loc_f4_f = (double)l_f4;
            }
            else
            {
            E_1004eae2:;
                t1689 = *(uint32_t *)&(*((struct o_n23036 **)eax))->f_30;
                l_11c = t1689;
                *out_eax = t1689;
                *out_edx = edx;
                {
                    l_118.f_0 = loc_118;
                    l_114.f_0 = loc_114;
                    t1690 = Rand_NextModUnsigned_1006bf60((*out_eax), (*out_esi), t1689, out_ecx, out_edx, &pnx_callee_esi);
                }
                t1691 = (*out_edx);
                eax = t1690;
                edx = t1691;
            E_1004eaed:;
                loc_10c = l_10c.f_0;
                loc_110 = l_110.f_0;
                loc_114 = l_114.f_0;
                loc_118 = l_118.f_0;
                loc_108 = l_108;
                loc_dc = l_dc.f_0;
                loc_f0 = l_f0;
                loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
                loc_98_f = (double)l_98.f_0;
                loc_d0 = l_d0.f_0;
                loc_cc = *(&l_d0.a_4[0]);
                loc_c8 = *(&l_d0.a_4[1]);
                loc_fc_f = (double)l_fc.f_0;
                loc_f8_f = (double)l_f8;
                loc_f4_f = (double)l_f4;
            }
        }
    E_1004eb1d:;
        if (((struct o_1000d400_0 *)ebp)->f_4 == 0u)
        {
        E_1004eb28:;
            ecx = 0u;
        }
        else
        {
            ecx = ((struct o_1000d400_0 *)ebp)->f_4;
        E_1004eb24:;
            ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
        }
    E_1004eb2a:;
        l_11c = eax;
        *out_eax = eax;
        t1697 = (uintptr_t)YmSpline_CalcTable((struct o_10063b50_0 *)(&((struct o_1004e8d0_v8510 *)ecx)->p_30), eax, out_edx);
        eax = t1697;
    E_1004eb33:;
        l_88.f_0 = ((struct o_1004e8d0_v8514 *)eax)->f_0;
        t1698 = ((struct o_1004e8d0_v8514 *)eax)->f_4;
        *((uint32_t *)&l_88.p_4) = t1698;
        t1699 = ((struct o_1004e8d0_v8514 *)eax)->f_8;
        *((uint32_t *)&l_88.p_8) = t1699;
        t1700 = ((struct o_1004e8d0_v8514 *)eax)->f_c;
        l_7c.f_0 = t1700;
        if (!(((struct o_100496f0_v2939 *)ebp)->f_c & 1u))
        {
            edx = t1700;
            loc_88 = ((struct o_1004e8d0_v8514 *)eax)->f_0;
            loc_84 = t1698;
            loc_80 = t1699;
        }
        else
        {
            edx = t1700;
            loc_88 = ((struct o_1004e8d0_v8514 *)eax)->f_0;
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100496f0_v2939 *)ebp)->f_c;
            loc_84 = t1698;
            loc_80 = t1699;
        E_1004eb65:;
            *out_eax = eax;
            *out_edx = edx;
            t1701 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
            t1702 = (*out_edx);
            eax = t1701;
            edx = t1702;
        E_1004eb6c:;
            if (eax == 0)
            {
                loc_88 = l_88.f_0;
                loc_84 = *((uint32_t *)&l_88.p_4);
                loc_80 = *((uint32_t *)&l_88.p_8);
            }
            else
            {
            E_1004eb74:;
                *out_eax = eax;
                t1703 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
                eax = t1703;
            E_1004eb7b:;
                esi = eax;
                edi = l_f0;
                ecx = 0x10u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                l_11c = (uintptr_t)(&l_88);
                t1704 = l_f0;
                ((struct o_1004e8d0_v8559 *)t1704)->f_30 = 0u;
                ((struct o_1004e8d0_v8559 *)t1704)->f_34 = 0u;
                ((struct o_1004e8d0_v8559 *)t1704)->f_38 = 0u;
                ((struct o_1004e8d0_v8559 *)t1704)->f_3c = 0x3f800000u;
                *(uint32_t *)&l_120 = (uint32_t)t1704;
                *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_88);
                XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_48_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_88), (uintptr_t)t1704, (uintptr_t)(&l_88));
                esi = t1704;
            E_1004ebba:;
                l_11c = esi;
                t1705 = g_1047bfa8 + 0xb90u;
                *(uint32_t *)&l_120 = (uint32_t)t1705;
                *(uint32_t *)&l_124 = (uint32_t)esi;
                *out_edx = t1705;
                XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)t1705, (uintptr_t)esi);
                t1706 = (*out_edx);
                edx = t1706;
            E_1004ebd4:;
                l_11c = esi;
                XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)esi);
            E_1004ebe0:;
                l_11c = (uintptr_t)(&l_88);
                *(uint32_t *)&l_120 = (uint32_t)esi;
                *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_88);
                *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
                t1707 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
                XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t1707)->a_0[0].f_48_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_88), (uintptr_t)esi, (uintptr_t)(&l_88));
                t1708 = (*out_edx);
                edx = t1708;
            E_1004ebfc:;
                edi = l_dc.f_0;
                loc_88 = l_88.f_0;
                loc_84 = *((uint32_t *)&l_88.p_4);
                loc_80 = *((uint32_t *)&l_88.p_8);
            }
        }
    E_1004ec00:;
        d1709 = xi_fr(pnx_fcw, cow_bits2f(loc_88) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_54));
        ((struct o_1004e8d0_v8227 *)ebx)->f_54 = (float)((float)d1709);
        d1710 = xi_fr(pnx_fcw, cow_bits2f(loc_84) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_58));
        ((struct o_1004e8d0_v8227 *)ebx)->f_58 = (float)((float)d1710);
        d1711 = xi_fr(pnx_fcw, cow_bits2f(loc_80) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_5c));
        ((struct o_1004e8d0_v8227 *)ebx)->f_5c = (float)((float)d1711);
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_1004ec99:;
E_1004ec99:;
    if (((struct o_100083d0_v160 *)ebp)->f_10 != 0u)
    {
        eax = ((struct o_100083d0_v160 *)ebp)->f_10;
    E_1004eca4:;
        ((struct o_1004e8d0_v8334 *)edi)->a_1c[(int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)] = eax;
        t1678 = *(uint32_t *)&((struct o_1004e8d0_v8596 *)ebp)->f_c;
        *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)((((struct o_1004e8d0_v8596 *)ebp)->f_0 >> 0xdu) & 0x3fu)] = (uint32_t)t1678;
        t1679 = *(uint32_t *)&((struct o_1004e8d0_v8596 *)ebp)->f_4;
        l_11c = t1679;
        *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_30);
        GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((((struct o_1004e8d0_v8596 *)ebp)->f_0 >> 0xdu) & 0x3fu)) * XI_BY(4, 12))), &l_30, t1679);
    E_1004ecdb:;
        if (((struct o_1004e8d0_v8334 *)edi)->a_1c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] == 0)
        {
        E_1004ecf4:;
            eax = 0u;
        }
        else
        {
            eax = ((struct o_1004e8d0_v8334 *)edi)->a_1c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)];
        E_1004ecf0:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_1004ecf6:;
        t1680 = ((struct o_1000b460_v72 *)eax)->f_38 + 1u;
        ((struct o_1000b460_v72 *)eax)->f_38 = t1680;
        *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = 0u;
        *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_10[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = 0u;
        t1681 = *((uint32_t *)ebp);
        *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_14[(int32_t)((t1681 >> 0xdu) & 0x3fu)] = 0u;
        edx = (t1681 >> 0xdu) & 0x3fu;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
E_1004ed26:;
    if (((struct o_1004e8d0_v8334 *)edi)->a_1c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] != 0)
    {
        eax = ((struct o_1004e8d0_v8334 *)edi)->a_1c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)];
    E_1004ed3f:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
        E_1004ed48:;
            if (eax == 0)
            {
            E_1004ed52:;
                eax = 0u;
            }
            else
            {
                ecx = eax;
            E_1004ed4e:;
                eax = ((struct o_100013c0_t3 *)ecx)->f_0;
            }
        E_1004ed54:;
            l_11c = 0u;
            *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_fc);
            (XI_AT(-292) CMoSpline_SetValue((struct x_YmVtxList *)(&((struct o_1004e8d0_v8629 *)eax)->p_30), (uintptr_t)(&l_fc), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
        E_1004ed63:;
            d1682 = xi_fr(pnx_fcw, ((double)l_fc.f_0) - ((double)((struct o_1004e8d0_v8334 *)edi)->a_c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)]));
            l_68.f_0 = (float)((float)((double)((float)d1682)));
            d1683 = xi_fr(pnx_fcw, ((double)l_f8) - ((double)((struct o_1004e8d0_v8334 *)edi)->a_10[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)]));
            l_64.f_0 = (float)((float)((double)((float)d1683)));
            d1684 = xi_fr(pnx_fcw, ((double)l_f4) - ((double)((struct o_1004e8d0_v8334 *)edi)->a_14[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)]));
            *(uint32_t *)&l_ec.f_0 = (uint32_t)cow_f2bits((double)((float)d1682));
            *(uint32_t *)&l_e8 = (uint32_t)cow_f2bits((double)((float)d1683));
            l_60.f_0 = (float)((float)((double)((float)d1684)));
            *(uint32_t *)&l_e4 = (uint32_t)cow_f2bits((double)((float)d1684));
            ((struct o_1004e8d0_v8334 *)edi)->a_c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (float)((float)d1682);
            ((struct o_1004e8d0_v8334 *)edi)->a_10[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (float)((float)cow_bits2f(cow_f2bits((double)((float)d1683))));
            t1685 = *((uint32_t *)ebp);
            ((struct o_1004e8d0_v8334 *)edi)->a_14[(int32_t)((t1685 >> 0xdu) & 0x3fu)] = (float)((float)cow_bits2f(cow_f2bits((double)((float)d1684))));
            d1686 = xi_fr(pnx_fcw, cow_bits2f(cow_f2bits((double)((float)d1682))) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_54));
            ((struct o_1004e8d0_v8227 *)ebx)->f_54 = (float)((float)d1686);
            d1687 = xi_fr(pnx_fcw, cow_bits2f(cow_f2bits((double)((float)d1683))) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_58));
            ((struct o_1004e8d0_v8227 *)ebx)->f_58 = (float)((float)d1687);
            d1688 = xi_fr(pnx_fcw, cow_bits2f(cow_f2bits((double)((float)d1684))) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_5c));
            ((struct o_1004e8d0_v8227 *)ebx)->f_5c = (float)((float)d1688);
            edx = (t1685 >> 0xdu) & 0x3fu;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    goto L_100523bf;
L_1004ee0e:;
E_1004ee0e:;
    if (((struct o_1000d400_0 *)ebp)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)ebp)->f_4;
    E_1004ee19:;
        (*((struct o_10057fb0_v29060 **)eax))->f_cc = 0u;
        if (((struct o_1000d400_0 *)ebp)->f_4 == 0u)
        {
        E_1004ee3b:;
            l_11c = ebx;
            *out_edx = edx;
            (XI_AT(-288) Idle_11YmGeneraterFP6YmElem_native(0u, 0, in_df, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100496f0_1 *)(*out_esi), ebx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t1677 = (*out_edx);
            edx = t1677;
        E_1004ee45:;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
            eax = ((struct o_1000d400_0 *)ebp)->f_4;
        E_1004ee2c:;
            l_11c = ebx;
            *out_edx = edx;
            (XI_AT(-288) Idle_11YmGeneraterFP6YmElem_native(0u, (struct o_100496f0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, in_df, ((struct o_10005a40_v6732 *)eax)->f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100496f0_1 *)(*out_esi), ebx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t1676 = (*out_edx);
            edx = t1676;
        E_1004ee36:;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    goto L_100523bf;
L_1004ee4a:;
E_1004ee4a:;
    if (((struct o_1000d400_0 *)ebp)->f_4 != 0u)
    {
        eax = ((struct o_1000d400_0 *)ebp)->f_4;
    E_1004ee55:;
        if (eax == 0)
        {
        E_1004ee61:;
            l_100 = 0u;
            loc_100 = 0u;
        }
        else
        {
        E_1004ee59:;
            l_100 = ((struct o_10005a40_v6732 *)eax)->f_0;
            loc_100 = ((struct o_10005a40_v6732 *)eax)->f_0;
            eax = ((struct o_10005a40_v6732 *)eax)->f_0;
        }
    E_1004ee69:;
        l_11c = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_11c = 0u;
            t1633 = (XI_AT(-288) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&((struct o_10041af0_v6 *)loc_108)->a_0[12]), (*out_edx), out_edx));
        }
        t1634 = (*out_edx);
        eax = t1633;
        edx = t1634;
        esi = (uintptr_t)(&((struct o_10041af0_v6 *)loc_108)->a_0[12]);
    E_1004ee79:;
        *(uint32_t *)&l_120 = (uint32_t)eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            *(uint32_t *)&l_120 = (uint32_t)eax;
            t1635 = (XI_AT(-292) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)esi, (*out_edx), out_edx));
        }
        t1636 = (*out_edx);
        eax = t1635;
        edx = t1636;
    E_1004ee81:;
        *(uint32_t *)&l_124 = (uint32_t)eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1637 = (uintptr_t)(XI_AT(-296) CMoGeneratorClone_CreateInstance(0u, l_100, eax, *(uint32_t *)&l_120, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), l_11c, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t1638 = (*out_edx);
        eax = t1637;
        edx = t1638;
    E_1004ee8b:;
        l_c4.f_0 = eax;
        if (eax == 0)
        {
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
            loc_c4 = eax;
        E_1004ee97:;
            *out_edx = edx;
            t1639 = (YmResource_AddRef(eax, eax, eax, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t1640 = (*out_edx);
            eax = t1639;
            edx = t1640;
        E_1004ee9e:;
            l_11c = (uintptr_t)(&g_1032b108);
            *out_eax = eax;
            t1641 = CYyObject_IsKindOf((uintptr_t *)l_108, (uintptr_t)(&g_1032b108), edx, &pnx_callee_eax, out_edx);
            t1642 = (*out_edx);
            eax = t1641;
            edx = t1642;
        E_1004eeac:;
            if (((uint8_t)eax) == 0u)
            {
                esi = l_c4.f_0;
            }
            else
            {
                esi = l_c4.f_0;
            E_1004eeb4:;
                t1643 = (uintptr_t)((struct o_1004e8d0_v8784 *)l_108)->f_64;
                t1644 = l_108;
                ((struct o_1004e8d0_v8782 *)esi)->f_64 = t1643;
                edx = t1644;
            }
        E_1004eebe:;
            t1645 = ((struct o_1004e8d0_v8785 *)esi)->f_34 & 0xfffefff0u;
            ((struct o_1004e8d0_v8785 *)esi)->f_34 = t1645;
            t1646 = *(uint32_t *)&((struct o_1004e8d0_v8785 *)esi)->f_14;
            ((struct o_1004e8d0_v8227 *)ebx)->f_164 = (struct o_10005a40_v7194 ***)t1646;
            t1647 = *(uint32_t *)&((struct o_1004e8d0_v8785 *)esi)->f_14;
            ((struct o_1004e8d0_v8785 *)esi)->f_f8 = ebx;
            *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((((struct o_1004e8d0_v8795 *)ebp)->f_0_4 >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1647;
            ((struct o_1004e8d0_v8785 *)esi)->f_cc = 0u;
            ((struct o_1004e8d0_v8785 *)esi)->f_c8 = 0u;
            if (((struct o_1004e8d0_v8795 *)ebp)->f_0_1 == 0x44u)
            {
                eax = 0u;
            }
            else
            {
            E_1004eeff:;
                *out_eax = (uintptr_t)((struct o_1004e8d0_v8227 *)ebx)->f_164;
                t1648 = ((struct o_1004e8d0_v8227 *)ebx)->f_164;
                t1649 = XI_CALL_AT(-280, (uintptr_t)(*(*t1648))->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1648), (uintptr_t)0u, 0u);
                eax = t1649;
            E_1004ef0c:;
                l_100 = eax;
                l_11c = ebx + 0xe0u;
                *(uint32_t *)&l_120 = (uint32_t)eax;
                XI_CALL_AT(-280, (uintptr_t)(*(uintptr_t *)((unsigned char *)(((struct o_10027de0_v40 *)g_1047cf7c)->f_0) + XI_BY(0x5c, 0xb8))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(ebx + 0xe0u));
            E_1004ef27:;
                if (((struct o_1004e8d0_v8227 *)ebx)->f_164 == 0)
                {
                E_1004ef35:;
                    eax = 0u;
                }
                else
                {
                    eax = (uintptr_t)((struct o_1004e8d0_v8227 *)ebx)->f_164;
                E_1004ef31:;
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                }
            E_1004ef37:;
                t1650 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_ec;
                ((struct o_1004e8d0_v8814 *)eax)->f_78 = t1650;
                t1651 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_f0;
                ((struct o_1004e8d0_v8814 *)eax)->f_7c = t1651;
                t1652 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_f4;
                ((struct o_1004e8d0_v8814 *)eax)->f_80 = t1652;
                if (((struct o_1004e8d0_v8227 *)ebx)->f_164 == 0)
                {
                    eax = (uintptr_t)((struct o_1004e8d0_v8227 *)ebx)->f_164;
                    edx = t1651;
                E_1004ef62:;
                    l_104 = 0;
                    loc_104 = 0u;
                }
                else
                {
                    eax = (uintptr_t)((struct o_1004e8d0_v8227 *)ebx)->f_164;
                E_1004ef5a:;
                    l_104 = (struct o_1004e8d0_v8835 *)((struct o_10005a40_v6732 *)eax)->f_0;
                    edx = ((struct o_10005a40_v6732 *)eax)->f_0;
                    loc_104 = ((struct o_10005a40_v6732 *)eax)->f_0;
                }
            E_1004ef6a:;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t1653 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                eax = t1653;
            E_1004ef71:;
                t1654 = l_104;
                t1654->f_84 = ((struct o_1000d950_0 *)eax)->f_0;
                t1655 = ((struct o_1000d950_0 *)eax)->f_4;
                t1654->f_88 = t1655;
                t1656 = ((struct o_1000d950_0 *)eax)->f_8;
                t1654->f_8c = t1656;
                *out_eax = t1656;
                *out_edx = t1655;
                t1657 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
                t1658 = (*out_edx);
                eax = t1657;
                edx = t1658;
            E_1004ef96:;
                if (eax != 0)
                {
                E_1004ef9a:;
                    *out_eax = eax;
                    t1659 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
                    eax = t1659;
                E_1004efa1:;
                    t1660 = l_f0;
                    esi = eax;
                    edi = l_f0;
                    ecx = 0x10u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ((struct o_1004e8d0_v8559 *)t1660)->f_3c = 0x3f800000u;
                    ((struct o_1004e8d0_v8559 *)t1660)->f_30 = 0u;
                    ((struct o_1004e8d0_v8559 *)t1660)->f_34 = 0u;
                    ((struct o_1004e8d0_v8559 *)t1660)->f_38 = 0u;
                    l_11c = t1660;
                    t1661 = l_100;
                    *(uint32_t *)&l_120 = (uint32_t)t1661;
                    *(uint32_t *)&l_124 = (uint32_t)t1661;
                    *out_eax = t1661;
                    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
                    t1662 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
                    t1663 = XI_CALL_AT(-280, (uintptr_t)(*(uintptr_t *)((unsigned char *)t1662 + XI_BY(0x20, 0x40))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t1661, (uintptr_t)t1661, (uintptr_t)t1660);
                    t1664 = (*out_edx);
                    eax = t1663;
                    edx = t1664;
                E_1004efd6:;
                    esi = l_c4.f_0;
                    edi = l_dc.f_0;
                }
            E_1004efde:;
                if ((*((uint8_t *)ebp)) == 0x6au)
                {
                E_1004efe4:;
                    t1665 = l_100;
                    l_11c = t1665;
                    t1666 = l_f0;
                    *(uint32_t *)&l_120 = (uint32_t)t1666;
                    esi = g_1047bfa8 + 0xc10u;
                    edi = t1666;
                    ecx = 0x10u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ((struct o_1004e8d0_v8559 *)t1666)->f_3c = 0x3f800000u;
                    ((struct o_1004e8d0_v8559 *)t1666)->f_30 = 0u;
                    ((struct o_1004e8d0_v8559 *)t1666)->f_34 = 0u;
                    ((struct o_1004e8d0_v8559 *)t1666)->f_38 = 0u;
                    *(uint32_t *)&l_124 = (uint32_t)t1665;
                    *out_eax = t1666;
                    *out_edx = t1665;
                    t1667 = XI_CALL_AT(-280, (uintptr_t)(*(uintptr_t *)((unsigned char *)(((struct o_10027de0_v40 *)g_1047cf7c)->f_0) + XI_BY(0x20, 0x40))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t1665, (uintptr_t)t1666, (uintptr_t)t1665);
                    t1668 = (*out_edx);
                    eax = t1667;
                    edx = t1668;
                E_1004f020:;
                    esi = l_c4.f_0;
                    edi = l_dc.f_0;
                }
            E_1004f028:;
                l_11c = (uintptr_t)(&l_18);
                *out_eax = eax;
                *out_edx = edx;
                t1669 = (XI_AT(-288) ElemFog_ComputeWorldPos((struct o_10044c40_0 *)ebx, (struct o_10040e70_v133 *)(&l_18), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
                t1670 = (*out_edx);
                eax = t1669;
                edx = t1670;
            E_1004f037:;
                t1671 = l_100;
                d1672 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)eax)->f_0) + ((double)((struct o_1004e8d0_v8875 *)l_100)->f_30));
                ((struct o_1004e8d0_v8875 *)t1671)->f_30 = (float)((float)d1672);
                d1673 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)eax)->f_4) + ((double)((struct o_1004e8d0_v8875 *)t1671)->f_34));
                ((struct o_1004e8d0_v8875 *)t1671)->f_34 = (float)((float)d1673);
                d1674 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)eax)->f_8) + ((double)((struct o_1004e8d0_v8875 *)t1671)->f_38));
                ((struct o_1004e8d0_v8875 *)t1671)->f_38 = (float)((float)d1674);
            }
        E_1004f055:;
            l_11c = ebx;
            *out_edx = edx;
            (XI_AT(-288) Idle_11YmGeneraterFP6YmElem_native(0u, (struct o_100496f0_1 *)esi, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100496f0_1 *)(*out_esi), ebx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t1675 = (*out_edx);
            edx = t1675;
        E_1004f05d:;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    goto L_100523bf;
L_1004f062:;
E_1004f062:;
    d1626 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12)))) * ((double)((struct o_1004e8d0_v8227 *)ebx)->f_110)) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_54));
    ((struct o_1004e8d0_v8227 *)ebx)->f_54 = (float)((float)d1626);
    d1627 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)]) * ((double)((struct o_1004e8d0_v8227 *)ebx)->f_110)) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_58));
    ((struct o_1004e8d0_v8227 *)ebx)->f_58 = (float)((float)d1627);
    d1628 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)]) * ((double)((struct o_1004e8d0_v8227 *)ebx)->f_110)) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_5c));
    ((struct o_1004e8d0_v8227 *)ebx)->f_5c = (float)((float)d1628);
    d1629 = (double)(*(float *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)) * XI_BY(4, 12)));
    *(float *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = (float)((float)(-d1629));
    t1630 = *((uint32_t *)ebp);
    d1631 = (double)((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)];
    ((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)((t1630 >> 0xdu) & 0x3fu)] = (float)((float)(-d1631));
    d1632 = (double)((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)];
    ((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (float)((float)(-d1632));
    edx = (t1630 >> 0xdu) & 0x3fu;
    goto L_100523bf;
L_1004f0eb:;
E_1004f0eb:;
    d1623 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_54) - cow_bits2f((uint32_t)loc_d0));
    l_fc.f_0 = (float)((float)((double)((float)d1623)));
    d1624 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_58) - cow_bits2f((uint32_t)loc_cc));
    l_f8 = (float)((float)((double)((float)d1624)));
    d1625 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_5c) - cow_bits2f((uint32_t)loc_c8));
    l_f4 = (float)((float)((double)((float)d1625)));
    ((struct o_1004e8d0_v8334 *)edi)->a_c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (float)((float)(-xi_fr(pnx_fcw, atan2(d1625, (double)((float)d1623)))));
    loc_fc_f = (double)((float)d1623);
    loc_f8_f = (double)((float)d1624);
    loc_f4_f = (double)((float)d1625);
    goto L_100523bf;
L_1004f126:;
E_1004f126:;
    if (arg1 == 0)
    {
        goto L_100523bf;
    }
E_1004f135:;
    d1615 = (double)((struct o_1004e8d0_2 *)arg1)->f_110;
    if (d1615 == ((double)g_103295d8))
    {
        edx = arg1;
        goto L_100523bf;
    }
E_1004f14e:;
    t1616 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_110;
    *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_110 = (uint32_t)t1616;
    t1617 = ((struct o_1004e8d0_2 *)arg1)->f_114;
    ((struct o_1004e8d0_v8227 *)ebx)->f_114 = t1617;
    if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
    {
        edx = t1617;
        esi = (uintptr_t)(&((struct o_1004e8d0_2 *)arg1)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1004e8d0_2 *)arg1)->f_176))]);
    E_1004f17f:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
        edx = t1617;
        esi = (uintptr_t)(&((struct o_1004e8d0_2 *)arg1)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1004e8d0_2 *)arg1)->f_176))]);
    E_1004f17b:;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
E_1004f181:;
    l_11c = 0x3eu;
    *out_eax = eax;
    *out_edx = edx;
    t1618 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)eax, 0x3eu, (*out_edx), out_edx);
    t1619 = (*out_edx);
    eax = t1618;
    edx = t1619;
E_1004f18a:;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
        goto L_100523bf;
    }
E_1004f192:;
    t1620 = *(uint32_t *)&((float *)esi)[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
    *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1620;
L_1004f2bd:;
E_1004f2bd:;
    t1621 = *(uint32_t *)&((struct o_1004e8d0_v9022 *)esi)->a_c[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
    t1622 = *((uint32_t *)eax);
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = t1621;
    edx = (t1622 >> 0xdu) & 0x3fu;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_1004f1ae:;
E_1004f1ae:;
    if (arg1 == 0)
    {
        goto L_100523bf;
    }
E_1004f1bd:;
    d1609 = (double)((struct o_1004e8d0_2 *)arg1)->f_110;
    if (d1609 == ((double)g_103295d8))
    {
        edx = arg1;
        goto L_100523bf;
    }
E_1004f1d6:;
    t1610 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_110;
    *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_110 = (uint32_t)t1610;
    t1611 = ((struct o_1004e8d0_2 *)arg1)->f_114;
    ((struct o_1004e8d0_v8227 *)ebx)->f_114 = t1611;
    if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
    {
        edx = t1611;
        esi = (uintptr_t)(&((struct o_1004e8d0_2 *)arg1)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1004e8d0_2 *)arg1)->f_176))]);
    E_1004f207:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
        edx = t1611;
        esi = (uintptr_t)(&((struct o_1004e8d0_2 *)arg1)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1004e8d0_2 *)arg1)->f_176))]);
    E_1004f203:;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
E_1004f209:;
    l_11c = 0x3fu;
    *out_eax = eax;
    *out_edx = edx;
    t1612 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)eax, 0x3fu, (*out_edx), out_edx);
    t1613 = (*out_edx);
    eax = t1612;
    edx = t1613;
E_1004f212:;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
        goto L_100523bf;
    }
E_1004f21a:;
    t1614 = *(uint32_t *)&((struct o_1004e8d0_v9056 *)esi)->a_4[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (uint32_t)t1614;
    goto L_1004f2bd;
L_1004f238:;
E_1004f238:;
    if (arg1 == 0)
    {
        goto L_100523bf;
    }
E_1004f247:;
    d1603 = (double)((struct o_1004e8d0_2 *)arg1)->f_110;
    if (d1603 == ((double)g_103295d8))
    {
        edx = arg1;
        goto L_100523bf;
    }
E_1004f260:;
    t1604 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_110;
    *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_110 = (uint32_t)t1604;
    t1605 = ((struct o_1004e8d0_2 *)arg1)->f_114;
    ((struct o_1004e8d0_v8227 *)ebx)->f_114 = t1605;
    if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
    {
        edx = t1605;
        esi = (uintptr_t)(&((struct o_1004e8d0_2 *)arg1)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1004e8d0_2 *)arg1)->f_176))]);
    E_1004f291:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
        edx = t1605;
        esi = (uintptr_t)(&((struct o_1004e8d0_2 *)arg1)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1004e8d0_2 *)arg1)->f_176))]);
    E_1004f28d:;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
E_1004f293:;
    l_11c = 0x40u;
    *out_eax = eax;
    *out_edx = edx;
    t1606 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)eax, 0x40u, (*out_edx), out_edx);
    t1607 = (*out_edx);
    eax = t1606;
    edx = t1607;
E_1004f29c:;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
        goto L_100523bf;
    }
E_1004f2a4:;
    t1608 = *(uint32_t *)&((struct o_1004e8d0_v9088 *)esi)->a_8[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (uint32_t)t1608;
    goto L_1004f2bd;
L_1004f2db:;
E_1004f2db:;
    t1598 = *(uint32_t *)&((struct o_1004e8d0_v9093 *)ebp)->f_4;
    *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1598;
    eax = (((struct o_1004e8d0_v9093 *)ebp)->f_0 >> 0xdu) & 0x3fu;
    edx = t1598;
    esi = (uintptr_t)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((((struct o_1004e8d0_v9093 *)ebp)->f_0 >> 0xdu) & 0x3fu)) * XI_BY(4, 12)));
L_1004f32b:;
E_1004f32b:;
    t1599 = *(uint32_t *)&((struct o_1003ba20_v421 *)ebp)->f_8;
    l_11c = t1599;
    *out_edx = edx;
    Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t1599), pnx_st, pnx_top, pnx_fcw, out_edx);
    t1600 = (*out_edx);
    d1601 = xi_fpop(pnx_st, pnx_top);
    edx = t1600;
    x0 = d1601;
E_1004f334:;
    d1602 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d1602);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_1004f2f5:;
E_1004f2f5:;
    t1597 = *(uint32_t *)&((struct o_1004e8d0_v9093 *)ebp)->f_4;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)] = (uint32_t)t1597;
    eax = (((struct o_1004e8d0_v9093 *)ebp)->f_0 >> 0xdu) & 0x3fu;
    edx = t1597;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)((((struct o_1004e8d0_v9093 *)ebp)->f_0 >> 0xdu) & 0x3fu)]);
    goto L_1004f32b;
L_1004f311:;
E_1004f311:;
    t1596 = *(uint32_t *)&((struct o_1004e8d0_v9093 *)ebp)->f_4;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)] = (uint32_t)t1596;
    eax = (((struct o_1004e8d0_v9093 *)ebp)->f_0 >> 0xdu) & 0x3fu;
    edx = t1596;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)((((struct o_1004e8d0_v9093 *)ebp)->f_0 >> 0xdu) & 0x3fu)]);
    goto L_1004f32b;
L_1004f340:;
E_1004f340:;
    d1581 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_54) - cow_bits2f((uint32_t)loc_d0));
    l_5c.f_0 = (float)((float)((double)((float)d1581)));
    d1582 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_58) - cow_bits2f((uint32_t)loc_cc));
    l_58.f_0 = (float)((float)((double)((float)d1582)));
    d1583 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_5c) - cow_bits2f((uint32_t)loc_c8));
    *(uint32_t *)&l_fc.f_0 = (uint32_t)cow_f2bits((double)((float)d1581));
    *(uint32_t *)&l_f8 = (uint32_t)cow_f2bits((double)((float)d1582));
    l_11c = (uintptr_t)(&l_fc);
    l_54.f_0 = (float)((float)((double)((float)d1583)));
    *(uint32_t *)&l_f4 = (uint32_t)cow_f2bits((double)((float)d1583));
    *out_eax = (uintptr_t)(&l_fc);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t1584 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t1585 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t1584)->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&l_fc));
    t1586 = (*out_edx);
    eax = t1585;
    edx = t1586;
E_1004f39e:;
    t1587 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)ebp)->f_4;
    l_11c = t1587;
    Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t1587), pnx_st, pnx_top, pnx_fcw, out_edx);
    d1588 = xi_fpop(pnx_st, pnx_top);
    x0 = d1588;
E_1004f3a7:;
    d1589 = xi_fr(pnx_fcw, ((double)l_fc.f_0) * x0);
    l_fc.f_0 = (float)((float)((double)((float)d1589)));
    d1590 = xi_fr(pnx_fcw, ((double)l_f8) * x0);
    l_f8 = (float)((float)((double)((float)d1590)));
    d1591 = xi_fr(pnx_fcw, x0 * ((double)l_f4));
    l_f4 = (float)((float)((double)((float)d1591)));
    t1592 = *((uint32_t *)ebp);
    d1593 = xi_fr(pnx_fcw, ((double)((float)d1589)) + ((double)(*(float *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)) * XI_BY(4, 12)))));
    *(float *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((t1592 >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = (float)((float)d1593);
    d1594 = xi_fr(pnx_fcw, ((double)((float)d1590)) + ((double)((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)]));
    ((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (float)((float)d1594);
    d1595 = xi_fr(pnx_fcw, ((double)((float)d1591)) + ((double)((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)]));
    ((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (float)((float)d1595);
    edx = (t1592 >> 0xdu) & 0x3fu;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)((float)d1589);
    loc_f8_f = (double)((float)d1590);
    loc_f4_f = (double)((float)d1591);
    goto L_100523bf;
L_1004f40e:;
E_1004f40e:;
    *out_eax = eax;
    *out_edx = loc_108;
    t1532 = (XI_AT(-284) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(loc_108 + 0x30u), (*out_edx), out_edx));
    t1533 = (*out_edx);
    eax = t1532;
    edx = t1533;
E_1004f41a:;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
        goto L_100523bf;
    }
E_1004f422:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = *((uintptr_t *)eax);
    t1534 = *((uintptr_t *)eax);
    t1535 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v9170 *)t1534)->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
    t1536 = (*out_ecx);
    t1537 = (*out_edx);
    eax = t1535;
    ecx = t1536;
    edx = t1537;
E_1004f42c:;
    l_11c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1538 = (XiZone_FindSubArea(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t1539 = (*out_edx);
    eax = t1538;
    edx = t1539;
E_1004f432:;
    l_100 = eax;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
        goto L_100523bf;
    }
    esi = eax;
E_1004f443:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1540 = (XiArea_GetCharaMainLightCol(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t1540;
E_1004f44a:;
    *(uint32_t *)&l_ec.f_0 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
    t1541 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_4;
    *(uint32_t *)&l_e8 = (uint32_t)t1541;
    t1542 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_8;
    *(uint32_t *)&l_e4 = (uint32_t)t1542;
    *out_eax = t1542;
    *out_edx = t1541;
    t1543 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t1544 = (Env_GetColorPtr84(esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t1545 = (*out_edx);
    eax = t1544;
    edx = t1545;
E_1004f465:;
    d1546 = xi_fr(pnx_fcw, ((double)l_ec.f_0) + ((double)((struct o_10003890_v392 *)eax)->f_0));
    l_ec.f_0 = (float)((float)((double)((float)d1546)));
    d1547 = xi_fr(pnx_fcw, ((double)l_e8) + ((double)((struct o_10003890_v392 *)eax)->f_4));
    l_e8 = (float)((float)((double)((float)d1547)));
    d1548 = xi_fr(pnx_fcw, ((double)l_e4) + ((double)((struct o_10003890_v392 *)eax)->f_8));
    l_e4 = (float)((float)((double)((float)d1548)));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t1549 = XiZone_TestHeadFlag(0u, (struct o_10188b10_1 *)((struct o_1004e8d0_v9219 *)esi), (*out_eax), (struct o_10188b10_1 *)((struct o_1004e8d0_v9219 *)esi), out_edx);
    t1550 = (*out_edx);
    eax = t1549;
    edx = t1550;
E_1004f48c:;
    if (((uint8_t)eax) == 0u)
    {
        loc_ec = *(uint32_t *)&l_ec.f_0;
        loc_e8 = *(uint32_t *)&l_e8;
        loc_e4 = *(uint32_t *)&l_e4;
    }
    else
    {
    E_1004f494:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t1551 = (XiArea_GetCharaSubLightCol(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        eax = t1551;
    E_1004f49b:;
        *(uint32_t *)&l_fc.f_0 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
        t1552 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_4;
        *(uint32_t *)&l_f8 = (uint32_t)t1552;
        t1553 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_8;
        *(uint32_t *)&l_f4 = (uint32_t)t1553;
        *out_eax = t1553;
        t1554 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
        {
            pnx_callee_eax = (*out_eax);
            t1555 = (Env_GetColorPtr84(esi, &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t1555;
    E_1004f4b6:;
        d1556 = xi_fr(pnx_fcw, ((double)l_fc.f_0) + ((double)((struct o_10003890_v392 *)eax)->f_0));
        l_fc.f_0 = (float)((float)((double)((float)d1556)));
        d1557 = xi_fr(pnx_fcw, ((double)l_f8) + ((double)((struct o_10003890_v392 *)eax)->f_4));
        l_f8 = (float)((float)((double)((float)d1557)));
        d1558 = xi_fr(pnx_fcw, ((double)l_f4) + ((double)((struct o_10003890_v392 *)eax)->f_8));
        l_11c = (uintptr_t)(&l_ec);
        *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_ec);
        l_f4 = (float)((float)((double)((float)d1558)));
        XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_38_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)(&l_ec), (uintptr_t)(&l_ec));
        d1559 = xi_fpop(pnx_st, pnx_top);
        x0 = d1559;
    E_1004f4eb:;
        *(float *)((unsigned char *)&l_104) = (float)((float)((double)((float)x0)));
        l_11c = (uintptr_t)(&l_fc);
        *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_fc);
        *out_eax = (uintptr_t)(&l_fc);
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t1560 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t1561 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t1560)->a_0[0].f_38_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)(&l_fc), (uintptr_t)(&l_fc));
        t1562 = (*out_edx);
        d1563 = xi_fpop(pnx_st, pnx_top);
        eax = t1561;
        edx = t1562;
        x0 = d1563;
    E_1004f504:;
        d1564 = (double)(*(float *)((unsigned char *)&l_104));
        if ((xi_fsw(x0, d1564, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, d1564, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
        }
        else
        {
        E_1004f511:;
            t1565 = *(uint32_t *)&l_fc.f_0;
            *(uint32_t *)&l_ec.f_0 = (uint32_t)t1565;
            t1566 = *(uint32_t *)&l_f8;
            *(uint32_t *)&l_e8 = (uint32_t)t1566;
            t1567 = *(uint32_t *)&l_f4;
            *(uint32_t *)&l_e4 = (uint32_t)t1567;
            eax = t1567;
            edx = t1566;
            loc_ec = t1565;
            loc_e8 = t1566;
            loc_e4 = t1567;
        }
    }
E_1004f529:;
    t1568 = ((struct o_1004e8d0_v8227 *)ebx)->f_fa_1;
    l_104 = (struct o_1004e8d0_v8835 *)t1568;
    d1569 = xi_fr(pnx_fcw, ((double)((int32_t)t1568)) * cow_bits2f((uint32_t)loc_ec));
    if (!(d1569 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1569, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t1568;
        x0 = d1569;
    E_1004f550:;
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, x0);
        t1570 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t1571 = (*out_ecx);
        eax = t1570;
        ecx = t1571;
    E_1004f555:;
        eax = (uint8_t)eax;
        loc_e8 = *(uint32_t *)&l_e8;
        loc_e4 = *(uint32_t *)&l_e4;
    }
    else
    {
        ecx = t1568;
        x0 = d1569;
    E_1004f54a:;
        eax = 0u;
    }
E_1004f55a:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_fa_1 = (uint8_t)((uint8_t)eax);
    t1572 = ((struct o_1004e8d0_v8227 *)ebx)->f_f9_1;
    l_104 = (struct o_1004e8d0_v8835 *)t1572;
    d1573 = xi_fr(pnx_fcw, ((double)((int32_t)t1572)) * cow_bits2f((uint32_t)loc_e8));
    if (!(d1573 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1573, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        edx = t1572;
        x0 = d1573;
    E_1004f587:;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t1574 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t1575 = (*out_ecx);
        t1576 = (*out_edx);
        eax = t1574;
        ecx = t1575;
        edx = t1576;
    E_1004f58c:;
        eax = (uint8_t)eax;
        loc_e4 = *(uint32_t *)&l_e4;
    }
    else
    {
        edx = t1572;
        x0 = d1573;
    E_1004f581:;
        eax = 0u;
    }
E_1004f591:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_f9_1 = (uint8_t)((uint8_t)eax);
    t1577 = ((struct o_1004e8d0_v8227 *)ebx)->f_f8_1;
    l_104 = (struct o_1004e8d0_v8835 *)t1577;
    eax = t1577;
    x0 = (double)((int32_t)t1577);
L_1004f722:;
E_1004f722:;
    d1578 = xi_fr(pnx_fcw, x0 * cow_bits2f((uint32_t)loc_e4));
    if (!(d1578 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1578, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d1578;
    E_1004f742:;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t1579 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t1580 = (*out_edx);
        eax = t1579;
        edx = t1580;
    E_1004f747:;
        ((struct o_1004e8d0_v8227 *)ebx)->f_f8_1 = (uint8_t)((uint8_t)eax);
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
        x0 = d1578;
    E_1004f733:;
        ((struct o_1004e8d0_v8227 *)ebx)->f_f8_1 = (uint8_t)0u;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_1004f5ac:;
E_1004f5ac:;
    l_100 = g_1065cb04;
    if (g_1065cb04 == 0)
    {
        goto L_100523bf;
    }
    esi = g_1065cb04;
E_1004f5be:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1494 = (XiArea_GetCharaMainLightCol(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t1494;
E_1004f5c5:;
    *(uint32_t *)&l_ec.f_0 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
    t1495 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_4;
    *(uint32_t *)&l_e8 = (uint32_t)t1495;
    t1496 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_8;
    *(uint32_t *)&l_e4 = (uint32_t)t1496;
    *out_eax = t1496;
    *out_edx = t1495;
    t1497 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t1498 = (Env_GetColorPtr84(esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t1499 = (*out_edx);
    eax = t1498;
    edx = t1499;
E_1004f5e0:;
    d1500 = xi_fr(pnx_fcw, ((double)l_ec.f_0) + ((double)((struct o_10003890_v392 *)eax)->f_0));
    l_ec.f_0 = (float)((float)((double)((float)d1500)));
    d1501 = xi_fr(pnx_fcw, ((double)l_e8) + ((double)((struct o_10003890_v392 *)eax)->f_4));
    l_e8 = (float)((float)((double)((float)d1501)));
    d1502 = xi_fr(pnx_fcw, ((double)l_e4) + ((double)((struct o_10003890_v392 *)eax)->f_8));
    l_e4 = (float)((float)((double)((float)d1502)));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t1503 = XiZone_TestHeadFlag(0u, (struct o_10188b10_1 *)((struct o_1004e8d0_v9219 *)esi), (*out_eax), (struct o_10188b10_1 *)((struct o_1004e8d0_v9219 *)esi), out_edx);
    t1504 = (*out_edx);
    eax = t1503;
    edx = t1504;
E_1004f607:;
    if (((uint8_t)eax) == 0u)
    {
        loc_ec = *(uint32_t *)&l_ec.f_0;
        loc_e8 = *(uint32_t *)&l_e8;
        loc_e4 = *(uint32_t *)&l_e4;
    }
    else
    {
    E_1004f60f:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t1505 = (XiArea_GetCharaSubLightCol(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        eax = t1505;
    E_1004f616:;
        *(uint32_t *)&l_fc.f_0 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
        t1506 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_4;
        *(uint32_t *)&l_f8 = (uint32_t)t1506;
        t1507 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_8;
        *(uint32_t *)&l_f4 = (uint32_t)t1507;
        *out_eax = t1507;
        t1508 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
        {
            pnx_callee_eax = (*out_eax);
            t1509 = (Env_GetColorPtr84(esi, &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t1509;
    E_1004f631:;
        d1510 = xi_fr(pnx_fcw, ((double)l_fc.f_0) + ((double)((struct o_10003890_v392 *)eax)->f_0));
        l_fc.f_0 = (float)((float)((double)((float)d1510)));
        d1511 = xi_fr(pnx_fcw, ((double)l_f8) + ((double)((struct o_10003890_v392 *)eax)->f_4));
        l_f8 = (float)((float)((double)((float)d1511)));
        d1512 = xi_fr(pnx_fcw, ((double)l_f4) + ((double)((struct o_10003890_v392 *)eax)->f_8));
        l_11c = (uintptr_t)(&l_ec);
        *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_ec);
        l_f4 = (float)((float)((double)((float)d1512)));
        XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_38_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)(&l_ec), (uintptr_t)(&l_ec));
        d1513 = xi_fpop(pnx_st, pnx_top);
        x0 = d1513;
    E_1004f666:;
        *(float *)((unsigned char *)&l_104) = (float)((float)((double)((float)x0)));
        l_11c = (uintptr_t)(&l_fc);
        *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_fc);
        *out_eax = (uintptr_t)(&l_fc);
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t1514 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t1515 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t1514)->a_0[0].f_38_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)(&l_fc), (uintptr_t)(&l_fc));
        t1516 = (*out_edx);
        d1517 = xi_fpop(pnx_st, pnx_top);
        eax = t1515;
        edx = t1516;
        x0 = d1517;
    E_1004f67f:;
        d1518 = (double)(*(float *)((unsigned char *)&l_104));
        if ((xi_fsw(x0, d1518, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, d1518, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8;
            loc_e4 = *(uint32_t *)&l_e4;
        }
        else
        {
        E_1004f68c:;
            t1519 = *(uint32_t *)&l_fc.f_0;
            *(uint32_t *)&l_ec.f_0 = (uint32_t)t1519;
            t1520 = *(uint32_t *)&l_f8;
            *(uint32_t *)&l_e8 = (uint32_t)t1520;
            t1521 = *(uint32_t *)&l_f4;
            *(uint32_t *)&l_e4 = (uint32_t)t1521;
            eax = t1521;
            edx = t1520;
            loc_ec = t1519;
            loc_e8 = t1520;
            loc_e4 = t1521;
        }
    }
E_1004f6a4:;
    t1522 = ((struct o_1004e8d0_v8227 *)ebx)->f_fa_1;
    l_104 = (struct o_1004e8d0_v8835 *)t1522;
    d1523 = xi_fr(pnx_fcw, ((double)((int32_t)t1522)) * cow_bits2f((uint32_t)loc_ec));
    if (!(d1523 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1523, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t1522;
        x0 = d1523;
    E_1004f6cb:;
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, x0);
        t1524 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t1525 = (*out_ecx);
        eax = t1524;
        ecx = t1525;
    E_1004f6d0:;
        eax = (uint8_t)eax;
        loc_e8 = *(uint32_t *)&l_e8;
        loc_e4 = *(uint32_t *)&l_e4;
    }
    else
    {
        ecx = t1522;
        x0 = d1523;
    E_1004f6c5:;
        eax = 0u;
    }
E_1004f6d5:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_fa_1 = (uint8_t)((uint8_t)eax);
    t1526 = ((struct o_1004e8d0_v8227 *)ebx)->f_f9_1;
    l_104 = (struct o_1004e8d0_v8835 *)t1526;
    d1527 = xi_fr(pnx_fcw, ((double)((int32_t)t1526)) * cow_bits2f((uint32_t)loc_e8));
    if (!(d1527 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1527, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        edx = t1526;
        x0 = d1527;
    E_1004f702:;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t1528 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t1529 = (*out_ecx);
        t1530 = (*out_edx);
        eax = t1528;
        ecx = t1529;
        edx = t1530;
    E_1004f707:;
        eax = (uint8_t)eax;
        loc_e4 = *(uint32_t *)&l_e4;
    }
    else
    {
        edx = t1526;
        x0 = d1527;
    E_1004f6fc:;
        eax = 0u;
    }
E_1004f70c:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_f9_1 = (uint8_t)((uint8_t)eax);
    t1531 = ((struct o_1004e8d0_v8227 *)ebx)->f_f8_1;
    l_104 = (struct o_1004e8d0_v8835 *)t1531;
    eax = t1531;
    x0 = (double)((int32_t)t1531);
    goto L_1004f722;
L_1004f757:;
E_1004f757:;
    t1493 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_f8_4;
    *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1493;
    goto L_100523bf;
L_1004f76b:;
E_1004f76b:;
    *out_eax = eax;
    *out_edx = loc_108;
    t1485 = (XI_AT(-284) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(loc_108 + 0x30u), (*out_edx), out_edx));
    t1486 = (*out_edx);
    eax = t1485;
    edx = t1486;
E_1004f777:;
    if (eax == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
        esi = eax;
    E_1004f781:;
        *out_edx = edx;
        ((XI_AT(-284) ElemFog_UpdateTransform(0u, ebx, eax, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t1487 = (*out_edx);
        edx = t1487;
    E_1004f788:;
        t1488 = l_f0;
        l_11c = t1488;
        ((XI_AT(-288) XiSkeletonActor_GetFootMarkMatrix(((struct o_100d59a0_v6 **)esi), (struct o_100d59a0_1 *)t1488, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    E_1004f794:;
        t1489 = l_f0;
        l_11c = t1489;
        *(uint32_t *)&l_120 = (uint32_t)(ebx + 0x60u);
        *(uint32_t *)&l_124 = (uint32_t)(ebx + 0x60u);
        XI_CALL_AT(-280, (uintptr_t)(*(uintptr_t *)((unsigned char *)(((struct o_10027de0_v40 *)g_1047cf7c)->f_0) + XI_BY(0x20, 0x40))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(ebx + 0x60u), (uintptr_t)(ebx + 0x60u), (uintptr_t)t1489);
    E_1004f7af:;
        t1490 = ((struct o_1004e8d0_v9470 *)esi)->f_63c;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_54 = (uint32_t)t1490;
        t1491 = *(uint32_t *)&((struct o_1004e8d0_v9470 *)esi)->f_640;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_58 = (uint32_t)t1491;
        t1492 = *(uint32_t *)&((struct o_1004e8d0_v9470 *)esi)->f_644;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_5c = (uint32_t)t1492;
        ((struct o_1004e8d0_v8227 *)ebx)->f_187 = (uint8_t)0u;
        edx = t1490;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_1004f7d6:;
E_1004f7d6:;
    *out_eax = eax;
    t1465 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
    eax = t1465;
E_1004f7dd:;
    if (eax == 0)
    {
        eax = ebx + 0x54u;
    E_1004f805:;
        *(uint32_t *)&l_fc.f_0 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
        t1470 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_4;
        *(uint32_t *)&l_f8 = (uint32_t)t1470;
        t1471 = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_8;
        *(uint32_t *)&l_f4 = (uint32_t)t1471;
        loc_fc = *(uint32_t *)&((struct o_1004e8d0_v9198 *)eax)->f_0;
        loc_f8 = t1470;
        loc_f4 = t1471;
    }
    else
    {
        eax = ebx + 0x54u;
    E_1004f7e4:;
        l_11c = eax;
        *out_eax = eax;
        *out_edx = g_1047cf7c;
        t1466 = g_1047cf7c;
        t1467 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t1468 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
        t1469 = (*out_edx);
        eax = t1468;
        edx = t1469;
        esi = t1467;
    E_1004f7f4:;
        *(uint32_t *)&l_120 = (uint32_t)eax;
        *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_fc);
        XI_CALL_AT(-280, (uintptr_t)((struct o_1002dc10_v2433 *)esi)->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_fc), (uintptr_t)eax, (uintptr_t)l_11c);
    E_1004f803:;
        loc_fc = *(uint32_t *)&l_fc.f_0;
        loc_f8 = *(uint32_t *)&l_f8;
        loc_f4 = *(uint32_t *)&l_f4;
    }
E_1004f819:;
    d1472 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_f8) - ((double)g_1032961c));
    *(uint32_t *)&l_e8 = (uint32_t)loc_f8;
    *(uint32_t *)&l_ec.f_0 = (uint32_t)loc_fc;
    l_f8 = (float)((float)((double)((float)d1472)));
    d1473 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_f8) + ((double)g_1032a3e8));
    *(uint32_t *)&l_e4 = (uint32_t)loc_f4;
    l_11c = (uintptr_t)(&l_50);
    *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_ec);
    l_e8 = (float)((float)((double)((float)d1473)));
    *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_fc);
    *out_eax = (uintptr_t)(&l_fc);
    *out_edx = (uintptr_t)(&l_ec);
    {
        *out_ecx = g_10631f24;
        t1474 = (XI_AT(-296) KO_LineCollision_PfPfiii_10181590((*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_10054f80_0 *)(&l_fc), out_ecx, out_edx, (struct o_10056390_t3 *)(&l_ec), (struct o_10063160_0 *)(&l_50)));
    }
    t1475 = (*out_edx);
    eax = t1474;
    edx = t1475;
E_1004f86a:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_1004f872:;
        *out_eax = eax;
        *out_edx = edx;
        t1476 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
        t1477 = (*out_edx);
        eax = t1476;
        edx = t1477;
    E_1004f879:;
        if (eax == 0)
        {
        E_1004f8c2:;
            t1482 = *(uint32_t *)&l_50.f_0;
            t1483 = *(uint32_t *)&l_48;
            t1484 = l_4c.f_0;
            *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_54 = (uint32_t)t1482;
            *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_58 = (uint32_t)t1484;
            *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_5c = (uint32_t)t1483;
            edx = t1484;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
        E_1004f87d:;
            *out_eax = eax;
            t1478 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
            eax = t1478;
        E_1004f884:;
            esi = eax;
            edi = l_f0;
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t1479 = l_f0;
            l_11c = t1479;
            XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)t1479);
            esi = t1479;
        E_1004f8a1:;
            l_11c = (uintptr_t)(&l_50);
            *(uint32_t *)&l_120 = (uint32_t)esi;
            *(uint32_t *)&l_124 = (uint32_t)(ebx + 0x54u);
            *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t1480 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t1480)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(ebx + 0x54u), (uintptr_t)esi, (uintptr_t)(&l_50));
            t1481 = (*out_edx);
            edx = t1481;
        E_1004f8b9:;
            edi = l_dc.f_0;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    goto L_100523bf;
L_1004f8e5:;
E_1004f8e5:;
    if (arg1 == 0)
    {
        goto L_100523bf;
    }
E_1004f8f4:;
    if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
    {
    E_1004f904:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
    E_1004f900:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1004f906:;
    l_11c = (uint32_t)((uint32_t)eax + 0x30u);
    *out_edx = (uintptr_t)((struct o_1004e8d0_v9579 *)loc_108);
    AttachNotify_CopyFields((struct o_1003c740_0 *)(&((struct o_1004e8d0_v9579 *)loc_108)->a_30[0]), (uint32_t)eax + 0x30u, out_edx);
    t1431 = (*out_edx);
    edx = t1431;
    esi = (uintptr_t)(&((struct o_1004e8d0_v9579 *)loc_108)->a_30[0]);
E_1004f918:;
    if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
    {
        eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
    E_1004f92d:;
        ecx = 0u;
    }
    else
    {
        eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
    E_1004f929:;
        ecx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1004f92f:;
    if (eax == 0)
    {
    E_1004f93b:;
        l_104 = 0;
        loc_104 = 0u;
    }
    else
    {
    E_1004f933:;
        l_104 = (struct o_1004e8d0_v8835 *)((struct o_10005a40_v6146 *)eax)->f_0;
        edx = ((struct o_10005a40_v6146 *)eax)->f_0;
        loc_104 = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
E_1004f943:;
    *out_eax = eax;
    *out_edx = edx;
    t1432 = (XI_AT(-284) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&((struct o_10041af0_v6 *)ecx)->a_0[12]), (*out_edx), out_edx));
    t1433 = (*out_edx);
    eax = t1432;
    edx = t1433;
E_1004f94b:;
    l_100 = eax;
    *out_eax = (uintptr_t)l_104;
    *out_edx = edx;
    t1434 = l_104;
    t1435 = (XI_AT(-284) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&t1434->p_30), (*out_edx), out_edx));
    t1436 = (*out_edx);
    eax = t1435;
    edx = t1436;
E_1004f95b:;
    l_11c = eax;
    *out_eax = eax;
    *out_edx = edx;
    t1437 = (XI_AT(-288) CMoAttachments_SetCaster(esi, (struct o_1003b7b0_1 *)eax, (*out_edx), &pnx_callee_eax, out_edx));
    t1438 = (*out_edx);
    eax = t1437;
    edx = t1438;
E_1004f963:;
    t1439 = l_100;
    l_11c = t1439;
    *out_eax = eax;
    t1440 = (XI_AT(-288) CMoAttachments_SetTarget(esi, (struct o_1003b830_1 *)t1439, (*out_edx), &pnx_callee_eax, out_edx));
    eax = t1440;
E_1004f96f:;
    if (!(((uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_10c >> 0x17u) & 1u))
    {
        ecx = ebx;
        edx = (uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_10c >> 0x17u;
        goto L_1004fa7d;
    }
    ecx = ebx;
    edx = (uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_10c >> 0x17u;
E_1004f983:;
    *out_eax = eax;
    *out_edx = edx;
    t1441 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ecx, (*out_eax), (struct o_100473f0_1 *)ecx, (*out_edx), out_edx);
    t1442 = (*out_edx);
    eax = t1441;
    edx = t1442;
E_1004f988:;
    if (eax != 0)
    {
    E_1004f990:;
        *out_eax = eax;
        *out_edx = edx;
        t1443 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)arg1, (*out_eax), (struct o_100473f0_1 *)arg1, (*out_edx), out_edx);
        t1444 = (*out_edx);
        eax = t1443;
        edx = t1444;
    E_1004f99c:;
        if (eax != 0)
        {
        E_1004f9a4:;
            *out_eax = eax;
            *out_edx = edx;
            t1445 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)arg1, (*out_eax), (struct o_100473f0_1 *)arg1, (*out_edx), out_edx);
            t1446 = (*out_edx);
            eax = t1445;
            edx = t1446;
        E_1004f9b0:;
            *out_eax = eax;
            t1447 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
            esi = eax;
            eax = t1447;
        E_1004f9b9:;
            edi = eax;
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            if (((struct o_1004e8d0_2 *)arg1)->f_100 == 0u)
            {
            E_1004f9df:;
                eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
            }
            else
            {
            E_1004f9d5:;
                eax = ((struct o_1004e8d0_2 *)arg1)->f_100;
            }
        E_1004f9e5:;
            if (eax == 0)
            {
            E_1004f9ed:;
                ecx = 0u;
            }
            else
            {
            E_1004f9e9:;
                ecx = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004f9ef:;
            if (((struct o_1004e8d0_v8227 *)ebx)->f_100 == 0)
            {
            E_1004f9fb:;
                eax = ((struct o_1004e8d0_v8227 *)ebx)->f_fc;
            }
            else
            {
                eax = ((struct o_1004e8d0_v8227 *)ebx)->f_100;
            E_1004f9f9:;
            }
        E_1004fa01:;
            if (eax == 0)
            {
            E_1004fa09:;
                eax = 0u;
            }
            else
            {
            E_1004fa05:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004fa0b:;
            t1448 = ((struct o_1004e8d0_v9693 *)ecx)->f_78;
            ((struct o_1004e8d0_v9693 *)eax)->f_78 = t1448;
            t1449 = ((struct o_1004e8d0_v9693 *)ecx)->f_7c;
            ((struct o_1004e8d0_v9693 *)eax)->f_7c = t1449;
            t1450 = ((struct o_1004e8d0_v9693 *)ecx)->f_80;
            ((struct o_1004e8d0_v9693 *)eax)->f_80 = t1450;
            if (((struct o_1004e8d0_2 *)arg1)->f_100 == 0u)
            {
            E_1004fa2d:;
                eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
            }
            else
            {
                eax = ((struct o_1004e8d0_2 *)arg1)->f_100;
            E_1004fa2b:;
            }
        E_1004fa33:;
            if (eax == 0)
            {
            E_1004fa3b:;
                ecx = 0u;
            }
            else
            {
            E_1004fa37:;
                ecx = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004fa3d:;
            if (((struct o_1004e8d0_v8227 *)ebx)->f_100 == 0)
            {
            E_1004fa49:;
                eax = ((struct o_1004e8d0_v8227 *)ebx)->f_fc;
            }
            else
            {
                eax = ((struct o_1004e8d0_v8227 *)ebx)->f_100;
            E_1004fa47:;
            }
        E_1004fa4f:;
            if (eax == 0)
            {
            E_1004fa57:;
                eax = 0u;
            }
            else
            {
            E_1004fa53:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004fa59:;
            t1451 = ((struct o_1004e8d0_v9712 *)ecx)->f_84;
            t1452 = l_dc.f_0;
            ((struct o_1004e8d0_v9712 *)eax)->f_84 = t1451;
            t1453 = ((struct o_1004e8d0_v9712 *)ecx)->f_88;
            ((struct o_1004e8d0_v9712 *)eax)->f_88 = t1453;
            t1454 = ((struct o_1004e8d0_v9712 *)ecx)->f_8c;
            ((struct o_1004e8d0_v9712 *)eax)->f_8c = t1454;
            edi = t1452;
        }
    }
L_1004fc49:;
E_1004fc49:;
    d1459 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_54) + ((double)((struct o_1004e8d0_2 *)arg1)->f_54));
    ((struct o_1004e8d0_v8227 *)ebx)->f_54 = (float)((float)d1459);
    d1460 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_2 *)arg1)->f_58) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_58));
    ((struct o_1004e8d0_v8227 *)ebx)->f_58 = (float)((float)d1460);
    d1461 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_2 *)arg1)->f_5c) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_5c));
    ((struct o_1004e8d0_v8227 *)ebx)->f_5c = (float)((float)d1461);
    t1462 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_54;
    l_d0.f_0 = t1462;
    t1463 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_58;
    *(&l_d0.a_4[0]) = t1463;
    t1464 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_5c;
    *(&l_d0.a_4[1]) = t1464;
    edx = t1462;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = t1462;
    loc_cc = t1463;
    loc_c8 = t1464;
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_1004fa7d:;
E_1004fa7d:;
    *out_eax = eax;
    *out_edx = edx;
    t1455 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ecx, (*out_eax), (struct o_100473f0_1 *)ecx, (*out_edx), out_edx);
    t1456 = (*out_edx);
    eax = t1455;
    edx = t1456;
E_1004fa82:;
    if (eax != 0)
    {
        goto L_1004fc49;
    }
E_1004fa8a:;
    *out_eax = eax;
    *out_edx = edx;
    t1457 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)arg1, (*out_eax), (struct o_100473f0_1 *)arg1, (*out_edx), out_edx);
    t1458 = (*out_edx);
    eax = t1457;
    edx = t1458;
E_1004fa98:;
    if (eax == 0)
    {
        goto L_1004fc49;
    }
E_1004faa0:;
    if (((struct o_1004e8d0_2 *)arg1)->f_100 == 0u)
    {
    E_1004faae:;
        esi = ((struct o_1004e8d0_2 *)arg1)->f_fc;
    }
    else
    {
        eax = ((struct o_1004e8d0_2 *)arg1)->f_100;
    E_1004faaa:;
        esi = eax;
    }
E_1004fab4:;
    if (esi == 0)
    {
        goto L_1004fc3f;
    }
E_1004fabc:;
    eax = ((struct o_100013c0_t3 *)esi)->f_0;
L_1004fc41:;
E_1004fc41:;
    l_11c = eax;
    YmElem_SetAttachDocument((struct o_10044c20_0 *)ebx, eax, out_edx);
    goto L_1004fc49;
L_1004fac3:;
E_1004fac3:;
    if (arg1 == 0)
    {
        goto L_100523bf;
    }
E_1004fad2:;
    if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
    {
        goto L_1004fae9;
    }
    eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
E_1004fade:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_1004fae9;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_1004fae4:;
    eax = (uint32_t)eax + 0x30u;
L_1004faeb:;
E_1004faeb:;
    l_11c = eax;
    *out_edx = arg1;
    AttachNotify_CopyFields((struct o_1003c740_0 *)(&((struct o_1004e8d0_v9579 *)loc_108)->a_30[0]), eax, out_edx);
    t1388 = (uint32_t)(*out_edx);
    edx = t1388;
E_1004faf8:;
    if (((uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_10c & 0x800000u) == 0u)
    {
        eax = ((struct o_1004e8d0_v8227 *)ebx)->f_10c;
        ecx = ebx;
        goto L_1004fc03;
    }
    eax = ((struct o_1004e8d0_v8227 *)ebx)->f_10c;
    ecx = ebx;
E_1004fb0b:;
    *out_eax = eax;
    *out_edx = edx;
    t1389 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ecx, (*out_eax), (struct o_100473f0_1 *)ecx, (*out_edx), out_edx);
    t1390 = (*out_edx);
    eax = t1389;
    edx = t1390;
E_1004fb10:;
    if (eax != 0)
    {
    E_1004fb18:;
        *out_eax = eax;
        *out_edx = edx;
        t1391 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)arg1, (*out_eax), (struct o_100473f0_1 *)arg1, (*out_edx), out_edx);
        t1392 = (*out_edx);
        eax = t1391;
        edx = t1392;
    E_1004fb26:;
        if (eax != 0)
        {
        E_1004fb2e:;
            *out_eax = eax;
            *out_edx = edx;
            t1393 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
            t1394 = (*out_edx);
            eax = t1393;
            edx = t1394;
        E_1004fb35:;
            *out_eax = eax;
            *out_edx = edx;
            {
                *out_ecx = eax;
                t1395 = BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
            }
            t1396 = (*out_edx);
            eax = t1395;
            edx = t1396;
        E_1004fb3c:;
            *out_eax = eax;
            *out_edx = edx;
            t1397 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)arg1, (*out_eax), (struct o_100473f0_1 *)arg1, (*out_edx), out_edx);
            t1398 = (*out_edx);
            eax = t1397;
            edx = t1398;
        E_1004fb43:;
            *out_eax = eax;
            t1399 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
            esi = (uint32_t)eax + 0x30u;
            eax = t1399;
        E_1004fb4f:;
            ((struct o_1003efc0_0 *)eax)->f_30 = ((struct o_1000d950_0 *)esi)->f_0;
            t1400 = ((struct o_1000d950_0 *)esi)->f_4;
            ((struct o_1003efc0_0 *)eax)->f_34 = t1400;
            t1401 = ((struct o_1000d950_0 *)esi)->f_8;
            ((struct o_1003efc0_0 *)eax)->f_38 = t1401;
            *out_eax = (uintptr_t)((struct o_1003efc0_0 *)eax);
            *out_edx = t1401;
            {
                pnx_callee_eax = (*out_eax);
                t1402 = (YmElem_fn_10047450((struct o_100473f0_1 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1403 = (uint32_t)(*out_edx);
            eax = t1402;
            edx = t1403;
        E_1004fb6e:;
            l_104 = (struct o_1004e8d0_v8835 *)eax;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t1404 = (YmElem_fn_10047450((struct o_100473f0_1 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            eax = t1404;
        E_1004fb79:;
            t1405 = *(uint32_t *)&l_104->a_0[0];
            ((struct o_10005a40_v6732 *)eax)->f_0 = t1405;
            *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
            *out_edx = t1405;
            {
                pnx_callee_eax = (*out_eax);
                t1406 = (YmElem_fn_10047450((struct o_100473f0_1 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1407 = (*out_edx);
            eax = t1406;
            edx = t1407;
        E_1004fb88:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t1408 = (YmElem_fn_10047450((struct o_100473f0_1 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1409 = (*out_edx);
            edx = t1409;
            esi = eax;
            eax = t1408;
        E_1004fb91:;
            t1410 = ((struct o_1000d400_0 *)esi)->f_4;
            ((struct o_1000d400_0 *)eax)->f_4 = t1410;
            *out_eax = (uintptr_t)((struct o_1000d400_0 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t1411 = (YmElem_fn_10047450((struct o_100473f0_1 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1412 = (*out_edx);
            eax = t1411;
            edx = t1412;
        E_1004fba3:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t1413 = (YmElem_fn_10047450((struct o_100473f0_1 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            esi = eax;
            eax = t1413;
        E_1004fbac:;
            t1414 = ((struct o_100030c0_v5 *)esi)->f_8;
            ((struct o_100030c0_v5 *)eax)->f_8 = t1414;
            *out_eax = (uintptr_t)((struct o_100030c0_v5 *)eax);
            *out_edx = t1414;
            {
                pnx_callee_eax = (*out_eax);
                t1415 = (YmElem_fn_10047490((struct o_10047490_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1416 = (uint32_t)(*out_edx);
            eax = t1415;
            edx = t1416;
        E_1004fbbe:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t1417 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1418 = (*out_edx);
            edx = t1418;
            esi = eax;
            eax = t1417;
        E_1004fbc7:;
            ((struct o_100013c0_t3 *)eax)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t1419 = (YmElem_fn_10047490((struct o_10047490_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1420 = (*out_edx);
            eax = t1419;
            edx = t1420;
        E_1004fbd7:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t1421 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            esi = eax;
            eax = t1421;
        E_1004fbe0:;
            t1422 = ((struct o_10005a40_v7208 *)esi)->f_4;
            ((struct o_10005a40_v7412 *)eax)->f_4 = t1422;
            *out_eax = (uintptr_t)((struct o_10005a40_v7412 *)eax);
            *out_edx = t1422;
            {
                pnx_callee_eax = (*out_eax);
                t1423 = (YmElem_fn_10047490((struct o_10047490_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t1424 = (*out_edx);
            eax = t1423;
            edx = t1424;
        E_1004fbf2:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t1425 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), pnx_callee_eax);
            }
            esi = eax;
            eax = t1425;
        E_1004fbfb:;
            t1426 = ((struct o_100030c0_v5 *)esi)->f_8;
            ((struct o_100030c0_v5 *)eax)->f_8 = t1426;
        }
    }
    goto L_1004fc49;
L_1004fae9:;
E_1004fae9:;
    eax = 0u;
    goto L_1004faeb;
L_1004fc03:;
E_1004fc03:;
    *out_eax = eax;
    *out_edx = edx;
    t1427 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ecx, (*out_eax), (struct o_100473f0_1 *)ecx, (*out_edx), out_edx);
    t1428 = (*out_edx);
    eax = t1427;
    edx = t1428;
E_1004fc08:;
    if (eax != 0)
    {
        goto L_1004fc49;
    }
E_1004fc0c:;
    *out_eax = eax;
    *out_edx = edx;
    t1429 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)arg1, (*out_eax), (struct o_100473f0_1 *)arg1, (*out_edx), out_edx);
    t1430 = (*out_edx);
    eax = t1429;
    edx = t1430;
E_1004fc18:;
    if (eax == 0)
    {
        goto L_1004fc49;
    }
E_1004fc1c:;
    if (((struct o_1004e8d0_2 *)arg1)->f_100 == 0u)
    {
    E_1004fc31:;
        eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
    }
    else
    {
        ecx = ((struct o_1004e8d0_2 *)arg1)->f_100;
    E_1004fc2d:;
        eax = ecx;
    }
E_1004fc37:;
    if (eax == 0)
    {
        goto L_1004fc3f;
    }
E_1004fc3b:;
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
    goto L_1004fc41;
L_1004fc3f:;
E_1004fc3f:;
    eax = 0u;
    goto L_1004fc41;
L_1004fc85:;
E_1004fc85:;
    if (arg1 != 0)
    {
    E_1004fc94:;
        t1377 = (uintptr_t)(&((struct o_1004e8d0_2 *)arg1)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1004e8d0_2 *)arg1)->f_176))]);
        l_104 = (struct o_1004e8d0_v8835 *)t1377;
        if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
        {
            eax = t1377;
            loc_104 = t1377;
        E_1004fcb1:;
            ecx = 0u;
        }
        else
        {
            eax = t1377;
            ecx = ((struct o_1004e8d0_2 *)arg1)->f_fc;
            loc_104 = t1377;
        E_1004fcad:;
            ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
        }
    E_1004fcb3:;
        l_11c = 2u;
        *out_eax = eax;
        *out_edx = edx;
        t1378 = GeneratorClone_FindRecordByType(((struct o_10049330_0 *)ecx), 2u, (*out_edx), out_edx);
        t1379 = (*out_edx);
        eax = t1378;
        edx = t1379;
    E_1004fcba:;
        if (eax == 0)
        {
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
        E_1004fcc2:;
            t1380 = *(uint32_t *)&l_104->a_0[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
            t1381 = l_104;
            *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1380;
            t1382 = *(uint32_t *)&t1381->a_4[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
            *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)((((struct o_1004e8d0_v10031 *)ebp)->f_0 >> 0xdu) & 0x3fu)] = (uint32_t)t1382;
            t1383 = *(uint32_t *)&t1381->a_8[(int32_t)(((*((uint32_t *)eax)) >> 0xdu) & 0x3fu)];
            *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)((((struct o_1004e8d0_v10031 *)ebp)->f_0 >> 0xdu) & 0x3fu)] = (uint32_t)t1383;
            *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_c[(int32_t)((((struct o_1004e8d0_v10031 *)ebp)->f_0 >> 0xdu) & 0x3fu)] = 0x3f800000u;
            t1384 = ((struct o_1004e8d0_v10031 *)ebp)->f_0;
            d1385 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((((struct o_1004e8d0_v10031 *)ebp)->f_0 >> 0xdu) & 0x3fu)) * XI_BY(4, 12)))) * ((double)((struct o_1004e8d0_v10031 *)ebp)->f_4));
            *(float *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((t1384 >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = (float)((float)d1385);
            d1386 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)((((struct o_1004e8d0_v10031 *)ebp)->f_0 >> 0xdu) & 0x3fu)]) * ((double)((struct o_1004e8d0_v10031 *)ebp)->f_4));
            ((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)((((struct o_1004e8d0_v10031 *)ebp)->f_0 >> 0xdu) & 0x3fu)] = (float)((float)d1386);
            d1387 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)((((struct o_1004e8d0_v10031 *)ebp)->f_0 >> 0xdu) & 0x3fu)]) * ((double)((struct o_1004e8d0_v10031 *)ebp)->f_4));
            ((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)((((struct o_1004e8d0_v10031 *)ebp)->f_0 >> 0xdu) & 0x3fu)] = (float)((float)d1387);
            edx = (t1384 >> 0xdu) & 0x3fu;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    goto L_100523bf;
L_1004fd62:;
E_1004fd62:;
    if (arg1 != 0)
    {
    E_1004fd71:;
        t1374 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_e0;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_e0 = (uint32_t)t1374;
        t1375 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_e4;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_e4 = (uint32_t)t1375;
        t1376 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_e8;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_e8 = (uint32_t)t1376;
        edx = t1376;
    }
    goto L_100523bf;
L_1004fd94:;
E_1004fd94:;
    if (arg1 != 0)
    {
    E_1004fda3:;
        t1371 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_ec;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_ec = (uint32_t)t1371;
        t1372 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_f0;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_f0 = (uint32_t)t1372;
        t1373 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_f4;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_f4 = (uint32_t)t1373;
        edx = t1372;
    }
    goto L_100523bf;
L_1004fdc3:;
E_1004fdc3:;
    if (arg1 != 0)
    {
    E_1004fdd2:;
        d1368 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_2 *)arg1)->f_e0) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e0));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e0 = (float)((float)d1368);
        d1369 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_2 *)arg1)->f_e4) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e4));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e4 = (float)((float)d1369);
        d1370 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_2 *)arg1)->f_e8) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e8));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e8 = (float)((float)d1370);
    }
    goto L_100523bf;
L_1004fe0d:;
E_1004fe0d:;
    if (arg1 != 0)
    {
    E_1004fe1c:;
        d1365 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_2 *)arg1)->f_ec) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_ec));
        ((struct o_1004e8d0_v8227 *)ebx)->f_ec = (float)((float)d1365);
        d1366 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_2 *)arg1)->f_f0) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_f0));
        ((struct o_1004e8d0_v8227 *)ebx)->f_f0 = (float)((float)d1366);
        d1367 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_2 *)arg1)->f_f4) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_f4));
        ((struct o_1004e8d0_v8227 *)ebx)->f_f4 = (float)((float)d1367);
    }
    goto L_100523bf;
L_1004fe57:;
E_1004fe57:;
    if (arg1 != 0)
    {
    E_1004fe66:;
        t1364 = ((struct o_1004e8d0_2 *)arg1)->f_f8;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_f8_4 = (uint32_t)t1364;
        edx = t1364;
    }
    goto L_100523bf;
L_1004fe79:;
E_1004fe79:;
    t1360 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_54;
    *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1360;
    t1361 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_58;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (uint32_t)t1361;
    t1362 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_5c;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_4[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = (uint32_t)t1362;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_c[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = 0u;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_10[(int32_t)(((*((uint32_t *)ebp)) >> 0xdu) & 0x3fu)] = 0u;
    t1363 = *((uint32_t *)ebp);
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_14[(int32_t)((t1363 >> 0xdu) & 0x3fu)] = 0u;
    edx = (t1363 >> 0xdu) & 0x3fu;
    goto L_100523bf;
L_1004fed3:;
E_1004fed3:;
    if (arg1 != 0)
    {
    E_1004fee2:;
        l_11c = 0x4eu;
        *out_eax = arg1;
        *out_edx = edx;
        t1355 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)loc_108, 0x4eu, (*out_edx), out_edx);
        t1356 = (*out_edx);
        eax = t1355;
        edx = t1356;
    E_1004feed:;
        if (eax == 0)
        {
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
            esi = eax;
        E_1004fef7:;
            if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
            {
                eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
            E_1004ff0c:;
                ecx = 0u;
            }
            else
            {
                eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
            E_1004ff08:;
                ecx = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004ff0e:;
            l_11c = 0x4eu;
            *out_eax = eax;
            *out_edx = edx;
            t1357 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)ecx, 0x4eu, (*out_edx), out_edx);
            t1358 = (*out_edx);
            eax = t1357;
            edx = t1358;
        E_1004ff15:;
            if (eax == 0)
            {
                loc_10c = l_10c.f_0;
                loc_110 = l_110.f_0;
                loc_114 = l_114.f_0;
                loc_118 = l_118.f_0;
                loc_108 = l_108;
                loc_dc = l_dc.f_0;
                loc_f0 = l_f0;
                loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
                loc_98_f = (double)l_98.f_0;
                loc_d0 = l_d0.f_0;
                loc_cc = *(&l_d0.a_4[0]);
                loc_c8 = *(&l_d0.a_4[1]);
                loc_fc_f = (double)l_fc.f_0;
                loc_f8_f = (double)l_f8;
                loc_f4_f = (double)l_f4;
            }
            else
            {
            E_1004ff1d:;
                t1359 = ((struct o_1000d400_0 *)eax)->f_4;
                ((struct o_1000d400_0 *)esi)->f_4 = t1359;
                loc_10c = l_10c.f_0;
                loc_110 = l_110.f_0;
                loc_114 = l_114.f_0;
                loc_118 = l_118.f_0;
                loc_108 = l_108;
                loc_dc = l_dc.f_0;
                loc_f0 = l_f0;
                loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
                loc_98_f = (double)l_98.f_0;
                loc_d0 = l_d0.f_0;
                loc_cc = *(&l_d0.a_4[0]);
                loc_c8 = *(&l_d0.a_4[1]);
                loc_fc_f = (double)l_fc.f_0;
                loc_f8_f = (double)l_f8;
                loc_f4_f = (double)l_f4;
            }
        }
    }
    goto L_100523bf;
L_1004ff28:;
E_1004ff28:;
    if (arg1 != 0)
    {
    E_1004ff37:;
        d1353 = (double)((struct o_1004e8d0_2 *)arg1)->f_120;
        ((struct o_1004e8d0_v8227 *)ebx)->f_120 = (float)((float)d1353);
        d1354 = (double)((struct o_1004e8d0_2 *)arg1)->f_124;
        ((struct o_1004e8d0_v8227 *)ebx)->f_124 = (float)((float)d1354);
    }
    goto L_100523bf;
L_1004ff54:;
E_1004ff54:;
    if (arg1 != 0)
    {
    E_1004ff63:;
        l_11c = 0xbu;
        *out_eax = arg1;
        *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
        t1349 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
        t1350 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1349)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xbu);
        t1351 = (*out_edx);
        eax = t1350;
        edx = t1351;
    E_1004ff6c:;
        if (((uint8_t)eax) == 0u)
        {
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
        E_1004ff74:;
            d1352 = (double)((struct o_1004e8d0_2 *)arg1)->f_1a0;
            ((struct o_1004e8d0_v8227 *)ebx)->f_1a0 = (float)((float)d1352);
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    goto L_100523bf;
L_1004ff8c:;
E_1004ff8c:;
    if (arg1 != 0)
    {
    E_1004ff9b:;
        l_11c = 0xbu;
        *out_eax = arg1;
        *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
        t1345 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
        t1346 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1345)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xbu);
        t1347 = (*out_edx);
        eax = t1346;
        edx = t1347;
    E_1004ffa4:;
        if (((uint8_t)eax) == 0u)
        {
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
        E_1004ffac:;
            d1348 = (double)((struct o_1004e8d0_2 *)arg1)->f_19c;
            ((struct o_1004e8d0_v8227 *)ebx)->f_19c_4 = (float)((float)d1348);
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    goto L_100523bf;
L_1004ffc4:;
E_1004ffc4:;
    if (arg1 != 0)
    {
    E_1004ffd3:;
        d1343 = (double)((struct o_1004e8d0_2 *)arg1)->f_13c;
        ((struct o_1004e8d0_v8227 *)ebx)->f_13c = (float)((float)d1343);
        t1344 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_128;
        *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_128 = (uint32_t)t1344;
    }
    goto L_100523bf;
L_1004fff0:;
E_1004fff0:;
    if (arg1 != 0)
    {
    E_1004ffff:;
        t1306 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t1307 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t1306;
        l_100 = t1307;
        if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
        {
            edx = t1307;
            loc_100 = t1307;
        E_10050031:;
            eax = 0u;
        }
        else
        {
            eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
            edx = t1307;
            loc_100 = t1307;
        E_1005002d:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_10050033:;
        *out_eax = (uintptr_t)((struct o_10041af0_v6 *)eax);
        *out_edx = edx;
        t1308 = (XI_AT(-284) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&((struct o_10041af0_v6 *)eax)->a_0[12]), (*out_edx), out_edx));
        t1309 = (*out_edx);
        eax = t1308;
        edx = t1309;
        esi = (uint32_t)loc_108 + 0x30u;
    E_10050042:;
        l_11c = eax;
        *out_edx = edx;
        (XI_AT(-288) CMoAttachments_SetCaster(esi, (struct o_1003b7b0_1 *)eax, (*out_edx), &pnx_callee_eax, out_edx));
        t1310 = (*out_edx);
        edx = t1310;
    E_1005004a:;
        if (((struct o_1004e8d0_2 *)arg1)->f_fc == 0)
        {
        E_1005005f:;
            eax = 0u;
        }
        else
        {
            eax = ((struct o_1004e8d0_2 *)arg1)->f_fc;
        E_1005005b:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_10050061:;
        *out_eax = (uintptr_t)((struct o_10041af0_v6 *)eax);
        t1311 = (XI_AT(-284) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&((struct o_10041af0_v6 *)eax)->a_0[12]), (*out_edx), out_edx));
        eax = t1311;
    E_10050069:;
        l_11c = eax;
        *out_eax = eax;
        *out_edx = l_108;
        t1312 = l_108;
        t1313 = (XI_AT(-288) CMoAttachments_SetTarget(t1312 + 0x30u, (struct o_1003b830_1 *)eax, (*out_edx), &pnx_callee_eax, out_edx));
        t1314 = (*out_edx);
        eax = t1313;
        edx = t1314;
    E_10050076:;
        t1315 = YmGenerater_AttachCalc(-284, 0x0u, l_108, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t1316 = (*out_edx);
        eax = t1315;
        edx = t1316;
    E_1005007f:;
        *out_eax = eax;
        *out_edx = edx;
        t1317 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)arg1, (*out_eax), (struct o_100473f0_1 *)arg1, (*out_edx), out_edx);
        t1318 = (*out_edx);
        eax = t1317;
        edx = t1318;
    E_10050086:;
        if (eax == 0)
        {
        E_100500b8:;
            t1324 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_54;
            *(uint32_t *)&l_98.f_0 = t1324;
            t1325 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_58;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_4)->f_0 = t1325;
            t1326 = *(uint32_t *)&((struct o_1004e8d0_2 *)arg1)->f_5c;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_8)->f_0 = t1326;
            t1327 = ((struct o_1004e8d0_2 *)arg1)->f_60;
            l_8c.f_0 = t1327;
            eax = t1327;
            edx = t1326;
            loc_98 = t1324;
            loc_94 = t1325;
            loc_90 = t1326;
        }
        else
        {
        E_1005008a:;
            l_11c = arg1 + 0x54u;
            t1319 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            l_104 = (struct o_1004e8d0_v8835 *)t1319;
            *out_eax = t1319;
            t1320 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)arg1, (*out_eax), (struct o_100473f0_1 *)arg1, (*out_edx), out_edx);
            eax = t1320;
        E_100500a0:;
            *(uint32_t *)&l_120 = (uint32_t)eax;
            *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_98);
            *out_eax = (uintptr_t)l_104;
            *out_edx = (uintptr_t)(&l_98);
            t1321 = l_104;
            t1322 = XI_CALL_AT(-280, (uintptr_t)t1321->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_98), (uintptr_t)eax, (uintptr_t)l_11c);
            t1323 = (*out_edx);
            eax = t1322;
            edx = t1323;
        E_100500b6:;
            loc_98 = *(uint32_t *)&l_98.f_0;
            loc_94 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_4)->f_0;
            loc_90 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_98.p_8)->f_0;
        }
    E_100500e0:;
        *out_eax = eax;
        *out_edx = edx;
        t1328 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
        t1329 = (*out_edx);
        eax = t1328;
        edx = t1329;
    E_100500e7:;
        if (eax == 0)
        {
            loc_98_f = (double)l_98.f_0;
        }
        else
        {
        E_100500eb:;
            *out_eax = eax;
            t1330 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
            eax = t1330;
        E_100500f2:;
            esi = eax;
            edi = l_100;
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t1331 = l_100;
            l_11c = t1331;
            XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)t1331);
            esi = t1331;
        E_1005010f:;
            l_11c = (uintptr_t)(&l_98);
            *(uint32_t *)&l_120 = (uint32_t)esi;
            *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_98);
            XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_98), (uintptr_t)esi, (uintptr_t)(&l_98));
        E_1005012b:;
            d1332 = (double)((struct o_1004e8d0_v8784 *)l_108)->f_78;
            if (d1332 == ((double)g_103295d8))
            {
                edi = l_dc.f_0;
                loc_98_f = (double)l_98.f_0;
            }
            else
            {
                edi = l_dc.f_0;
            E_10050143:;
                d1333 = xi_fr(pnx_fcw, ((double)l_98.f_0) / ((double)((struct o_1004e8d0_v8784 *)l_108)->f_78));
                l_98.f_0 = (float)((float)((double)((float)d1333)));
                loc_98_f = (double)((float)d1333);
            }
        }
    E_10050158:;
        d1334 = xi_fr(pnx_fcw, loc_98_f + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_54));
        ((struct o_1004e8d0_v8227 *)ebx)->f_54 = (float)((float)d1334);
        d1335 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_98.p_4)->f_0) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_58));
        ((struct o_1004e8d0_v8227 *)ebx)->f_58 = (float)((float)d1335);
        d1336 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_98.p_8)->f_0) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_5c));
        ((struct o_1004e8d0_v8227 *)ebx)->f_5c = (float)((float)d1336);
        t1337 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_54;
        l_d0.f_0 = t1337;
        t1338 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_58;
        *(&l_d0.a_4[0]) = t1338;
        t1339 = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_5c;
        *(&l_d0.a_4[1]) = t1339;
        t1340 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t1341 = g_1047cf7c;
        t1342 = l_100;
        ((struct o_10027de0_v40 *)t1341)->f_a90 = t1340;
        ((struct o_10027de0_v40 *)t1341)->a_a10[(int32_t)((uint32_t)t1340)].f_0 = t1342;
        edx = t1342;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_d0 = t1337;
        loc_cc = t1338;
        loc_c8 = t1339;
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_100501b6:;
E_100501b6:;
    t1304 = ((struct o_1004e8d0_v10344 *)ebp)->f_4;
    l_11c = t1304;
    *out_edx = edx;
    XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)((struct o_1004e8d0_v8227 *)ebx)->f_0)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t1304);
    t1305 = (*out_edx);
    edx = t1305;
E_100501c4:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_100501c9:;
E_100501c9:;
    l_11c = 0xeu;
    *out_eax = eax;
    *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1281 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1282 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1281)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xeu);
    t1283 = (*out_ecx);
    t1284 = (*out_edx);
    eax = t1282;
    ecx = t1283;
    edx = t1284;
E_100501d2:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_100501da:;
        if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
        {
        E_100501e5:;
            eax = 0u;
        }
        else
        {
            eax = ((struct o_100030c0_v5 *)ebp)->f_8;
        E_100501e1:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_100501e7:;
        ((struct o_1004e8d0_v8227 *)ebx)->f_198 = eax;
        if (eax == 0)
        {
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
        else
        {
        E_100501f5:;
            *out_eax = eax;
            *out_edx = edx;
            t1285 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
            t1286 = (*out_edx);
            eax = t1285;
            edx = t1286;
        E_100501fa:;
            l_11c = (uint32_t)((uint32_t)eax + 0x60u);
            *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_78);
            *out_eax = (uintptr_t)(&l_78);
            *out_edx = edx;
            t1287 = ((struct o_1004e8d0_v8227 *)ebx)->f_198;
            {
                pnx_callee_eax = (*out_eax);
                t1288 = (XI_AT(-292) CYySoundElem_UpdateFromCamera_shared_step(0u, (struct o_10056160_1 *)(t1287 + 0x30u), (struct o_10056160_2 *)(&l_78), (uint32_t)eax + 0x60u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (struct o_10056160_1 *)(*out_edi), (struct o_10003710_t3 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t1289 = (*out_ecx);
            t1290 = (*out_edx);
            d1291 = xi_fpop(pnx_st, pnx_top);
            eax = t1288;
            ecx = t1289;
            edx = t1290;
            x0 = d1291;
        E_10050214:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t1292 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
            t1293 = (*out_ecx);
            t1294 = (*out_edx);
            eax = t1292;
            ecx = t1293;
            edx = t1294;
        E_1005021b:;
            d1295 = xi_fr(pnx_fcw, ((double)l_78.f_0) + ((double)((struct o_100368b0_v106 *)eax)->f_60));
            l_78.f_0 = (float)((float)((double)((float)d1295)));
            *out_eax = (uintptr_t)((struct o_100368b0_v106 *)eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t1296 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
            t1297 = (*out_ecx);
            t1298 = (*out_edx);
            eax = t1296;
            ecx = t1297;
            edx = t1298;
        E_10050231:;
            d1299 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)&l_78 + XI_BY(0x4, 0x8)))) + ((double)((struct o_100368b0_v113 *)eax)->f_64));
            *(float *)((unsigned char *)&l_78 + XI_BY(0x4, 0x8)) = (float)((float)((double)((float)d1299)));
            *out_eax = eax;
            t1300 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
            eax = t1300;
        E_10050247:;
            t1301 = *(uint32_t *)&l_78.f_0;
            t1302 = *(uintptr_t *)((unsigned char *)&l_78 + XI_BY(0x4, 0x8));
            d1303 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0) + ((double)((struct o_100368b0_v118 *)eax)->f_68));
            *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_54 = (uint32_t)t1301;
            *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_58 = (uint32_t)t1302;
            ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0 = (float)((float)((double)((float)d1303)));
            ((struct o_1004e8d0_v8227 *)ebx)->f_5c = (float)((float)d1303);
            edx = t1302;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
            loc_118 = l_118.f_0;
            loc_108 = l_108;
            loc_dc = l_dc.f_0;
            loc_f0 = l_f0;
            loc_70_f = (double)((float)d1303);
            loc_98_f = (double)l_98.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = *(&l_d0.a_4[0]);
            loc_c8 = *(&l_d0.a_4[1]);
            loc_fc_f = (double)l_fc.f_0;
            loc_f8_f = (double)l_f8;
            loc_f4_f = (double)l_f4;
        }
    }
    goto L_100523bf;
L_10050274:;
E_10050274:;
    l_11c = 0xeu;
    *out_eax = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    *out_edx = edx;
    t1278 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1279 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1278)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xeu);
    t1280 = (*out_edx);
    eax = t1279;
    edx = t1280;
E_1005027d:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_10050285:;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1e8 = (uint8_t)1u;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_10050291:;
E_10050291:;
    l_11c = 0xeu;
    *out_eax = eax;
    *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1275 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1276 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1275)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xeu);
    t1277 = (*out_edx);
    eax = t1276;
    edx = t1277;
E_1005029a:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_100502a2:;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1e9 = 1u;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_100502b1:;
E_100502b1:;
    l_11c = 0xeu;
    *out_eax = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    *out_edx = edx;
    t1272 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1273 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1272)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xeu);
    t1274 = (*out_edx);
    eax = t1273;
    edx = t1274;
E_100502ba:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_100502c2:;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1e9 = 2u;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_100502d1:;
E_100502d1:;
    l_11c = 0xeu;
    *out_eax = eax;
    *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1262 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t1263 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1262)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xeu);
    t1264 = (*out_edx);
    eax = t1263;
    edx = t1264;
E_100502da:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_100502e2:;
        *out_eax = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
        *out_edx = edx;
        t1265 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
        t1266 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t1265)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 0u);
        t1267 = (*out_ecx);
        t1268 = (*out_edx);
        eax = t1266;
        ecx = t1267;
        edx = t1268;
    E_100502e9:;
        if (((uint8_t)eax) == 0u)
        {
            esi = l_108;
        }
        else
        {
            esi = l_108;
        E_100502f1:;
            l_11c = 0u;
            (XI_AT(-288) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)esi, 0u, eax, edx, &pnx_callee_eax, out_edx));
            t1269 = (*out_ecx);
            ecx = t1269;
        }
    E_100502fa:;
        if (((((struct o_1004e8d0_v10493 *)esi)->f_34_4 & 0xfu) + ((((struct o_1004e8d0_v10493 *)esi)->f_36_1 & 1u) * 0x10u)) != 0u)
        {
            edx = ((struct o_1004e8d0_v10493 *)esi)->f_34_4 & 0xfu;
        }
        else
        {
            edx = ((struct o_1004e8d0_v10493 *)esi)->f_34_4 & 0xfu;
        E_1005030d:;
            ((struct o_1004e8d0_v8227 *)ebx)->f_1e9 = 1u;
        }
    E_10050317:;
        t1270 = ((struct o_10025260_v42 *)ebp)->f_8;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1b0 = t1270;
        t1271 = ((struct o_10025260_v42 *)ebp)->f_4;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1b4_4 = t1271;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1b8 = 0u;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1d0 = 0x42800000u;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1d4 = 0u;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1d8 = 0u;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1dc = 0u;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1be = (uint16_t)0x7fu;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_1005035b:;
E_1005035b:;
    *out_ebx = ebx;
    *out_edx = edx;
    d1246 = g_1032b168;
    d1247 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1004e8d0_v8470 *)loc_108)->f_9c)) * ((double)((struct o_10020ba0_v534 *)ebp)->f_4)) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e0));
    xi_fpush(pnx_st, pnx_top, d1246);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t1248 = (uint32_t)(XI_AT(-284) free_CIfmod_103138fa((*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t1249 = (*out_ecx);
    t1250 = (uint32_t)(*out_edx);
    eax = t1248;
    ecx = t1249;
    edx = t1250;
    esi = (uintptr_t)((struct o_1004e8d0_v8470 *)loc_108);
    x0 = d1247;
E_10050379:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_e0 = (float)((float)x0);
    *out_ebx = ebx;
    *out_edx = edx;
    d1251 = g_1032b168;
    d1252 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1004e8d0_v8470 *)esi)->f_9c)) * ((double)((struct o_10036c70_v370 *)ebp)->f_8)) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e4));
    xi_fpush(pnx_st, pnx_top, d1251);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t1253 = (uint32_t)(XI_AT(-284) free_CIfmod_103138fa((*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t1254 = (*out_ecx);
    t1255 = (uint32_t)(*out_edx);
    eax = t1253;
    ecx = t1254;
    edx = t1255;
    x0 = d1252;
E_10050399:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_e4 = (float)((float)x0);
    *out_ebx = ebx;
    *out_edx = edx;
    d1256 = g_1032b168;
    d1257 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1004e8d0_v8470 *)esi)->f_9c)) * ((double)((struct o_1002b6e0_3 *)ebp)->f_c)) + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e8));
    xi_fpush(pnx_st, pnx_top, d1256);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        (XI_AT(-284) free_CIfmod_103138fa((*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t1258 = (*out_edx);
    edx = t1258;
    x0 = d1257;
E_100503b9:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_e8 = (float)((float)x0);
    d1259 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e0) - ((double)g_1032a3b8));
    ((struct o_1004e8d0_v8227 *)ebx)->f_e0 = (float)((float)d1259);
    d1260 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e4) - ((double)g_1032a3b8));
    ((struct o_1004e8d0_v8227 *)ebx)->f_e4 = (float)((float)d1260);
    d1261 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e8) - ((double)g_1032a3b8));
    ((struct o_1004e8d0_v8227 *)ebx)->f_e8 = (float)((float)d1261);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_100503fa:;
E_100503fa:;
    t1245 = *(uint32_t *)&((struct o_1003ba20_v415 *)ebp)->f_4;
    *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1245;
    goto L_10050406;
L_1005041b:;
E_1005041b:;
    t1244 = *(uint32_t *)&((struct o_1003ba20_v415 *)ebp)->f_4;
    *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1244;
    goto L_10050427;
L_1005043c:;
E_1005043c:;
    t1239 = *(uint32_t *)&((struct o_1004e8d0_v10579 *)ebp)->f_4;
    *(uintptr_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)(((uint32_t)esi >> 0xdu) & 0x3fu)) * XI_BY(4, 12)) = t1239;
    t1240 = *(uint32_t *)&((struct o_1004e8d0_v10579 *)ebp)->f_c;
    l_11c = t1240;
    eax = t1240;
    loc_11c = t1240;
L_10050cbd:;
E_10050cbd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1241 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1242 = (*out_edx);
    eax = t1241;
    edx = t1242;
E_10050cc4:;
    *out_edx = edx;
    GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1243 = (*out_edx);
    edx = t1243;
E_10050ccd:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050451:;
E_10050451:;
    t1234 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1234;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1235 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1236 = (*out_edx);
    eax = t1235;
    edx = t1236;
E_1005045c:;
    *out_eax = eax;
    t1237 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1237;
E_10050465:;
L_10050cb9:;
E_10050cb9:;
    t1238 = *(uint32_t *)&((struct o_1004e8d0_v10616 *)ebp)->f_c;
    l_11c = t1238;
    edx = t1238;
    loc_11c = t1238;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_10050cbd;
L_1005046a:;
E_1005046a:;
    t1228 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1228;
    *out_eax = t1228;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1229 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1230 = (*out_edx);
    eax = t1229;
    edx = t1230;
E_10050475:;
    *out_eax = eax;
    *out_edx = edx;
    t1231 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1232 = (*out_edx);
    eax = t1231;
    edx = t1232;
E_1005047e:;
    t1233 = *(uint32_t *)&((struct o_1004e8d0_v10616 *)ebp)->f_c;
    l_11c = t1233;
    loc_11c = t1233;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_10050cbd;
L_10050487:;
E_10050487:;
    t1223 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1223;
    *out_eax = eax;
    *out_edx = t1223;
    {
        pnx_callee_eax = (*out_eax);
        t1224 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1225 = (*out_edx);
    eax = t1224;
    edx = t1225;
E_10050492:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1226 = (*out_edx);
    edx = t1226;
E_1005049b:;
    t1227 = *(uint32_t *)&((struct o_1004e8d0_v10616 *)ebp)->f_c;
    l_11c = t1227;
    eax = t1227;
    loc_11c = t1227;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_10050cbd;
L_100504a4:;
E_100504a4:;
    t1218 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1218;
    *out_eax = eax;
    *out_edx = t1218;
    {
        pnx_callee_eax = (*out_eax);
        t1219 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1220 = (*out_edx);
    eax = t1219;
    edx = t1220;
E_100504af:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1221 = (*out_edx);
    edx = t1221;
E_100504b8:;
    t1222 = *(uint32_t *)&((struct o_1004e8d0_v10616 *)ebp)->f_c;
    l_11c = t1222;
    eax = t1222;
    loc_11c = t1222;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_10050cbd;
L_100504c1:;
E_100504c1:;
    t1204 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1204;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1205 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1206 = (*out_edx);
    eax = t1205;
    edx = t1206;
E_100504cc:;
    *out_eax = eax;
    t1207 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1207;
E_100504d5:;
    t1208 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1208;
    *out_eax = eax;
    *out_edx = t1208;
    {
        pnx_callee_eax = (*out_eax);
        t1209 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1210 = (*out_edx);
    eax = t1209;
    edx = t1210;
E_100504e0:;
    *out_eax = eax;
    *out_edx = edx;
    t1211 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1212 = (*out_edx);
    eax = t1211;
    edx = t1212;
E_100504e9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1213 = (GeneratorClone_GetSelf(ebx + 0x54u, &pnx_callee_eax), pnx_callee_eax);
    }
    t1214 = (*out_edx);
    eax = t1213;
    edx = t1214;
E_100504f1:;
    l_11c = *(uint32_t *)&(*((float *)eax));
    eax = *(uint32_t *)&(*((float *)eax));
L_1005088e:;
E_1005088e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1215 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1216 = (*out_edx);
    eax = t1215;
    edx = t1216;
E_10050895:;
    *out_edx = edx;
    GeneratorClone_Set8((struct o_10052b60_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1217 = (*out_edx);
    edx = t1217;
E_1005089e:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_100504f9:;
E_100504f9:;
    t1190 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1190;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1191 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1192 = (*out_edx);
    eax = t1191;
    edx = t1192;
E_10050504:;
    *out_eax = eax;
    t1193 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1193;
E_1005050d:;
    t1194 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1194;
    *out_eax = eax;
    *out_edx = t1194;
    {
        pnx_callee_eax = (*out_eax);
        t1195 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1196 = (*out_edx);
    eax = t1195;
    edx = t1196;
E_10050518:;
    *out_eax = eax;
    *out_edx = edx;
    t1197 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1198 = (*out_edx);
    eax = t1197;
    edx = t1198;
E_10050521:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1199 = (GeneratorClone_GetSelf(ebx + 0xe0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t1200 = (*out_edx);
    eax = t1199;
    edx = t1200;
E_1005052c:;
    l_11c = *(uint32_t *)&(*((float *)eax));
    loc_11c = *(uint32_t *)&(*((float *)eax));
    eax = *(uint32_t *)&(*((float *)eax));
L_1005097e:;
E_1005097e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1201 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1202 = (*out_edx);
    eax = t1201;
    edx = t1202;
E_10050985:;
    *out_edx = edx;
    GeneratorClone_SetFloat8FromRadians((struct o_10052b70_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), xi_as_f32((uint32_t)l_11c), pnx_st, pnx_top, pnx_fcw);
    t1203 = (*out_edx);
    edx = t1203;
E_1005098e:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050534:;
E_10050534:;
    t1178 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1178;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1179 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1180 = (*out_edx);
    eax = t1179;
    edx = t1180;
E_1005053f:;
    *out_eax = eax;
    t1181 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1181;
E_10050548:;
    t1182 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1182;
    *out_eax = eax;
    *out_edx = t1182;
    {
        pnx_callee_eax = (*out_eax);
        t1183 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1184 = (*out_edx);
    eax = t1183;
    edx = t1184;
E_10050553:;
    *out_eax = eax;
    *out_edx = edx;
    t1185 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1186 = (*out_edx);
    eax = t1185;
    edx = t1186;
E_1005055c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1187 = (GeneratorClone_GetSelf(ebx + 0xe0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t1188 = (*out_edx);
    eax = t1187;
    edx = t1188;
E_10050567:;
    t1189 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)eax)->f_4;
    l_11c = t1189;
    eax = t1189;
    loc_11c = t1189;
    goto L_1005097e;
L_10050570:;
E_10050570:;
    t1166 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1166;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1167 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1168 = (*out_edx);
    eax = t1167;
    edx = t1168;
E_1005057b:;
    *out_eax = eax;
    t1169 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1169;
E_10050584:;
    t1170 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1170;
    *out_eax = eax;
    *out_edx = t1170;
    {
        pnx_callee_eax = (*out_eax);
        t1171 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1172 = (*out_edx);
    eax = t1171;
    edx = t1172;
E_1005058f:;
    *out_eax = eax;
    *out_edx = edx;
    t1173 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1174 = (*out_edx);
    eax = t1173;
    edx = t1174;
E_10050598:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1175 = (GeneratorClone_GetSelf(ebx + 0xe0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t1176 = (*out_edx);
    eax = t1175;
    edx = t1176;
E_100505a3:;
    t1177 = *(uint32_t *)&((struct o_1003ba20_v421 *)eax)->f_8;
    l_11c = t1177;
    eax = t1177;
    loc_11c = t1177;
    goto L_1005097e;
L_100505ac:;
E_100505ac:;
    t1155 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1155;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1156 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1157 = (*out_edx);
    eax = t1156;
    edx = t1157;
E_100505b7:;
    *out_eax = eax;
    t1158 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1158;
E_100505c0:;
    t1159 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1159;
    *out_eax = eax;
    *out_edx = t1159;
    {
        pnx_callee_eax = (*out_eax);
        t1160 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1161 = (*out_edx);
    eax = t1160;
    edx = t1161;
E_100505cb:;
    *out_eax = eax;
    *out_edx = edx;
    t1162 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1163 = (*out_edx);
    eax = t1162;
    edx = t1163;
E_100505d4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1164 = (GeneratorClone_GetSelf(ebx + 0xecu, &pnx_callee_eax), pnx_callee_eax);
    }
    t1165 = (*out_edx);
    eax = t1164;
    edx = t1165;
E_100505df:;
    l_11c = *(uint32_t *)&(*((float *)eax));
    eax = *(uint32_t *)&(*((float *)eax));
    goto L_1005088e;
L_100505e7:;
E_100505e7:;
    t1143 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1143;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1144 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1145 = (*out_edx);
    eax = t1144;
    edx = t1145;
E_100505f2:;
    *out_eax = eax;
    t1146 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1146;
E_100505fb:;
    t1147 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1147;
    *out_eax = eax;
    *out_edx = t1147;
    {
        pnx_callee_eax = (*out_eax);
        t1148 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1149 = (*out_edx);
    eax = t1148;
    edx = t1149;
E_10050606:;
    *out_eax = eax;
    *out_edx = edx;
    t1150 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1151 = (*out_edx);
    eax = t1150;
    edx = t1151;
E_1005060f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1152 = (GeneratorClone_GetSelf(ebx + 0xecu, &pnx_callee_eax), pnx_callee_eax);
    }
    t1153 = (*out_edx);
    eax = t1152;
    edx = t1153;
E_1005061a:;
    t1154 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)eax)->f_4;
    l_11c = t1154;
    eax = t1154;
    goto L_1005088e;
L_10050623:;
E_10050623:;
    t1131 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1131;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1132 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1133 = (*out_edx);
    eax = t1132;
    edx = t1133;
E_1005062e:;
    *out_eax = eax;
    t1134 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1134;
E_10050637:;
    t1135 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1135;
    *out_eax = eax;
    *out_edx = t1135;
    {
        pnx_callee_eax = (*out_eax);
        t1136 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1137 = (*out_edx);
    eax = t1136;
    edx = t1137;
E_10050642:;
    *out_eax = eax;
    *out_edx = edx;
    t1138 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1139 = (*out_edx);
    eax = t1138;
    edx = t1139;
E_1005064b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1140 = (GeneratorClone_GetSelf(ebx + 0xecu, &pnx_callee_eax), pnx_callee_eax);
    }
    t1141 = (*out_edx);
    eax = t1140;
    edx = t1141;
E_10050656:;
    t1142 = *(uint32_t *)&((struct o_1003ba20_v421 *)eax)->f_8;
    l_11c = t1142;
    eax = t1142;
    goto L_1005088e;
L_1005065f:;
E_1005065f:;
    t1115 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1115;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1116 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1117 = (*out_edx);
    eax = t1116;
    edx = t1117;
E_1005066a:;
    *out_eax = eax;
    t1118 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1118;
E_10050673:;
    t1119 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1119;
    *out_eax = eax;
    *out_edx = t1119;
    {
        pnx_callee_eax = (*out_eax);
        t1120 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1121 = (*out_edx);
    eax = t1120;
    edx = t1121;
E_1005067e:;
    *out_eax = eax;
    *out_edx = edx;
    t1122 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1123 = (*out_edx);
    eax = t1122;
    edx = t1123;
E_10050687:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1124 = (GeneratorClone_GetByte2Ptr(ebx + 0xf8u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1125 = (*out_edx);
    eax = t1124;
    edx = t1125;
E_10050692:;
L_10050a68:;
E_10050a68:;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1126 = (GeneratorClone_GetByte((uint8_t *)((struct x_menu_conf1 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t1127 = (*out_edx);
    eax = t1126;
    edx = t1127;
E_10050a6f:;
    l_11c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1128 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1129 = (*out_edx);
    eax = t1128;
    edx = t1129;
E_10050a77:;
    *out_edx = edx;
    GeneratorClone_SetFloat8FromByte((struct o_10052b70_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c, (*out_eax), pnx_st, pnx_top, pnx_fcw);
    t1130 = (*out_edx);
    edx = t1130;
E_10050a80:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050697:;
E_10050697:;
    t1103 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1103;
    *out_eax = t1103;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1104 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1105 = (*out_edx);
    eax = t1104;
    edx = t1105;
E_100506a2:;
    *out_eax = eax;
    *out_edx = edx;
    t1106 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1107 = (*out_edx);
    eax = t1106;
    edx = t1107;
E_100506ab:;
    t1108 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1108;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1109 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1110 = (*out_edx);
    eax = t1109;
    edx = t1110;
E_100506b6:;
    *out_eax = eax;
    *out_edx = edx;
    t1111 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1112 = (*out_edx);
    eax = t1111;
    edx = t1112;
E_100506bf:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1113 = (GeneratorClone_GetByte1Ptr(ebx + 0xf8u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1114 = (*out_edx);
    eax = t1113;
    edx = t1114;
E_100506ca:;
    goto L_10050a68;
L_100506cf:;
E_100506cf:;
    t1092 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1092;
    *out_eax = eax;
    *out_edx = t1092;
    {
        pnx_callee_eax = (*out_eax);
        t1093 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1094 = (*out_edx);
    eax = t1093;
    edx = t1094;
E_100506da:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1095 = (*out_edx);
    edx = t1095;
E_100506e3:;
    t1096 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1096;
    *out_eax = t1096;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1097 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1098 = (*out_edx);
    eax = t1097;
    edx = t1098;
E_100506ee:;
    *out_eax = eax;
    *out_edx = edx;
    t1099 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1100 = (*out_edx);
    eax = t1099;
    edx = t1100;
E_100506f7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1101 = (GeneratorClone_ReturnThisB(ebx + 0xf8u, &pnx_callee_eax), pnx_callee_eax);
    }
    t1102 = (*out_edx);
    eax = t1101;
    edx = t1102;
E_10050702:;
    goto L_10050a68;
L_10050707:;
E_10050707:;
    t1080 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1080;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1081 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1082 = (*out_edx);
    eax = t1081;
    edx = t1082;
E_10050712:;
    *out_eax = eax;
    t1083 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1083;
E_1005071b:;
    t1084 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1084;
    *out_eax = eax;
    *out_edx = t1084;
    {
        pnx_callee_eax = (*out_eax);
        t1085 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1086 = (*out_edx);
    eax = t1085;
    edx = t1086;
E_10050726:;
    *out_eax = eax;
    *out_edx = edx;
    t1087 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1088 = (*out_edx);
    eax = t1087;
    edx = t1088;
E_1005072f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1089 = (GeneratorClone_GetSelf(ebx + 0x54u, &pnx_callee_eax), pnx_callee_eax);
    }
    t1090 = (*out_edx);
    eax = t1089;
    edx = t1090;
E_10050737:;
    t1091 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)eax)->f_4;
    l_11c = t1091;
    eax = t1091;
    goto L_1005088e;
L_10050740:;
E_10050740:;
    t1068 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1068;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1069 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1070 = (*out_edx);
    eax = t1069;
    edx = t1070;
E_1005074b:;
    *out_eax = eax;
    t1071 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1071;
E_10050754:;
    t1072 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1072;
    *out_eax = eax;
    *out_edx = t1072;
    {
        pnx_callee_eax = (*out_eax);
        t1073 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1074 = (*out_edx);
    eax = t1073;
    edx = t1074;
E_1005075f:;
    *out_eax = eax;
    *out_edx = edx;
    t1075 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1076 = (*out_edx);
    eax = t1075;
    edx = t1076;
E_10050768:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1077 = (GeneratorClone_GetSelf(ebx + 0x54u, &pnx_callee_eax), pnx_callee_eax);
    }
    t1078 = (*out_edx);
    eax = t1077;
    edx = t1078;
E_10050770:;
    t1079 = *(uint32_t *)&((struct o_1003ba20_v421 *)eax)->f_8;
    l_11c = t1079;
    eax = t1079;
    goto L_1005088e;
L_10050779:;
E_10050779:;
    t1055 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1055;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1056 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1057 = (*out_edx);
    eax = t1056;
    edx = t1057;
E_10050784:;
    *out_eax = eax;
    t1058 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1058;
E_1005078d:;
    t1059 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1059;
    *out_eax = eax;
    *out_edx = t1059;
    {
        pnx_callee_eax = (*out_eax);
        t1060 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1061 = (*out_edx);
    eax = t1060;
    edx = t1061;
E_10050798:;
    *out_eax = eax;
    *out_edx = edx;
    t1062 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1063 = (*out_edx);
    eax = t1062;
    edx = t1063;
E_100507a1:;
    *out_eax = eax;
    *out_edx = edx;
    t1064 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_e((struct o_100530b0_0 *)ebx, pnx_st, pnx_top, pnx_fcw);
    t1065 = (*out_ecx);
    t1066 = (*out_edx);
    d1067 = xi_fpop(pnx_st, pnx_top);
    eax = t1064;
    ecx = t1065;
    edx = t1066;
    x0 = d1067;
E_100507a8:;
    l_11c = ecx;
    *(float *)&l_11c = (float)((float)((double)((float)x0)));
    goto L_1005088e;
L_100507b1:;
E_100507b1:;
    t1038 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1038;
    *out_eax = t1038;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1039 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1040 = (*out_edx);
    eax = t1039;
    edx = t1040;
E_100507bc:;
    *out_eax = eax;
    *out_edx = edx;
    t1041 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1042 = (*out_edx);
    eax = t1041;
    edx = t1042;
E_100507c5:;
    t1043 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1043;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1044 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1045 = (*out_edx);
    eax = t1044;
    edx = t1045;
E_100507d0:;
    *out_eax = eax;
    *out_edx = edx;
    t1046 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1047 = (*out_edx);
    eax = t1046;
    edx = t1047;
E_100507d9:;
    *out_eax = eax;
    *out_edx = edx;
    t1048 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_d((struct o_100530a0_0 *)ebx, pnx_st, pnx_top, pnx_fcw);
    t1049 = (*out_ecx);
    t1050 = (*out_edx);
    d1051 = xi_fpop(pnx_st, pnx_top);
    eax = t1048;
    ecx = t1049;
    edx = t1050;
    x0 = d1051;
E_100507e0:;
    l_11c = ecx;
    *(float *)&l_11c = (float)((float)((double)((float)x0)));
L_10050810:;
E_10050810:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1052 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1053 = (*out_edx);
    eax = t1052;
    edx = t1053;
E_10050817:;
    *out_edx = edx;
    GeneratorClone_Set8((struct o_10052b60_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1054 = (*out_edx);
    edx = t1054;
E_10050820:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_100507e6:;
E_100507e6:;
    t1028 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1028;
    *out_eax = t1028;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1029 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1030 = (*out_edx);
    eax = t1029;
    edx = t1030;
E_100507f1:;
    *out_eax = eax;
    *out_edx = edx;
    t1031 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1032 = (*out_edx);
    eax = t1031;
    edx = t1032;
E_100507fa:;
    t1033 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1033;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1034 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1035 = (*out_edx);
    eax = t1034;
    edx = t1035;
E_10050805:;
    *out_eax = eax;
    *out_edx = edx;
    t1036 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1037 = (*out_edx);
    eax = t1036;
    edx = t1037;
E_1005080e:;
    l_11c = 0u;
    goto L_10050810;
L_10050825:;
E_10050825:;
    t1016 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1016;
    *out_eax = eax;
    *out_edx = t1016;
    {
        pnx_callee_eax = (*out_eax);
        t1017 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1018 = (*out_edx);
    eax = t1017;
    edx = t1018;
E_10050830:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1019 = (*out_edx);
    edx = t1019;
E_10050839:;
    t1020 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1020;
    *out_eax = t1020;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1021 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1022 = (*out_edx);
    eax = t1021;
    edx = t1022;
E_10050844:;
    *out_eax = eax;
    *out_edx = edx;
    t1023 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1024 = (*out_edx);
    eax = t1023;
    edx = t1024;
E_1005084d:;
    l_11c = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1025 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1026 = (*out_edx);
    eax = t1025;
    edx = t1026;
E_10050856:;
    *out_edx = edx;
    GeneratorClone_Set8((struct o_10052b60_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), 0u);
    t1027 = (*out_edx);
    edx = t1027;
E_1005085f:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050864:;
E_10050864:;
    t1007 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t1007;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1008 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1009 = (*out_edx);
    eax = t1008;
    edx = t1009;
E_1005086f:;
    *out_eax = eax;
    t1010 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t1010;
E_10050878:;
    t1011 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t1011;
    *out_eax = eax;
    *out_edx = t1011;
    {
        pnx_callee_eax = (*out_eax);
        t1012 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1013 = (*out_edx);
    eax = t1012;
    edx = t1013;
E_10050883:;
    *out_eax = eax;
    *out_edx = edx;
    t1014 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t1015 = (*out_edx);
    eax = t1014;
    edx = t1015;
E_1005088c:;
    l_11c = 0u;
    goto L_1005088e;
L_100508a3:;
E_100508a3:;
    t990 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t990;
    *out_eax = t990;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t991 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t992 = (*out_edx);
    eax = t991;
    edx = t992;
E_100508ae:;
    *out_eax = eax;
    *out_edx = edx;
    t993 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t994 = (*out_edx);
    eax = t993;
    edx = t994;
E_100508b7:;
    t995 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t995;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t996 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t997 = (*out_edx);
    eax = t996;
    edx = t997;
E_100508c2:;
    *out_eax = eax;
    *out_edx = edx;
    t998 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t999 = (*out_edx);
    eax = t998;
    edx = t999;
E_100508cb:;
    *out_eax = eax;
    *out_ecx = ebx + 0x194u;
    *out_edx = edx;
    t1000 = DistInit_ReturnOne((*out_eax), pnx_st, pnx_top, pnx_fcw);
    t1001 = (*out_ecx);
    t1002 = (*out_edx);
    d1003 = xi_fpop(pnx_st, pnx_top);
    eax = t1000;
    ecx = t1001;
    edx = t1002;
    x0 = d1003;
E_100508d6:;
    l_11c = ecx;
    *(float *)&l_11c = (float)((float)((double)((float)x0)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1004 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t1005 = (*out_edx);
    eax = t1004;
    edx = t1005;
E_100508e1:;
    *out_edx = edx;
    ElemGenerate_11YmGeneraterFP6YmElem_inner_step((struct o_10052b70_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), (*out_eax), xi_as_f32((uint32_t)l_11c), pnx_st, pnx_top, pnx_fcw);
    t1006 = (*out_edx);
    edx = t1006;
E_100508ea:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_100508ef:;
E_100508ef:;
    t981 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t981;
    *out_eax = eax;
    *out_edx = t981;
    {
        pnx_callee_eax = (*out_eax);
        t982 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t983 = (*out_edx);
    eax = t982;
    edx = t983;
E_100508fa:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t984 = (*out_edx);
    edx = t984;
E_10050903:;
    t985 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t985;
    *out_eax = t985;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t986 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t987 = (*out_edx);
    eax = t986;
    edx = t987;
E_1005090e:;
    *out_eax = eax;
    *out_edx = edx;
    t988 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t989 = (*out_edx);
    eax = t988;
    edx = t989;
E_10050917:;
    ecx = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_19c_4;
L_1005097d:;
E_1005097d:;
    l_11c = ecx;
    loc_11c = ecx;
    goto L_1005097e;
L_1005091f:;
E_1005091f:;
    t972 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t972;
    *out_eax = eax;
    *out_edx = t972;
    {
        pnx_callee_eax = (*out_eax);
        t973 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t974 = (*out_edx);
    eax = t973;
    edx = t974;
E_1005092a:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t975 = (*out_edx);
    edx = t975;
E_10050933:;
    t976 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t976;
    *out_eax = t976;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t977 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t978 = (*out_edx);
    eax = t977;
    edx = t978;
E_1005093e:;
    *out_eax = eax;
    *out_edx = edx;
    t979 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t980 = (*out_edx);
    eax = t979;
    edx = t980;
E_10050947:;
    ecx = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_1a0;
    goto L_1005097d;
L_1005094f:;
E_1005094f:;
    t963 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t963;
    *out_eax = eax;
    *out_edx = t963;
    {
        pnx_callee_eax = (*out_eax);
        t964 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t965 = (*out_edx);
    eax = t964;
    edx = t965;
E_1005095a:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t966 = (*out_edx);
    edx = t966;
E_10050963:;
    t967 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t967;
    *out_eax = t967;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t968 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t969 = (*out_edx);
    eax = t968;
    edx = t969;
E_1005096e:;
    *out_eax = eax;
    *out_edx = edx;
    t970 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t971 = (*out_edx);
    eax = t970;
    edx = t971;
E_10050977:;
    ecx = *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_1a4;
    goto L_1005097d;
L_10050993:;
E_10050993:;
    t952 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t952;
    *out_eax = eax;
    *out_edx = t952;
    {
        pnx_callee_eax = (*out_eax);
        t953 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t954 = (*out_edx);
    eax = t953;
    edx = t954;
E_1005099e:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t955 = (*out_edx);
    edx = t955;
E_100509a7:;
    t956 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t956;
    *out_eax = t956;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t957 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t958 = (*out_edx);
    eax = t957;
    edx = t958;
E_100509b2:;
    *out_eax = eax;
    *out_edx = edx;
    t959 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t960 = (*out_edx);
    eax = t959;
    edx = t960;
E_100509bb:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t961 = (GeneratorClone_GetByte2Ptr(ebx + 0x1acu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t962 = (*out_edx);
    eax = t961;
    edx = t962;
E_100509c6:;
    goto L_10050a68;
L_100509cb:;
E_100509cb:;
    t941 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t941;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t942 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t943 = (*out_edx);
    eax = t942;
    edx = t943;
E_100509d6:;
    *out_eax = eax;
    t944 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t944;
E_100509df:;
    t945 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t945;
    *out_eax = eax;
    *out_edx = t945;
    {
        pnx_callee_eax = (*out_eax);
        t946 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t947 = (*out_edx);
    eax = t946;
    edx = t947;
E_100509ea:;
    *out_eax = eax;
    *out_edx = edx;
    t948 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t949 = (*out_edx);
    eax = t948;
    edx = t949;
E_100509f3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t950 = (GeneratorClone_GetByte1Ptr(ebx + 0x1acu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t951 = (*out_edx);
    eax = t950;
    edx = t951;
E_100509fe:;
    goto L_10050a68;
L_10050a00:;
E_10050a00:;
    t929 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t929;
    *out_eax = t929;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t930 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t931 = (*out_edx);
    eax = t930;
    edx = t931;
E_10050a0b:;
    *out_eax = eax;
    *out_edx = edx;
    t932 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t933 = (*out_edx);
    eax = t932;
    edx = t933;
E_10050a14:;
    t934 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t934;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t935 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t936 = (*out_edx);
    eax = t935;
    edx = t936;
E_10050a1f:;
    *out_eax = eax;
    *out_edx = edx;
    t937 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t938 = (*out_edx);
    eax = t937;
    edx = t938;
E_10050a28:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t939 = (GeneratorClone_ReturnThisB(ebx + 0x1acu, &pnx_callee_eax), pnx_callee_eax);
    }
    t940 = (*out_edx);
    eax = t939;
    edx = t940;
E_10050a33:;
    goto L_10050a68;
L_10050a35:;
E_10050a35:;
    t918 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t918;
    *out_eax = eax;
    *out_edx = t918;
    {
        pnx_callee_eax = (*out_eax);
        t919 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t920 = (*out_edx);
    eax = t919;
    edx = t920;
E_10050a40:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t921 = (*out_edx);
    edx = t921;
E_10050a49:;
    t922 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t922;
    *out_eax = t922;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t923 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t924 = (*out_edx);
    eax = t923;
    edx = t924;
E_10050a54:;
    *out_eax = eax;
    *out_edx = edx;
    t925 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t926 = (*out_edx);
    eax = t925;
    edx = t926;
E_10050a5d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t927 = (GeneratorClone_GetByte3Ptr(ebx + 0x1acu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t928 = (*out_edx);
    eax = t927;
    edx = t928;
    goto L_10050a68;
L_10050a85:;
E_10050a85:;
    t900 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t900;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t901 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t902 = (*out_edx);
    eax = t901;
    edx = t902;
E_10050a90:;
    *out_eax = eax;
    t903 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t903;
E_10050a99:;
    t904 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t904;
    *out_eax = eax;
    *out_edx = t904;
    {
        pnx_callee_eax = (*out_eax);
        t905 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t906 = (*out_edx);
    eax = t905;
    edx = t906;
E_10050aa4:;
    *out_eax = eax;
    *out_edx = edx;
    t907 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t908 = (*out_edx);
    eax = t907;
    edx = t908;
E_10050aad:;
    *out_eax = eax;
    *out_edx = edx;
    t909 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_b((struct o_10052a40_0 *)ebx, (*out_eax), pnx_st, pnx_top, pnx_fcw);
    t910 = (*out_ecx);
    t911 = (*out_edx);
    d912 = xi_fpop(pnx_st, pnx_top);
    eax = t909;
    ecx = t910;
    edx = t911;
    x0 = d912;
E_10050ab4:;
    l_11c = ecx;
    *(float *)&l_11c = (float)((float)((double)((float)x0)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t913 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t914 = (*out_edx);
    eax = t913;
    edx = t914;
E_10050abf:;
    *out_eax = eax;
    *out_edx = edx;
    t915 = GeneratorClone_Set8((struct o_10052b60_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t916 = (*out_edx);
    eax = t915;
    edx = t916;
E_10050ac8:;
    l_11c = 1u;
    *out_edx = edx;
    YmGenerater_fn_10052960((struct o_10052960_0 *)ebx, 1u);
    t917 = (*out_edx);
    edx = t917;
E_10050ad1:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050ad6:;
E_10050ad6:;
    t881 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t881;
    *out_eax = t881;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t882 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t883 = (*out_edx);
    eax = t882;
    edx = t883;
E_10050ae1:;
    *out_eax = eax;
    *out_edx = edx;
    t884 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t885 = (*out_edx);
    eax = t884;
    edx = t885;
E_10050aea:;
    t886 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t886;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t887 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t888 = (*out_edx);
    eax = t887;
    edx = t888;
E_10050af5:;
    *out_eax = eax;
    *out_edx = edx;
    t889 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t890 = (*out_edx);
    eax = t889;
    edx = t890;
E_10050afe:;
    *out_eax = eax;
    *out_edx = edx;
    t891 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_c((struct o_10052a50_0 *)ebx, (*out_eax), pnx_st, pnx_top, pnx_fcw);
    t892 = (*out_ecx);
    t893 = (*out_edx);
    d894 = xi_fpop(pnx_st, pnx_top);
    eax = t891;
    ecx = t892;
    edx = t893;
    x0 = d894;
E_10050b05:;
    l_11c = ecx;
    *(float *)&l_11c = (float)((float)((double)((float)x0)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t895 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t896 = (*out_edx);
    eax = t895;
    edx = t896;
E_10050b10:;
    *out_eax = eax;
    *out_edx = edx;
    t897 = GeneratorClone_Set8((struct o_10052b60_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t898 = (*out_edx);
    eax = t897;
    edx = t898;
E_10050b19:;
    l_11c = 1u;
    YmGenerater_fn_10052980((struct o_10052960_0 *)ebx, 1u, &pnx_callee_eax, out_edx);
    t899 = (*out_edx);
    edx = t899;
E_10050b22:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050b27:;
E_10050b27:;
    t868 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t868;
    *out_eax = eax;
    *out_edx = t868;
    {
        pnx_callee_eax = (*out_eax);
        t869 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t870 = (*out_edx);
    eax = t869;
    edx = t870;
E_10050b32:;
    *out_edx = edx;
    GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t871 = (*out_edx);
    edx = t871;
E_10050b3b:;
    t872 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t872;
    *out_eax = t872;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t873 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t874 = (*out_edx);
    eax = t873;
    edx = t874;
E_10050b46:;
    *out_eax = eax;
    *out_edx = edx;
    t875 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t876 = (*out_edx);
    eax = t875;
    edx = t876;
E_10050b4f:;
    l_11c = 0x2cu;
    *out_eax = eax;
    *out_edx = edx;
    t877 = GeneratorClone_FindRecordByType((struct o_10049330_0 *)l_108, 0x2cu, (*out_edx), out_edx);
    t878 = (*out_edx);
    eax = t877;
    edx = t878;
E_10050b5a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t879 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t880 = (*out_edx);
    edx = t880;
    esi = eax;
    eax = t879;
E_10050b63:;
    if (esi == 0)
    {
        goto L_10050bb9;
    }
E_10050b67:;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = (uint32_t)esi;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050b70:;
E_10050b70:;
    t855 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t855;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t856 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t857 = (*out_edx);
    eax = t856;
    edx = t857;
E_10050b7b:;
    *out_eax = eax;
    t858 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t858;
E_10050b84:;
    t859 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t859;
    *out_eax = eax;
    *out_edx = t859;
    {
        pnx_callee_eax = (*out_eax);
        t860 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t861 = (*out_edx);
    eax = t860;
    edx = t861;
E_10050b8f:;
    *out_eax = eax;
    *out_edx = edx;
    t862 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t863 = (*out_edx);
    eax = t862;
    edx = t863;
E_10050b98:;
    l_11c = 0x65u;
    *out_eax = eax;
    *out_edx = edx;
    t864 = GeneratorClone_FindRecordByType((struct o_10049330_0 *)l_108, 0x65u, (*out_edx), out_edx);
    t865 = (*out_edx);
    eax = t864;
    edx = t865;
E_10050ba3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t866 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t867 = (*out_edx);
    edx = t867;
    esi = eax;
    eax = t866;
E_10050bac:;
    if (esi == 0)
    {
        goto L_10050bb9;
    }
E_10050bb0:;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = (uint32_t)esi;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050bb9:;
E_10050bb9:;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = 0u;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050bc6:;
E_10050bc6:;
    t827 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t827;
    *out_eax = t827;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t828 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t829 = (*out_edx);
    eax = t828;
    edx = t829;
E_10050bd1:;
    *out_eax = eax;
    *out_edx = edx;
    t830 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t831 = (*out_edx);
    eax = t830;
    edx = t831;
E_10050bda:;
    t832 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t832;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t833 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t834 = (*out_edx);
    eax = t833;
    edx = t834;
E_10050be5:;
    *out_eax = eax;
    t835 = GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    eax = t835;
E_10050bee:;
    l_11c = 1u;
    *out_eax = eax;
    *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t836 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t837 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t836)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t838 = (*out_edx);
    eax = t837;
    edx = t838;
E_10050bf7:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10050c0b;
    }
E_10050bfb:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t839 = (DistInit_ReturnSelf(ebx + 0x194u, &pnx_callee_eax), pnx_callee_eax);
    }
    t840 = (*out_edx);
    eax = t839;
    edx = t840;
E_10050c06:;
    l_11c = *(uint32_t *)&(*((float *)eax));
    loc_11c = *(uint32_t *)&(*((float *)eax));
    eax = *(uint32_t *)&(*((float *)eax));
L_10050c49:;
E_10050c49:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t852 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t853 = (*out_edx);
    eax = t852;
    edx = t853;
E_10050c50:;
    *out_edx = edx;
    ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_d((struct o_10052b60_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t854 = (*out_edx);
    edx = t854;
E_10050c59:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050c0b:;
E_10050c0b:;
    l_11c = (uintptr_t)(&g_1032af20);
    *out_eax = eax;
    t841 = CYyObject_IsKindOf((uintptr_t *)ebx, (uintptr_t)(&g_1032af20), edx, &pnx_callee_eax, out_edx);
    t842 = (*out_edx);
    eax = t841;
    edx = t842;
E_10050c17:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10050c2b;
    }
E_10050c1b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t843 = (DistInit_ReturnSelf(ebx + 0x194u, &pnx_callee_eax), pnx_callee_eax);
    }
    t844 = (*out_edx);
    eax = t843;
    edx = t844;
E_10050c26:;
    l_11c = *(uint32_t *)&(*((float *)eax));
    loc_11c = *(uint32_t *)&(*((float *)eax));
    goto L_10050c49;
L_10050c2b:;
E_10050c2b:;
    l_11c = (uintptr_t)(&g_1032af38);
    *out_eax = eax;
    t845 = CYyObject_IsKindOf((uintptr_t *)ebx, (uintptr_t)(&g_1032af38), edx, &pnx_callee_eax, out_edx);
    t846 = (*out_edx);
    eax = t845;
    edx = t846;
E_10050c37:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10050c5e;
    }
E_10050c3b:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t847 = (DistInit_ReturnSelf(ebx + 0x1b6u, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t847;
E_10050c46:;
    l_11c = *(uint32_t *)&(*((float *)eax));
    edx = *(uint32_t *)&(*((float *)eax));
    loc_11c = *(uint32_t *)&(*((float *)eax));
    goto L_10050c49;
L_10050c5e:;
E_10050c5e:;
    l_11c = (uintptr_t)(&g_1032af2c);
    *out_eax = eax;
    t848 = CYyObject_IsKindOf((uintptr_t *)ebx, (uintptr_t)(&g_1032af2c), edx, &pnx_callee_eax, out_edx);
    t849 = (*out_edx);
    eax = t848;
    edx = t849;
E_10050c6a:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
        goto L_100523bf;
    }
E_10050c72:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t850 = (DistInit_ReturnSelf(ebx + 0x1c0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t851 = (*out_edx);
    eax = t850;
    edx = t851;
E_10050c7d:;
    l_11c = *(uint32_t *)&(*((float *)eax));
    loc_11c = *(uint32_t *)&(*((float *)eax));
    eax = *(uint32_t *)&(*((float *)eax));
    goto L_10050c49;
L_10050c82:;
E_10050c82:;
    t815 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t815;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t816 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t817 = (*out_edx);
    eax = t816;
    edx = t817;
E_10050c8d:;
    *out_eax = eax;
    *out_edx = edx;
    t818 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t819 = (*out_edx);
    eax = t818;
    edx = t819;
E_10050c96:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t820 = (GeneratorClone_GetSelfPlus3(ebx + 0xf8u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t821 = (*out_edx);
    eax = t820;
    edx = t821;
E_10050ca1:;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t822 = (GeneratorClone_GetByte((uint8_t *)((struct x_menu_conf1 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t823 = (*out_edx);
    eax = t822;
    edx = t823;
E_10050ca8:;
    l_11c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t824 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t825 = (*out_edx);
    eax = t824;
    edx = t825;
E_10050cb0:;
    *out_eax = eax;
    t826 = GeneratorClone_SetFloat8FromByte((struct o_10052b70_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c, (*out_eax), pnx_st, pnx_top, pnx_fcw);
    eax = t826;
    goto L_10050cb9;
L_10050cd2:;
E_10050cd2:;
    t800 = *(uint32_t *)&((struct o_1004e8d0_v10601 *)ebp)->f_4;
    l_11c = t800;
    *out_eax = t800;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t801 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10601 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t802 = (*out_edx);
    eax = t801;
    edx = t802;
E_10050cdd:;
    *out_eax = eax;
    *out_edx = edx;
    t803 = GeneratorClone_Set0((struct o_10004ed0_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
    t804 = (*out_edx);
    eax = t803;
    edx = t804;
E_10050ce6:;
    t805 = *(uint32_t *)&((struct o_1004e8d0_v10696 *)ebp)->f_c;
    l_11c = t805;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t806 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v10696 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t807 = (*out_edx);
    eax = t806;
    edx = t807;
E_10050cf1:;
    GeneratorClone_Set4((struct o_1001af60_v5 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), l_11c);
E_10050cfa:;
    t808 = *(uint32_t *)&((struct o_1004e8d0_v12278 *)ebp)->f_10;
    l_11c = t808;
    *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&((struct o_1004e8d0_v12278 *)ebp)->p_14);
    *out_ebx = ebx;
    *out_edx = t808;
    t809 = (XI_AT(-292) YmGenerater_check_attachment_kinds((void *)(l_108 + 0x30u), (uint8_t *)(&((struct o_1004e8d0_v12278 *)ebp)->p_14), (uintptr_t)(&((struct o_1004e8d0_v12278 *)ebp)->p_14), (*out_ebx), (*out_edx), xi_as_f32((uint32_t)t808), pnx_st, pnx_top, pnx_fcw, out_edx));
    t810 = (*out_edx);
    d811 = xi_fpop(pnx_st, pnx_top);
    eax = t809;
    edx = t810;
    x0 = d811;
E_10050d0e:;
    *(float *)((unsigned char *)&l_104) = (float)((float)((double)((float)x0)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t812 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t813 = (*out_edx);
    eax = t812;
    edx = t813;
E_10050d19:;
    d814 = (double)(*(float *)((unsigned char *)&l_104));
    *(float *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = (float)((float)d814);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050d26:;
E_10050d26:;
    t521 = (uint32_t)((int8_t)((struct o_10049560_v1 *)ebp)->f_21);
    l_100 = t521;
    if (((uint32_t)t521 - 0xbu) > 0x16u)
    {
        edi = t521;
        loc_100 = t521;
        goto L_10050d5c;
    }
    eax = (uint32_t)t521 - 0xbu;
    edi = t521;
    loc_100 = t521;
E_10050d36:;
    t522 = g_100526f4[g_10052704[(int32_t)((uint32_t)eax)]];
    edx = g_10052704[(int32_t)((uint32_t)eax)];
    switch (t522 - 0)
    {
        case 0x10050d45u:
            goto L_10050d45;
        case 0x10050d4cu:
            goto L_10050d4c;
        case 0x10050d53u:
            goto L_10050d53;
        case 0x10050d5cu:
            goto L_10050d5c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10050d45:;
E_10050d45:;
    edi = 0x1fu;
L_10050d58:;
E_10050d58:;
    l_100 = edi;
    loc_100 = edi;
L_10050d5c:;
E_10050d5c:;
    t523 = ((struct o_10021680_v65 *)ebp)->f_8;
    l_11c = t523;
    *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_34);
    *out_eax = t523;
    *out_edx = edx;
    t524 = GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(&l_d4), &l_34, t523);
    t525 = (*out_ecx);
    t526 = (*out_edx);
    eax = t524;
    ecx = t525;
    edx = t526;
E_10050d71:;
    if ((*((uint32_t *)eax)) > 1u)
    {
        loc_d4 = l_d4;
        goto L_10050d8a;
    }
E_10050d76:;
    if (l_d4 == 0)
    {
        eax = l_d4;
        goto L_10052427;
    }
E_10050d82:;
    l_d4 = 0u;
    loc_d4 = 0u;
L_10050d8a:;
E_10050d8a:;
    t529 = ((struct o_1004e8d0_v12327 *)ebp)->f_20;
    if (((uint32_t)edi - 1u) > 0x5bu)
    {
        eax = (uint32_t)edi - 1u;
        edx = t529;
        esi = t529;
        goto L_1005117a;
    }
    eax = (uint32_t)edi - 1u;
    edx = t529;
    esi = t529;
E_10050d9d:;
    switch ((uint32_t)eax)
    {
        case 0:
            ecx = 0u;
            goto L_10050dac;
        case 30:
            ecx = 1u;
            goto L_10050f8e;
        case 32:
            goto L_10050e8a;
        case 33:
            goto L_1005102e;
        case 34:
            ecx = 4u;
            goto L_100510fc;
        case 35:
            ecx = 5u;
            goto L_100510ab;
        case 36:
            ecx = 6u;
            goto L_10050f3d;
        case 56:
            ecx = 7u;
            goto L_1005115d;
        case 60:
            ecx = 8u;
            goto L_1005111d;
        case 70:
            goto L_10050dda;
        case 86:
            ecx = 10u;
            goto L_10050e66;
        case 89:
            ecx = 11u;
            goto L_10050f0a;
        case 91:
            ecx = 12u;
            goto L_10051082;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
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
        case 28:
            ;
        case 29:
            ;
        case 31:
            ;
        case 37:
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
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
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
            ;
        case 84:
            ;
        case 85:
            ;
        case 87:
            ;
        case 88:
            ;
        case 90:
            ecx = 13u;
            goto L_1005117a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10050d4c:;
E_10050d4c:;
    edi = 0x21u;
    goto L_10050d58;
L_10050d53:;
E_10050d53:;
    edi = 0x25u;
    goto L_10050d58;
L_10050dac:;
E_10050dac:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x1d9u;
    *out_eax = eax;
    *out_edx = edx;
    t651 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1d9u, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t652 = (*out_edx);
    eax = t651;
    edx = t652;
E_10050db7:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10050dc2:;
    t653 = l_d4;
    l_11c = t653;
    t654 = l_108;
    *(uint32_t *)&l_120 = (uint32_t)t654;
    *out_eax = eax;
    *out_edx = t653;
    {
        *(uint32_t *)&l_120 = (uint32_t)t654;
        t655 = (XI_AT(-292) YmSkeletonElem_ctor(0u, eax, (struct o_1001ad00_14 *)t653, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t656 = (*out_edx);
    eax = t655;
    edx = t656;
E_10050dd3:;
    ebx = eax;
L_10051199:;
E_10051199:;
    t661 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10049570_v162 *)ebp)->f_28;
    l_11c = t661;
    *out_edx = t661;
    t662 = ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper((struct o_100529d0_0 *)((struct o_1004e8d0_v12379 *)ebx), t661);
    t663 = (*out_ecx);
    t664 = (*out_edx);
    eax = t662;
    ecx = t663;
    edx = t664;
E_100511a4:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t665 = (ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t666 = (*out_ecx);
    t667 = (*out_edx);
    eax = t665;
    ecx = t666;
    edx = t667;
E_100511a9:;
    if (eax != 0)
    {
    E_100511ad:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t668 = (ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
        }
        t669 = (*out_edx);
        eax = t668;
        edx = t669;
    E_100511b2:;
        l_11c = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t670 = ((XI_AT(-288) glow_tasks_walk(ebx, eax, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t671 = (*out_edx);
        eax = t670;
        edx = t671;
    }
E_100511ba:;
    t672 = l_108;
    l_11c = t672;
    *out_eax = eax;
    *out_edx = edx;
    t673 = YmElem_YmElem_forward_to_YmGenerater_AddRef_v((struct o_10044aa0_0 *)ebx, t672, out_edx);
    t674 = (*out_edx);
    eax = t673;
    edx = t674;
    edi = t672;
E_100511c6:;
    if ((((struct o_10005a40_v6916 *)ebp)->f_4 & 0x800000u) == 0u)
    {
    E_1005137b:;
        ((struct o_1004e8d0_v12432 *)ebx)->f_108 = 0u;
    }
    else
    {
    E_100511d3:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t675 = (GeneratorClone_IsA4NonZero((struct o_100473f0_v49 *)((struct o_10015510_v121 *)edi), &pnx_callee_eax), pnx_callee_eax);
        }
        t676 = (*out_ecx);
        t677 = (*out_edx);
        eax = t675;
        ecx = t676;
        edx = t677;
    E_100511da:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_100512bd;
        }
    E_100511e2:;
        l_11c = 1u;
        *(uint32_t *)&l_120 = 0x60u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t678 = ((XI_AT(-292) YmGenerater_fn_1006c0f0(0x60u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t679 = (uint32_t)(*out_edx);
        eax = t678;
        edx = t679;
    E_100511eb:;
        ((struct o_1004e8d0_v12455 *)ebx)->f_108 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t680 = (GeneratorClone_GetA4((struct o_100473f0_v49 *)((struct o_10015510_v121 *)edi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t681 = (*out_edx);
        eax = t680;
        edx = t681;
    E_100511fb:;
        esi = eax;
        edi = ((struct o_1004e8d0_v12432 *)ebx)->f_108;
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t682 = (YmElem_fn_10047450((struct o_100473f0_1 *)((struct o_1004e8d0_v12432 *)ebx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t683 = (*out_edx);
        eax = t682;
        edx = t683;
    E_10051211:;
        t684 = l_108;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t685 = (GeneratorClone_GetPtr78(t684, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t686 = (*out_edx);
        edx = t686;
        esi = t684;
        edi = eax;
        eax = t685;
    E_1005121e:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t687 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t688 = (*out_edx);
        eax = t687;
        edx = t688;
    E_10051225:;
        t689 = ((struct o_100013c0_t3 *)eax)->f_0;
        ((struct o_100013c0_t3 *)edi)->f_0 = t689;
        *out_eax = t689;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t690 = (GeneratorClone_GetPtr78(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t691 = (*out_edx);
        eax = t690;
        edx = t691;
    E_10051230:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t692 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t693 = (*out_edx);
        eax = t692;
        edx = t693;
    E_10051237:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t694 = (YmElem_fn_10047450((struct o_100473f0_1 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t695 = (*out_edx);
        edx = t695;
        edi = eax;
        eax = t694;
    E_10051240:;
        t696 = ((struct o_1000d400_0 *)edi)->f_4;
        ((struct o_1000d400_0 *)eax)->f_4 = t696;
        *out_eax = (uintptr_t)((struct o_1000d400_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t697 = (GeneratorClone_GetPtr78(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t698 = (*out_edx);
        eax = t697;
        edx = t698;
    E_1005124d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t699 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t700 = (*out_edx);
        eax = t699;
        edx = t700;
    E_10051254:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t701 = (YmElem_fn_10047450((struct o_100473f0_1 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        edi = eax;
        eax = t701;
    E_1005125d:;
        t702 = ((struct o_100030c0_v5 *)edi)->f_8;
        ((struct o_100030c0_v5 *)eax)->f_8 = t702;
        *out_eax = (uintptr_t)((struct o_100030c0_v5 *)eax);
        *out_edx = t702;
        {
            pnx_callee_eax = (*out_eax);
            t703 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t704 = (uint32_t)(*out_edx);
        eax = t703;
        edx = t704;
    E_1005126a:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t705 = (GeneratorClone_GetPtr84(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t706 = (*out_edx);
        edx = t706;
        edi = eax;
        eax = t705;
    E_10051273:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t707 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t708 = (*out_edx);
        eax = t707;
        edx = t708;
    E_1005127a:;
        t709 = ((struct o_100013c0_t3 *)eax)->f_0;
        ((struct o_100013c0_t3 *)edi)->f_0 = t709;
        *out_eax = t709;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t710 = (GeneratorClone_GetPtr84(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t711 = (*out_edx);
        eax = t710;
        edx = t711;
    E_10051285:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t712 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t713 = (*out_edx);
        eax = t712;
        edx = t713;
    E_1005128c:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t714 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t715 = (*out_edx);
        edx = t715;
        edi = eax;
        eax = t714;
    E_10051295:;
        t716 = ((struct o_1000d400_0 *)edi)->f_4;
        ((struct o_1000d400_0 *)eax)->f_4 = t716;
        ecx = esi;
    L_1005129d:;
    E_1005129d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t755 = (GeneratorClone_GetPtr84(ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t756 = (*out_edx);
        eax = t755;
        edx = t756;
    E_100512a2:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t757 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t758 = (*out_edx);
        eax = t757;
        edx = t758;
    E_100512a9:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t759 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        esi = eax;
        eax = t759;
    E_100512b2:;
        t760 = ((struct o_100030c0_v5 *)esi)->f_8;
        ((struct o_100030c0_v5 *)eax)->f_8 = t760;
        edx = t760;
    }
L_10051385:;
E_10051385:;
    *out_edx = edx;
    (YmResource_AddRef(l_108, eax, l_108, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t761 = (*out_edx);
    edx = t761;
E_1005138e:;
    t762 = l_100;
    l_11c = t762;
    ((struct o_1004e8d0_v12668 *)ebx)->f_170 = (uint16_t)0u;
    ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_a((struct o_10052a10_0 *)((struct o_1004e8d0_v12668 *)ebx), t762);
E_100513a3:;
    t763 = ((struct o_1000d400_0 *)ebp)->f_4;
    ((struct o_1004e8d0_v12672 *)ebx)->f_10c = t763;
    t764 = l_d4;
    l_11c = t764;
    *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t764;
    t765 = GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(((unsigned char *)((struct o_1004e8d0_v12672 *)ebx) + 260)), &l_20, t764);
    t766 = (*out_edx);
    eax = t765;
    edx = t766;
E_100513c4:;
    l_11c = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t767 = GeneratorClone_SetLow2Bits17B((struct o_100529b0_0 *)((struct o_1004e8d0_v12683 *)ebx), 0u);
    t768 = (*out_edx);
    eax = t767;
    edx = t768;
E_100513cd:;
    l_11c = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t769 = ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_b((struct o_10052a20_0 *)((struct o_1004e8d0_v12689 *)ebx), 0u);
    t770 = (*out_edx);
    eax = t769;
    edx = t770;
E_100513d6:;
    l_11c = 0u;
    ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_c((struct o_10052a30_0 *)((struct o_1004e8d0_v12693 *)ebx), 0u);
E_100513df:;
    t771 = ((struct o_1004e8d0_v12694 *)ebp)->f_14;
    ((struct o_1004e8d0_v12695 *)ebx)->f_54 = t771;
    t772 = ((struct o_1004e8d0_v12694 *)ebp)->f_18;
    ((struct o_1004e8d0_v12695 *)ebx)->f_58 = t772;
    t773 = ((struct o_1004e8d0_v12694 *)ebp)->f_1c;
    ((struct o_1004e8d0_v12695 *)ebx)->f_5c = t773;
    ((struct o_1004e8d0_v12695 *)ebx)->f_168 = 0x3f800000u;
    if ((((struct o_1004e8d0_v12694 *)ebp)->f_4 & 0x4000000u) == 0u)
    {
        esi = (uintptr_t)(&((struct o_1004e8d0_v12695 *)ebx)->f_54);
    }
    else
    {
        eax = t773;
        edx = t772;
        esi = (uintptr_t)(&((struct o_1004e8d0_v12695 *)ebx)->f_54);
    E_10051406:;
        *out_eax = eax;
        *out_edx = edx;
        t774 = (MoProcessor_PopFreeIndex((uintptr_t *)(&l_9c), (uintptr_t)(&l_9c), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t775 = (*out_edx);
        eax = t774;
        edx = t775;
    E_1005140f:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t776 = (GeneratorClone_GetFirst((uintptr_t *)(&l_9c), &pnx_callee_eax), pnx_callee_eax);
        }
        t777 = (*out_edx);
        eax = t776;
        edx = t777;
    E_10051418:;
        l_11c = eax;
        *out_eax = eax;
        t778 = Dx_GetCachedTransform2((struct o_1006a480_0 *)g_1047bfa8, eax, (*out_eax), out_ecx, out_edx);
        edi = eax;
        eax = t778;
    E_10051426:;
        l_11c = edi;
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t779 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t779)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)edi);
        t780 = (*out_edx);
        edx = t780;
    E_10051432:;
        d781 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v12738 *)ebx)->f_5c) * ((double)g_1032a3f0));
        l_11c = esi;
        *(uint32_t *)&l_120 = (uint32_t)edi;
        *(uint32_t *)&l_124 = (uint32_t)esi;
        ((struct o_1004e8d0_v12738 *)ebx)->f_5c = (float)((float)d781);
        *out_eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        *out_edx = edx;
        t782 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t783 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t782)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)edi, (uintptr_t)esi);
        t784 = (*out_edx);
        eax = t783;
        edx = t784;
    E_1005144c:;
        Pool_FreeSlot((uintptr_t *)(&l_9c));
    }
E_10051455:;
    l_d0.f_0 = ((struct o_1004e8d0_v12751 *)esi)->f_0;
    t785 = ((struct o_1004e8d0_v12751 *)esi)->f_4;
    *(&l_d0.a_4[0]) = t785;
    t786 = ((struct o_1004e8d0_v12751 *)esi)->f_8;
    *(&l_d0.a_4[1]) = t786;
    t787 = (uint32_t)((int16_t)((struct o_1004e8d0_v12756 *)ebp)->f_22);
    l_104 = (struct o_1004e8d0_v8835 *)t787;
    t788 = ((struct o_1004e8d0_v12751 *)esi)->f_0;
    ((struct o_1004e8d0_v12759 *)ebx)->f_110 = (float)((float)((double)((int32_t)t787)));
    if (((struct o_1004e8d0_v12756 *)ebp)->f_24 == 0u)
    {
        eax = ((uint32_t)t786 & 0xffff0000u) | ((struct o_1004e8d0_v12756 *)ebp)->f_24;
        edx = t785;
        loc_d0 = t788;
        loc_cc = t785;
        loc_c8 = t786;
    }
    else
    {
        eax = ((uint32_t)t786 & 0xffff0000u) | ((struct o_1004e8d0_v12756 *)ebp)->f_24;
        ecx = t787;
        loc_d0 = t788;
        loc_cc = t785;
        loc_c8 = t786;
    E_10051484:;
        l_11c = (uint32_t)((uint32_t)((int16_t)eax));
        *out_eax = eax;
        *out_edx = (uint32_t)((int16_t)eax);
        {
            l_118.f_0 = l_118.f_0;
            l_114.f_0 = l_114.f_0;
            t789 = Rand_NextModUnsigned_1006bf60((*out_eax), (*out_esi), (uint32_t)((int16_t)eax), out_ecx, out_edx, &pnx_callee_esi);
        }
        t790 = (*out_edx);
        eax = t789;
        edx = t790;
    E_1005148d:;
        l_44.f_0 = eax;
        l_40.f_0 = 0u;
        d791 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)eax, 0u))) + ((double)((struct o_1004e8d0_v12759 *)ebx)->f_110));
        ((struct o_1004e8d0_v12759 *)ebx)->f_110 = (float)((float)d791);
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
    }
E_100514b5:;
    d792 = (double)((struct o_1004e450_0 *)ebx)->f_110;
    l_dd = (uint8_t)0u;
    ((struct o_1004e450_0 *)ebx)->f_114 = (float)((float)d792);
    if (d792 == ((double)g_103295d8))
    {
    E_100514d3:;
        l_dd = (uint8_t)1u;
    }
E_100514d8:;
    ((struct o_1004e8d0_v12792 *)ebx)->f_16c = (uint16_t)0x48u;
    ((struct o_1004e8d0_v12792 *)ebx)->f_128 = 0u;
    ((struct o_1004e8d0_v12792 *)ebx)->f_16e = (uint16_t)0u;
    *out_edx = edx;
    {
        pnx_callee_eax = 0u;
        t793 = (ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper((struct o_10052950_0 *)((struct o_1004e8d0_v12792 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t794 = (*out_edx);
    eax = t793;
    edx = t794;
E_100514f7:;
    t795 = l_108;
    t796 = (uint32_t)ebx + ((uint32_t)((int16_t)eax));
    l_dc.f_0 = t796;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t797 = (GeneratorClone_Get9C((struct o_10052ab0_0 *)t795, &pnx_callee_eax), pnx_callee_eax);
    }
    t798 = (*out_edx);
    eax = t797;
    edx = t798;
    esi = t795;
    edi = t796;
E_1005150b:;
    l_11c = (uint32_t)((uint32_t)eax + 1u);
    *out_edx = edx;
    GeneratorClone_Set9C((struct o_10052ac0_0 *)((struct o_1004e8d0_v12818 *)esi), (uint32_t)eax + 1u);
    t799 = (*out_edx);
    edx = t799;
E_10051514:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10050dda:;
E_10050dda:;
    if (arg1 != 0)
    {
    E_10050e25:;
        *out_eax = arg1;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t642 = (ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_f((struct o_100530c0_0 *)arg1, &pnx_callee_eax), pnx_callee_eax);
        }
        t643 = (*out_ecx);
        t644 = (*out_edx);
        eax = t642;
        ecx = t643;
        edx = t644;
    E_10050e31:;
        edi = l_108;
    }
    else
    {
    E_10050de5:;
        l_11c = (uintptr_t)(&g_1032b108);
        t629 = l_108;
        *out_eax = arg1;
        t630 = CYyObject_IsKindOf((uintptr_t *)t629, (uintptr_t)(&g_1032b108), edx, &pnx_callee_eax, out_edx);
        t631 = (*out_edx);
        eax = t630;
        edx = t631;
        edi = t629;
    E_10050df5:;
        if (((uint8_t)eax) == 0u)
        {
        E_10050e1b:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t639 = (GeneratorClone_GetDword((uintptr_t *)(((unsigned char *)((struct o_1004e8d0_v12847 *)edi) + 32)), &pnx_callee_eax), pnx_callee_eax);
            }
            t640 = (*out_ecx);
            t641 = (*out_edx);
            eax = t639;
            ecx = t640;
            edx = t641;
        E_10050e23:;
        }
        else
        {
        E_10050df9:;
            l_11c = (uintptr_t)(&l_2c);
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_2c);
            t632 = GeneratorClone_CopyF4Out((struct o_100255c0_v205 *)((struct o_1004e8d0_v12856 *)edi), (struct o_100013c0_t3 *)(&l_2c));
            t633 = (*out_edx);
            eax = t632;
            edx = t633;
        E_10050e08:;
            *out_eax = (uintptr_t)((struct o_10052890_v0 **)eax);
            *out_edx = edx;
            t634 = GeneratorClone_GetDwordThroughPtr(((struct o_10052890_v0 **)eax));
            t635 = (*out_edx);
            eax = t634;
            edx = t635;
        E_10050e0f:;
            *out_eax = (uintptr_t)((struct o_1004e8d0_v12847 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t636 = (GeneratorClone_GetDword((uintptr_t *)(((unsigned char *)((struct o_1004e8d0_v12847 *)eax) + 32)), &pnx_callee_eax), pnx_callee_eax);
            }
            t637 = (*out_ecx);
            t638 = (*out_edx);
            eax = t636;
            ecx = t637;
            edx = t638;
        E_10050e19:;
        }
    }
E_10050e35:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x1b4u;
    *out_eax = eax;
    *out_edx = edx;
    t645 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1b4u, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t646 = (*out_edx);
    edx = t646;
    ebx = eax;
    eax = t645;
E_10050e42:;
    if (eax == 0)
    {
        goto L_10051197;
    }
    esi = eax;
E_10050e4f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t647 = (GeneratorClone_GetC4((struct o_10052ad0_0 *)((struct o_1004e8d0_v12895 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t648 = (*out_edx);
    eax = t647;
    edx = t648;
E_10050e56:;
    l_11c = eax;
    *(uint32_t *)&l_120 = (uint32_t)ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t649 = ((XI_AT(-292) CMoPointLightProgElem_Construct((struct o_100562f0_0 *)((struct o_1004e8d0_v12907 *)esi), ebx, eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t650 = (*out_edx);
    eax = t649;
    edx = t650;
E_10050e5f:;
    ebx = eax;
    goto L_10051199;
L_10050e66:;
E_10050e66:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x194u;
    *out_eax = eax;
    *out_edx = edx;
    t625 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x194u, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t626 = (*out_edx);
    eax = t625;
    edx = t626;
E_10050e71:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10050e7c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t627 = ((XI_AT(-284) YmNullProgElem_ctor((struct o_1004e8d0_v12932 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t628 = (*out_edx);
    eax = t627;
    edx = t628;
E_10050e83:;
    ebx = eax;
    goto L_10051199;
L_10050e8a:;
E_10050e8a:;
    *out_eax = eax;
    *out_edx = edx;
    t609 = l_108;
    t610 = YmGenerater_YmGenerater_is_paused_flag((struct o_1004e470_0 *)t609, t609, (*out_edx), out_ecx);
    t611 = (*out_ecx);
    t612 = (*out_edx);
    eax = t610;
    ecx = t611;
    edx = t612;
E_10050e93:;
    l_11c = esi;
    if (((uint8_t)eax) == 0u)
    {
        loc_11c = esi;
        goto L_10050ebb;
    }
    loc_11c = esi;
E_10050e98:;
    *(uint32_t *)&l_120 = 0x231u;
    *out_eax = eax;
    *out_edx = edx;
    t613 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x231u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t614 = (*out_edx);
    eax = t613;
    edx = t614;
E_10050ea2:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10050ead:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t615 = ((XI_AT(-284) YmVuAnmElem_YmVuAnmElem_ctor((struct o_10052cd0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t616 = (*out_edx);
    eax = t615;
    edx = t616;
E_10050eb4:;
    ebx = eax;
    goto L_10051199;
L_10050ebb:;
E_10050ebb:;
    if ((((struct o_10005a40_v6916 *)ebp)->f_4 & 0x200000u) == 0u)
    {
        goto L_10050ee7;
    }
E_10050ec4:;
    *(uint32_t *)&l_120 = 0x198u;
    *out_eax = eax;
    *out_edx = edx;
    t617 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x198u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t618 = (*out_edx);
    eax = t617;
    edx = t618;
E_10050ece:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10050ed9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t619 = ((XI_AT(-284) YmLightMapMmdElem_YmLightMapMmdElem_ctor((struct o_10052c30_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t620 = (*out_edx);
    eax = t619;
    edx = t620;
E_10050ee0:;
    ebx = eax;
    goto L_10051199;
L_10050ee7:;
E_10050ee7:;
    *(uint32_t *)&l_120 = 0x194u;
    *out_eax = eax;
    *out_edx = edx;
    t621 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x194u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t622 = (*out_edx);
    eax = t621;
    edx = t622;
E_10050ef1:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10050efc:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t623 = ((XI_AT(-284) YmMmdElem_YmMmdElem_ctor((struct o_1004e8d0_v13026 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t624 = (*out_edx);
    eax = t623;
    edx = t624;
E_10050f03:;
    ebx = eax;
    goto L_10051199;
L_10050f0a:;
E_10050f0a:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x1e0u;
    *out_eax = eax;
    *out_edx = edx;
    t602 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1e0u, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t603 = (*out_edx);
    eax = t602;
    edx = t603;
E_10050f15:;
    if (eax == 0)
    {
        goto L_10051197;
    }
    esi = eax;
E_10050f22:;
    *out_eax = l_108;
    *out_edx = edx;
    t604 = l_108;
    t605 = (XI_AT(-284) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(t604 + 0x30u), (*out_edx), out_edx));
    t606 = (*out_edx);
    eax = t605;
    edx = t606;
E_10050f2e:;
    l_11c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t607 = ((XI_AT(-288) CMoDisintegrateProgElem_Construct((struct o_100530f0_0 *)((struct o_1004e8d0_v13066 *)esi), eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t608 = (*out_edx);
    eax = t607;
    edx = t608;
E_10050f36:;
    ebx = eax;
    goto L_10051199;
L_10050f3d:;
E_10050f3d:;
    l_11c = esi;
    if ((((struct o_10005a40_v6916 *)ebp)->f_4 & 0x100000u) == 0u)
    {
        eax = ((struct o_10005a40_v6916 *)ebp)->f_4;
        loc_11c = esi;
        goto L_10050f6b;
    }
    eax = ((struct o_10005a40_v6916 *)ebp)->f_4;
    loc_11c = esi;
E_10050f48:;
    *(uint32_t *)&l_120 = 0x1c4u;
    *out_eax = eax;
    *out_edx = edx;
    t594 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1c4u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t595 = (*out_edx);
    eax = t594;
    edx = t595;
E_10050f52:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10050f5d:;
    *out_eax = (uintptr_t)((struct o_1004e8d0_v13095 *)eax);
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t596 = ((XI_AT(-284) YmDistVumElem_YmDistVumElem_ctor((struct o_10052e20_0 *)((struct o_1004e8d0_v13095 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t597 = (*out_edx);
    eax = t596;
    edx = t597;
E_10050f64:;
    ebx = eax;
    goto L_10051199;
L_10050f6b:;
E_10050f6b:;
    *(uint32_t *)&l_120 = 0x1c0u;
    *out_eax = eax;
    *out_edx = edx;
    t598 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1c0u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t599 = (*out_edx);
    eax = t598;
    edx = t599;
E_10050f75:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10050f80:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t600 = ((XI_AT(-284) YmAnmElem_fn_1003fb70((struct o_1003fb70_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t601 = (*out_edx);
    eax = t600;
    edx = t601;
E_10050f87:;
    ebx = eax;
    goto L_10051199;
L_10050f8e:;
E_10050f8e:;
    l_11c = esi;
    if (((uint32_t)((struct o_10005a40_v7208 *)ebp)->f_4 & 0x200000u) == 0u)
    {
        eax = ((struct o_10005a40_v7208 *)ebp)->f_4;
        loc_11c = esi;
        goto L_10050fb5;
    }
    eax = ((struct o_10005a40_v7208 *)ebp)->f_4;
    loc_11c = esi;
E_10050f99:;
    *(uint32_t *)&l_120 = 0x19cu;
    *out_eax = eax;
    *out_edx = edx;
    t574 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x19cu, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t575 = (*out_edx);
    eax = t574;
    edx = t575;
E_10050fa3:;
    if (eax == 0)
    {
        goto L_10051016;
    }
E_10050faa:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t576 = ((XI_AT(-284) CMoD3mLightmapElem_Ctor((struct o_10052e90_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t577 = (*out_edx);
    eax = t576;
    edx = t577;
E_10050fb1:;
    ebx = eax;
L_10051018:;
E_10051018:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t590 = (GeneratorClone_GetC4((struct o_10052ad0_0 *)l_108, &pnx_callee_eax), pnx_callee_eax);
    }
    t591 = (*out_edx);
    eax = t590;
    edx = t591;
E_10051021:;
    l_11c = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t592 = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_e((struct o_100369a0_v1 *)((struct o_1004e8d0_v13178 *)ebx), eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t593 = (*out_edx);
    eax = t592;
    edx = t593;
E_10051029:;
    goto L_10051199;
L_10050fb5:;
E_10050fb5:;
    if (((uint32_t)eax & 0x100000u) == 0u)
    {
        goto L_10050fd8;
    }
E_10050fbc:;
    *(uint32_t *)&l_120 = 0x198u;
    *out_eax = eax;
    *out_edx = edx;
    t578 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x198u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t579 = (*out_edx);
    eax = t578;
    edx = t579;
E_10050fc6:;
    if (eax == 0)
    {
        goto L_10051016;
    }
E_10050fcd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t580 = ((XI_AT(-284) YmDistMmdElem_ctor((struct o_10052f20_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t581 = (*out_edx);
    eax = t580;
    edx = t581;
E_10050fd4:;
    ebx = eax;
    goto L_10051018;
L_10050fd8:;
E_10050fd8:;
    if (!(((struct o_1004e8d0_v13212 *)ebp)->f_7 & 1u))
    {
        goto L_10050ffa;
    }
E_10050fde:;
    *(uint32_t *)&l_120 = 0x1c0u;
    *out_eax = eax;
    *out_edx = edx;
    t582 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1c0u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t583 = (*out_edx);
    eax = t582;
    edx = t583;
E_10050fe8:;
    if (eax == 0)
    {
        goto L_10051016;
    }
E_10050fef:;
    *out_eax = eax;
    *out_edx = edx;
    t584 = (XI_AT(-284) YmSpecularVumElem_YmSpecularVumElem_ctor(0u, (struct o_10041020_1 *)eax, (*out_eax), (*out_esi), (*out_eax), (struct o_10041020_1 *)(*out_esi), out_edx, &pnx_callee_esi));
    t585 = (*out_edx);
    eax = t584;
    edx = t585;
E_10050ff6:;
    ebx = eax;
    goto L_10051018;
L_10050ffa:;
E_10050ffa:;
    *(uint32_t *)&l_120 = 0x198u;
    *out_eax = eax;
    *out_edx = edx;
    t586 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x198u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t587 = (*out_edx);
    eax = t586;
    edx = t587;
E_10051004:;
    if (eax == 0)
    {
        goto L_10051016;
    }
E_1005100b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t588 = ((XI_AT(-284) CMoD3mElem_Ctor((struct o_100410f0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t589 = (*out_edx);
    eax = t588;
    edx = t589;
E_10051012:;
    ebx = eax;
    goto L_10051018;
L_10051016:;
E_10051016:;
    ebx = 0u;
    goto L_10051018;
L_1005102e:;
E_1005102e:;
    *out_eax = eax;
    *out_edx = edx;
    t562 = l_108;
    t563 = YmGenerater_YmGenerater_is_paused_flag((struct o_1004e470_0 *)t562, t562, (*out_edx), out_ecx);
    t564 = (*out_ecx);
    t565 = (*out_edx);
    eax = t563;
    ecx = t564;
    edx = t565;
E_10051037:;
    l_11c = esi;
    if (((uint8_t)eax) == 0u)
    {
        loc_11c = esi;
        goto L_1005105f;
    }
    loc_11c = esi;
E_1005103c:;
    *(uint32_t *)&l_120 = 0x1e0u;
    *out_eax = eax;
    *out_edx = edx;
    t566 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1e0u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t567 = (*out_edx);
    eax = t566;
    edx = t567;
E_10051046:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10051051:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t568 = ((XI_AT(-284) YmVuDistProgElem_YmVuDistProgElem_ctor((struct o_10052da0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t569 = (*out_edx);
    eax = t568;
    edx = t569;
E_10051058:;
    ebx = eax;
    goto L_10051199;
L_1005105f:;
E_1005105f:;
    *(uint32_t *)&l_120 = 0x198u;
    *out_eax = eax;
    *out_edx = edx;
    t570 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x198u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t571 = (*out_edx);
    eax = t570;
    edx = t571;
E_10051069:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10051074:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t572 = ((XI_AT(-284) YmDistProgElem_ctor((struct o_10052d40_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t573 = (*out_edx);
    eax = t572;
    edx = t573;
E_1005107b:;
    ebx = eax;
    goto L_10051199;
L_10051082:;
E_10051082:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x1a8u;
    *out_eax = eax;
    *out_edx = edx;
    t557 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1a8u, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t558 = (*out_edx);
    eax = t557;
    edx = t558;
E_1005108d:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10051098:;
    t559 = l_108;
    l_11c = t559;
    *out_eax = eax;
    *out_edx = edx;
    t560 = (XI_AT(-288) CMoDamValueProgElem_Construct((struct o_10041f40_0 *)eax, (struct o_10041f40_1 *)t559, (*out_eax), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t561 = (*out_edx);
    eax = t560;
    edx = t561;
E_100510a4:;
    ebx = eax;
    goto L_10051199;
L_100510ab:;
E_100510ab:;
    l_11c = esi;
    if ((((struct o_10005a40_v6916 *)ebp)->f_4 & 0x100000u) == 0u)
    {
        eax = ((struct o_10005a40_v6916 *)ebp)->f_4;
        loc_11c = esi;
        goto L_100510d9;
    }
    eax = ((struct o_10005a40_v6916 *)ebp)->f_4;
    loc_11c = esi;
E_100510b6:;
    *(uint32_t *)&l_120 = 0x1bau;
    *out_eax = eax;
    *out_edx = edx;
    t549 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1bau, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t550 = (*out_edx);
    eax = t549;
    edx = t550;
E_100510c0:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_100510cb:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t551 = ((XI_AT(-284) YmDistRingElem_ctor((struct o_10052fd0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t552 = (*out_edx);
    eax = t551;
    edx = t552;
E_100510d2:;
    ebx = eax;
    goto L_10051199;
L_100510d9:;
E_100510d9:;
    *(uint32_t *)&l_120 = 0x1b6u;
    *out_eax = eax;
    *out_edx = edx;
    t553 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1b6u, loc_11c, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t554 = (*out_edx);
    eax = t553;
    edx = t554;
E_100510e3:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_100510ee:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t555 = ((XI_AT(-284) CMoRingProgElem_Ctor((struct o_10052f80_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t556 = (*out_edx);
    eax = t555;
    edx = t556;
E_100510f5:;
    ebx = eax;
    goto L_10051199;
L_100510fc:;
E_100510fc:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x1e8u;
    *out_eax = eax;
    *out_edx = edx;
    t545 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1e8u, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t546 = (*out_edx);
    eax = t545;
    edx = t546;
E_10051107:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_10051112:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t547 = ((XI_AT(-284) YmVuLineProgElem_YmVuLineProgElem_ctor((struct o_10052bc0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t548 = (*out_edx);
    eax = t547;
    edx = t548;
E_10051119:;
    ebx = eax;
    goto L_10051199;
L_1005111d:;
E_1005111d:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x1edu;
    *out_eax = eax;
    *out_edx = edx;
    t535 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1edu, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t536 = (*out_edx);
    eax = t535;
    edx = t536;
E_10051128:;
    if (eax == 0)
    {
    E_1005113a:;
        ebx = 0u;
    }
    else
    {
    E_1005112f:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t537 = ((XI_AT(-284) CYySoundElem_Constructor((struct o_100369f0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t538 = (*out_edx);
        eax = t537;
        edx = t538;
    E_10051136:;
        ebx = eax;
    }
E_1005113c:;
    l_11c = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t539 = (GeneratorClone_IsFirstDwordNotEqual(&l_d4, 0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t540 = (*out_edx);
    eax = t539;
    edx = t540;
E_10051147:;
    if (((uint8_t)eax) != 0u)
    {
    E_1005114b:;
        *out_eax = eax;
        *out_edx = edx;
        t541 = GeneratorClone_GetDwordThroughPtr((struct o_10052890_v0 **)(&l_d4));
        t542 = (*out_edx);
        eax = t541;
        edx = t542;
    E_10051154:;
        *out_edx = edx;
        t543 = (YmResource_AddRef(eax, eax, eax, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t544 = (*out_edx);
        eax = t543;
        edx = t544;
    E_1005115b:;
    }
    goto L_10051199;
L_1005115d:;
E_1005115d:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x1a0u;
    *out_eax = eax;
    *out_edx = edx;
    t531 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x1a0u, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t532 = (*out_edx);
    eax = t531;
    edx = t532;
E_10051168:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_1005116f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t533 = ((XI_AT(-284) YmLfdElem_ctor((struct o_10053030_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t534 = (*out_edx);
    eax = t533;
    edx = t534;
E_10051176:;
    ebx = eax;
    goto L_10051199;
L_1005117a:;
E_1005117a:;
    l_11c = esi;
    *(uint32_t *)&l_120 = 0x194u;
    *out_eax = eax;
    *out_edx = edx;
    t657 = (XI_AT(-292) GeneratorClone_AllocWithFallback(0x194u, esi, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t658 = (*out_edx);
    eax = t657;
    edx = t658;
E_10051185:;
    if (eax == 0)
    {
        goto L_10051197;
    }
E_1005118c:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t659 = ((XI_AT(-284) CMoElem_Constructor((struct o_10044890_0 *)eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t660 = (*out_edx);
    eax = t659;
    edx = t660;
E_10051193:;
    ebx = eax;
    goto L_10051199;
L_10051197:;
E_10051197:;
    ebx = 0u;
    goto L_10051199;
L_100512bd:;
E_100512bd:;
    if (arg1 == 0)
    {
        eax = arg1;
        goto L_10051385;
    }
E_100512cc:;
    l_11c = 1u;
    *(uint32_t *)&l_120 = 0x60u;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t717 = ((XI_AT(-292) YmGenerater_fn_1006c0f0(0x60u, 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t718 = (uint32_t)(*out_edx);
    eax = t717;
    edx = t718;
E_100512d5:;
    ((struct o_1004e8d0_v12455 *)ebx)->f_108 = eax;
    l_11c = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = eax;
        t719 = ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper((*out_eax), out_ecx, out_edx);
    }
    t720 = (*out_edx);
    eax = t719;
    edx = t720;
E_100512e7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t721 = (YmElem_fn_10047450((struct o_100473f0_1 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t722 = (*out_edx);
    eax = t721;
    edx = t722;
E_100512ee:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t723 = (GeneratorClone_GetPtr78(edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t724 = (*out_edx);
    edx = t724;
    esi = eax;
    eax = t723;
E_100512f7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t725 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t726 = (*out_edx);
    eax = t725;
    edx = t726;
E_100512fe:;
    t727 = ((struct o_100013c0_t3 *)eax)->f_0;
    ((struct o_100013c0_t3 *)esi)->f_0 = t727;
    *out_eax = t727;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t728 = (GeneratorClone_GetPtr78(edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t729 = (*out_edx);
    eax = t728;
    edx = t729;
E_10051309:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t730 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t731 = (*out_edx);
    eax = t730;
    edx = t731;
E_10051310:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t732 = (YmElem_fn_10047450((struct o_100473f0_1 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t733 = (*out_edx);
    edx = t733;
    esi = eax;
    eax = t732;
E_10051319:;
    t734 = ((struct o_1000d400_0 *)esi)->f_4;
    ((struct o_1000d400_0 *)eax)->f_4 = t734;
    *out_eax = (uintptr_t)((struct o_1000d400_0 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t735 = (GeneratorClone_GetPtr78(edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t736 = (*out_edx);
    eax = t735;
    edx = t736;
E_10051326:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t737 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t738 = (*out_edx);
    eax = t737;
    edx = t738;
E_1005132d:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t739 = (YmElem_fn_10047450((struct o_100473f0_1 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    esi = eax;
    eax = t739;
E_10051336:;
    t740 = ((struct o_100030c0_v5 *)esi)->f_8;
    ((struct o_100030c0_v5 *)eax)->f_8 = t740;
    *out_eax = (uintptr_t)((struct o_100030c0_v5 *)eax);
    *out_edx = t740;
    {
        pnx_callee_eax = (*out_eax);
        t741 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t742 = (uint32_t)(*out_edx);
    eax = t741;
    edx = t742;
E_10051343:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t743 = (GeneratorClone_GetPtr84(edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t744 = (*out_edx);
    edx = t744;
    esi = eax;
    eax = t743;
E_1005134c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t745 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t746 = (*out_edx);
    eax = t745;
    edx = t746;
E_10051353:;
    t747 = ((struct o_100013c0_t3 *)eax)->f_0;
    ((struct o_100013c0_t3 *)esi)->f_0 = t747;
    *out_eax = t747;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t748 = (GeneratorClone_GetPtr84(edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t749 = (*out_edx);
    eax = t748;
    edx = t749;
E_1005135e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t750 = (GeneratorClone_GetSelf(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t751 = (*out_edx);
    eax = t750;
    edx = t751;
E_10051365:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t752 = (YmElem_fn_10047490((struct o_10047490_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t753 = (*out_edx);
    edx = t753;
    esi = eax;
    eax = t752;
E_1005136e:;
    t754 = ((struct o_1000d400_0 *)esi)->f_4;
    ((struct o_1000d400_0 *)eax)->f_4 = t754;
    ecx = edi;
    goto L_1005129d;
L_10051519:;
E_10051519:;
    l_11c = 0xbu;
    *out_eax = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    *out_edx = edx;
    t506 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t507 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t506)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xbu);
    t508 = (*out_edx);
    eax = t507;
    edx = t508;
E_10051522:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_1005152a:;
        t509 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)ebp)->f_4;
        l_11c = t509;
        *out_eax = eax;
        t510 = ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_f((struct o_10053080_0 *)ebx, t509);
        eax = t510;
    E_10051535:;
        t511 = *(uint32_t *)&((struct o_1003ba20_v421 *)ebp)->f_8;
        l_11c = t511;
        *out_eax = eax;
        *out_edx = t511;
        t512 = ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_g((struct o_10053090_0 *)ebx, t511);
        t513 = (*out_ecx);
        t514 = (*out_edx);
        eax = t512;
        ecx = t513;
        edx = t514;
    E_10051540:;
        d515 = xi_fr(pnx_fcw, ((double)((struct o_1002b6e0_3 *)ebp)->f_c) + ((double)g_1032961c));
        l_11c = ecx;
        *(float *)&l_11c = (float)((float)((double)((float)d515)));
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t516 = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_i((struct o_100530e0_0 *)ebx, cow_f2bits((double)((float)d515)), &pnx_callee_eax), pnx_callee_eax);
        }
        t517 = (*out_ecx);
        t518 = (*out_edx);
        eax = t516;
        ecx = t517;
        edx = t518;
    E_10051554:;
        d519 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v13765 *)ebp)->f_10) + ((double)g_1032961c));
        l_11c = ecx;
        *(float *)&l_11c = (float)((float)((double)((float)d519)));
        *out_edx = edx;
        ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_h((struct o_100530d0_0 *)ebx, cow_f2bits((double)((float)d519)));
        t520 = (*out_edx);
        edx = t520;
    E_10051568:;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_1005156d:;
E_1005156d:;
    t505 = ((struct o_1000d400_0 *)ebp)->f_4;
    ((struct o_1004e8d0_v8227 *)ebx)->f_160 = t505;
    goto L_100523bf;
L_1005157b:;
E_1005157b:;
    if (arg1 != 0)
    {
    E_1005158a:;
        t504 = ((struct o_1004e8d0_2 *)arg1)->f_160;
        ((struct o_1004e8d0_v8227 *)ebx)->f_160 = t504;
        edx = t504;
    }
    goto L_100523bf;
L_1005159d:;
E_1005159d:;
    *out_eax = eax;
    *out_edx = edx;
    t492 = YmGenerater_YmGenerater_is_paused_flag((struct o_1004e470_0 *)((struct o_1004e8d0_v13781 *)loc_108), (uintptr_t)((struct o_1004e8d0_v13781 *)loc_108), (*out_edx), out_ecx);
    t493 = (*out_edx);
    eax = t492;
    edx = t493;
E_100515a6:;
    if (((uint8_t)eax) != 0u)
    {
        ecx = ebp;
    E_100515c5:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t498 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ecx), &pnx_callee_eax), pnx_callee_eax);
        }
        t499 = (*out_edx);
        eax = t498;
        edx = t499;
    E_100515ca:;
        *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t500 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
        }
        t501 = (*out_edx);
        eax = t500;
        edx = t501;
    E_100515d7:;
        *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)] = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t502 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
        }
        t503 = (*out_edx);
        eax = t502;
        edx = t503;
    E_100515e2:;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = 0u;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
        ecx = ebp;
    E_100515ac:;
        l_11c = (uint32_t)((uint32_t)ebp + 4u);
        *out_eax = (uint32_t)ebp + 4u;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t494 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ecx), &pnx_callee_eax), pnx_callee_eax);
        }
        t495 = (*out_ecx);
        t496 = (*out_edx);
        eax = t494;
        ecx = t495;
        edx = t496;
    E_100515b5:;
        *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        *out_edx = edx;
        GeneratorRelease_CopyFromPtr((struct o_10054430_0 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), (struct o_10054430_1 *)l_11c, out_edx);
        t497 = (*out_edx);
        edx = t497;
    E_100515bd:;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_100515ea:;
E_100515ea:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t471 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t472 = (*out_edx);
    eax = t471;
    edx = t472;
E_100515f1:;
    t473 = ((struct o_10005a40_v7208 *)ebp)->f_4;
    l_11c = t473;
    *out_edx = edx;
    t474 = Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t473), pnx_st, pnx_top, pnx_fcw, out_edx);
    t475 = (*out_edx);
    d476 = xi_fpop(pnx_st, pnx_top);
    edx = t475;
    esi = (uintptr_t)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    eax = t474;
    x0 = d476;
E_100515fd:;
    d477 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d477);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t478 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t479 = (*out_ecx);
    eax = t478;
    ecx = t479;
E_1005160b:;
    t480 = ((struct o_10021680_v65 *)ebp)->f_8;
    l_11c = t480;
    *out_edx = t480;
    t481 = Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t480), pnx_st, pnx_top, pnx_fcw, out_edx);
    t482 = (*out_edx);
    d483 = xi_fpop(pnx_st, pnx_top);
    edx = t482;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)]);
    eax = t481;
    x0 = d483;
E_10051618:;
    d484 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d484);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t485 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t486 = (*out_ecx);
    t487 = (*out_edx);
    eax = t485;
    ecx = t486;
    edx = t487;
E_10051626:;
    t488 = ((struct o_1002a3b0_v650 *)ebp)->f_c;
    l_11c = t488;
    *out_edx = edx;
    Rand_SignedUniformTimes(t488, in_fswx, xi_as_f32((uint32_t)t488), pnx_st, pnx_top, pnx_fcw, out_edx);
    t489 = (*out_edx);
    d490 = xi_fpop(pnx_st, pnx_top);
    edx = t489;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)]);
    x0 = d490;
E_10051633:;
    d491 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d491);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_1005163f:;
E_1005163f:;
    ecx = ebx + 0xe0u;
L_10051bd7:;
E_10051bd7:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t467 = (GeneratorClone_GetSelf(ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t467;
E_10051bdc:;
    t468 = ((struct o_1004e8d0_v13920 *)ebp)->f_4;
    ((struct o_1004e320_0 *)eax)->f_0 = t468;
    t469 = ((struct o_1004e8d0_v13920 *)ebp)->f_8;
    ((struct o_1004e320_0 *)eax)->f_4 = t469;
    t470 = ((struct o_1004e8d0_v13920 *)ebp)->f_c;
    ((struct o_1004e320_0 *)eax)->f_8 = t470;
    edx = t469;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_1005164a:;
E_1005164a:;
    t441 = ((struct o_10005a40_v7208 *)ebp)->f_4;
    l_11c = t441;
    *out_ecx = ecx;
    *out_edx = t441;
    Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t441), pnx_st, pnx_top, pnx_fcw, out_edx);
    t442 = (*out_ecx);
    t443 = (*out_edx);
    d444 = xi_fpop(pnx_st, pnx_top);
    ecx = t442;
    edx = t443;
    x0 = d444;
E_10051653:;
    d445 = xi_fr(pnx_fcw, x0 + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e0));
    ((struct o_1004e8d0_v8227 *)ebx)->f_e0 = (float)((float)d445);
    t446 = *(uint32_t *)&((struct o_1003ba20_v421 *)ebp)->f_8;
    *(uint32_t *)&l_120 = (uint32_t)t446;
    *out_edx = edx;
    t447 = Rand_SignedUniformTimes(t446, in_fswx, xi_as_f32((uint32_t)t446), pnx_st, pnx_top, pnx_fcw, out_edx);
    t448 = (*out_edx);
    d449 = xi_fpop(pnx_st, pnx_top);
    eax = t447;
    edx = t448;
    x0 = d449;
E_10051668:;
    d450 = xi_fr(pnx_fcw, x0 + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e4));
    ((struct o_1004e8d0_v8227 *)ebx)->f_e4 = (float)((float)d450);
    t451 = *(uint32_t *)&((struct o_1004e8d0_v10616 *)ebp)->f_c;
    *(uint32_t *)&l_124 = (uint32_t)t451;
    *out_edx = edx;
    t452 = Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t451), pnx_st, pnx_top, pnx_fcw, out_edx);
    t453 = (*out_edx);
    d454 = xi_fpop(pnx_st, pnx_top);
    eax = t452;
    edx = t453;
    x0 = d454;
E_1005167d:;
    d455 = xi_fr(pnx_fcw, x0 + ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e8));
    ((struct o_1004e8d0_v8227 *)ebx)->f_e8 = (float)((float)d455);
    d456 = (double)((struct o_1004e8d0_v8227 *)ebx)->f_e0;
    if ((xi_fsw(d456, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d456, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d455;
    }
    else
    {
        eax = xi_fsw(d456, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d455;
    E_100516a1:;
        d457 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e0) - ((double)g_1032a3b0));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e0 = (float)((float)d457);
    }
E_100516b3:;
    d458 = (double)((struct o_1004e8d0_v8227 *)ebx)->f_e0;
    if (!(d458 < ((double)g_1032a3b4)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d458, (double)g_1032a3b4, (*pnx_top), 1u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d458, (double)g_1032a3b4, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_100516c6:;
        d459 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e0) + ((double)g_1032a3b0));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e0 = (float)((float)d459);
    }
E_100516d8:;
    d460 = (double)((struct o_1004e8d0_v8227 *)ebx)->f_e4;
    if ((xi_fsw(d460, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d460, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d460, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_100516ed:;
        d461 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e4) - ((double)g_1032a3b0));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e4 = (float)((float)d461);
    }
E_100516ff:;
    d462 = (double)((struct o_1004e8d0_v8227 *)ebx)->f_e4;
    if (!(d462 < ((double)g_1032a3b4)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d462, (double)g_1032a3b4, (*pnx_top), 1u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d462, (double)g_1032a3b4, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_10051712:;
        d463 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e4) + ((double)g_1032a3b0));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e4 = (float)((float)d463);
    }
E_10051724:;
    if ((xi_fsw(x0, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_10051741:;
    }
    else
    {
        eax = xi_fsw(x0, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_10051733:;
        d464 = xi_fr(pnx_fcw, x0 - ((double)g_1032a3b0));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e8 = (float)((float)d464);
    }
E_10051743:;
    d465 = (double)((struct o_1004e8d0_v8227 *)ebx)->f_e8;
    if (!(d465 < ((double)g_1032a3b4)))
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_1005175a:;
        d466 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_e8) + ((double)g_1032a3b0));
        ((struct o_1004e8d0_v8227 *)ebx)->f_e8 = (float)((float)d466);
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_10051771:;
E_10051771:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t434 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t434;
E_10051778:;
    t435 = ((struct o_1004e8d0_v14007 *)ebp)->f_4;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)t435;
    *out_eax = eax;
    *out_edx = t435;
    {
        pnx_callee_eax = (*out_eax);
        t436 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v14007 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t437 = (*out_edx);
    eax = t436;
    edx = t437;
E_10051785:;
    t438 = ((struct o_1004e8d0_v14020 *)ebp)->f_8;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)] = (uint32_t)t438;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t439 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v14020 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t439;
E_10051793:;
    t440 = ((struct o_1002a3b0_v650 *)ebp)->f_c;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = (uint32_t)t440;
    edx = t440;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_1005179f:;
E_1005179f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t413 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t414 = (*out_ecx);
    t415 = (*out_edx);
    eax = t413;
    ecx = t414;
    edx = t415;
E_100517a6:;
    t416 = ((struct o_10005a40_v7208 *)ebp)->f_4;
    l_11c = t416;
    *out_edx = edx;
    t417 = Rand_SignedUniformTimes(t416, in_fswx, xi_as_f32((uint32_t)t416), pnx_st, pnx_top, pnx_fcw, out_edx);
    t418 = (*out_edx);
    d419 = xi_fpop(pnx_st, pnx_top);
    edx = t418;
    esi = (uintptr_t)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    eax = t417;
    x0 = d419;
E_100517b2:;
    d420 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d420);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t421 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t422 = (*out_edx);
    eax = t421;
    edx = t422;
E_100517c0:;
    t423 = ((struct o_10021680_v65 *)ebp)->f_8;
    l_11c = t423;
    *out_edx = edx;
    t424 = Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t423), pnx_st, pnx_top, pnx_fcw, out_edx);
    t425 = (*out_edx);
    d426 = xi_fpop(pnx_st, pnx_top);
    edx = t425;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)]);
    eax = t424;
    x0 = d426;
E_100517cd:;
    d427 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d427);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t428 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t429 = (*out_ecx);
    eax = t428;
    ecx = t429;
E_100517db:;
    t430 = ((struct o_1002a3b0_v650 *)ebp)->f_c;
    l_11c = t430;
    *out_edx = t430;
    Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t430), pnx_st, pnx_top, pnx_fcw, out_edx);
    t431 = (*out_edx);
    d432 = xi_fpop(pnx_st, pnx_top);
    edx = t431;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)]);
    x0 = d432;
E_100517e8:;
    d433 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d433);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_100517f4:;
E_100517f4:;
    t400 = ((struct o_10005a40_v7208 *)ebp)->f_4;
    l_11c = t400;
    *out_edx = edx;
    t401 = Rand_SignedUniformTimes(t400, in_fswx, xi_as_f32((uint32_t)t400), pnx_st, pnx_top, pnx_fcw, out_edx);
    t402 = (*out_edx);
    d403 = xi_fpop(pnx_st, pnx_top);
    eax = t401;
    edx = t402;
    x0 = d403;
E_100517fd:;
    *(float *)&l_100 = (float)((float)((double)((float)x0)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t404 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t405 = (*out_edx);
    eax = t404;
    edx = t405;
E_1005180b:;
    d406 = (double)(*(float *)&l_100);
    *(float *)&(*(uint8_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (float)((float)d406);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t407 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t408 = (*out_edx);
    eax = t407;
    edx = t408;
E_10051819:;
    d409 = (double)(*(float *)&l_100);
    *(float *)&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)] = (float)((float)d409);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t410 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t411 = (*out_edx);
    eax = t410;
    edx = t411;
E_10051828:;
    d412 = (double)(*(float *)&l_100);
    *(float *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = (float)((float)d412);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051835:;
E_10051835:;
    l_11c = 7u;
    *out_eax = eax;
    *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t362 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t363 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t362)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)7u);
    t364 = (*out_edx);
    eax = t363;
    edx = t364;
E_1005183e:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_10051846:;
        t365 = ((struct o_1004e8d0_v14156 *)ebp)->f_14;
        l_11c = (uintptr_t)t365;
        *out_eax = (uintptr_t)t365;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t366 = (GeneratorClone_SetPtrAndGetDword((uintptr_t *)(ebx + 0x1a8u), (struct o_100013c0_t3 *)t365, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t367 = (*out_edx);
        eax = t366;
        edx = t367;
        esi = ebx + 0x1a8u;
    E_10051857:;
        *out_eax = eax;
        *out_edx = edx;
        t368 = GeneratorClone_GetDwordThroughPtrOrZero(((struct o_100108b0_v517 *)esi));
        t369 = (*out_ecx);
        t370 = (*out_edx);
        eax = t368;
        ecx = t369;
        edx = t370;
    E_1005185e:;
        if (eax == 0)
        {
            goto L_10051889;
        }
    E_10051862:;
        *out_eax = eax;
        *out_edx = edx;
        t371 = GeneratorClone_GetFirstDeref(((struct o_100108b0_v517 *)esi));
        t372 = (*out_edx);
        eax = t371;
        edx = t372;
    E_10051869:;
        *out_eax = (uintptr_t)((struct o_1004e8d0_v12847 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t373 = (GeneratorClone_GetDword((uintptr_t *)(((unsigned char *)((struct o_1004e8d0_v12847 *)eax) + 32)), &pnx_callee_eax), pnx_callee_eax);
        }
        t374 = (*out_ecx);
        t375 = (*out_edx);
        eax = t373;
        ecx = t374;
        edx = t375;
    E_10051873:;
        if (((uint32_t)eax & 0xffffffu) != 0x707321u)
        {
            eax = (uint32_t)eax & 0xffffffu;
            goto L_10051897;
        }
    E_1005187f:;
        eax = ((uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_198 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_198 | 8u));
    L_10051891:;
    E_10051891:;
        ((struct o_1004e8d0_v8227 *)ebx)->f_198 = eax;
    L_10051897:;
    E_10051897:;
        t376 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1004e8d0_v12327 *)ebp)->f_20;
        l_11c = t376;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t377 = (GeneratorClone_GetSelfPlus2(ebx + 0x1acu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t378 = (*out_edx);
        eax = t377;
        edx = t378;
        esi = ebx + 0x1acu;
    E_100518a8:;
        *out_edx = edx;
        t379 = GeneratorClone_SetByte((uint8_t *)((struct x_menu_conf1 *)eax), l_11c);
        t380 = (*out_edx);
        eax = t379;
        edx = t380;
    E_100518af:;
        t381 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10049560_v1 *)ebp)->f_21;
        l_11c = t381;
        *out_eax = eax;
        *out_edx = t381;
        {
            pnx_callee_eax = (*out_eax);
            t382 = (GeneratorClone_GetSelfPlus1(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t383 = (*out_edx);
        eax = t382;
        edx = t383;
    E_100518ba:;
        *out_edx = edx;
        t384 = GeneratorClone_SetByte((uint8_t *)((struct x_menu_conf1 *)eax), l_11c);
        t385 = (*out_edx);
        eax = t384;
        edx = t385;
    E_100518c1:;
        t386 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1004e8d0_v14237 *)ebp)->f_22;
        l_11c = t386;
        *out_eax = t386;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t387 = (GeneratorClone_ReturnThisA(esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t388 = (*out_edx);
        eax = t387;
        edx = t388;
    E_100518cc:;
        *out_edx = edx;
        t389 = GeneratorClone_SetByte((uint8_t *)((struct x_menu_conf1 *)eax), l_11c);
        t390 = (*out_ecx);
        t391 = (*out_edx);
        eax = t389;
        ecx = t390;
        edx = t391;
    E_100518d3:;
        t392 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1004e8d0_v14256 *)ebp)->f_23;
        l_11c = t392;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t393 = (GeneratorClone_GetSelfPlus3(esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t394 = (*out_edx);
        eax = t393;
        edx = t394;
    E_100518de:;
        GeneratorClone_SetByte((uint8_t *)((struct x_menu_conf1 *)eax), l_11c);
    E_100518e5:;
        t395 = ((((struct o_1004e8d0_v14268 *)ebp)->f_24 ^ (uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_198) & 1u) ^ (uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_198;
        ((struct o_1004e8d0_v8227 *)ebx)->f_198 = t395;
        t396 = ((((struct o_1004e8d0_v14268 *)ebp)->f_24 ^ (uint32_t)t395) & 2u) ^ (uint32_t)t395;
        ((struct o_1004e8d0_v8227 *)ebx)->f_198 = t396;
        l_11c = (uintptr_t)(&((struct o_1004e8d0_v14268 *)ebp)->p_4);
        t397 = ((((struct o_1004e8d0_v14268 *)ebp)->f_24 ^ (uint32_t)t396) & 4u) ^ (uint32_t)t396;
        ((struct o_1004e8d0_v8227 *)ebx)->f_198 = t397;
        GeneratorClone_CopyDwords((struct o_1004e320_0 *)(ebx + 0x19cu), (uintptr_t)(&((struct o_1004e8d0_v14268 *)ebp)->p_4), out_edx);
    E_1005192a:;
        t398 = ((struct o_1004e8d0_v14287 *)ebp)->f_18;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1b0 = t398;
        t399 = ((struct o_1004e8d0_v14287 *)ebp)->f_1c;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1b4_4 = t399;
        edx = t399;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_10051889:;
E_10051889:;
    eax = ((uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_198 & 0xffffff00u) | ((uint32_t)((struct o_1004e8d0_v8227 *)ebx)->f_198 & 0xf7u);
    goto L_10051891;
L_10051941:;
E_10051941:;
    l_11c = 8u;
    l_100 = 0u;
    *out_eax = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t308 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t309 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t308)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)8u);
    eax = t309;
E_10051952:;
    if (((uint8_t)eax) == 0u)
    {
        loc_100 = 0u;
    }
    else
    {
    E_10051956:;
        l_100 = ebx + 0x194u;
        loc_100 = ebx + 0x194u;
    }
E_10051960:;
    l_11c = 9u;
    *out_eax = eax;
    t310 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)((struct o_1004e8d0_v8227 *)ebx)->f_0)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)9u);
    eax = t310;
E_10051969:;
    if (((uint8_t)eax) == 0u)
    {
        loc_100 = l_100;
    }
    else
    {
    E_1005196d:;
        l_100 = ebx + 0x194u;
        eax = ebx + 0x194u;
        loc_100 = ebx + 0x194u;
    }
E_10051977:;
    l_11c = 0xau;
    *out_eax = eax;
    t311 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)((struct o_1004e8d0_v8227 *)ebx)->f_0)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xau);
    eax = t311;
E_10051980:;
    if (((uint8_t)eax) == 0u)
    {
        loc_100 = l_100;
    }
    else
    {
    E_10051984:;
        l_100 = ebx + 0x198u;
        eax = ebx + 0x198u;
        loc_100 = ebx + 0x198u;
    }
E_1005198e:;
    l_11c = 0xdu;
    *out_eax = eax;
    *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t312 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t313 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t312)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)0xdu);
    t314 = (*out_edx);
    eax = t313;
    edx = t314;
E_10051997:;
    if (((uint8_t)eax) != 0u)
    {
        esi = ebx + 0x194u;
    }
    else
    {
    E_100519a1:;
        esi = l_100;
    }
E_100519a5:;
    if (esi == 0)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_100519ad:;
        t315 = ((struct o_1004e8d0_v8784 *)l_108)->f_d8_2;
        t316 = l_108;
        ((struct o_1004e8d0_v14331 *)esi)->f_44 = (uint16_t)(t315 & 0x1ffu);
        *out_eax = t315 & 0x1ffu;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t317 = (GeneratorClone_GetPtrDE(t316, &pnx_callee_eax), pnx_callee_eax);
        }
        t318 = (*out_ecx);
        t319 = (*out_edx);
        eax = t317;
        ecx = t318;
        edx = t319;
    E_100519c6:;
        t320 = ((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)eax));
        l_11c = t320;
        *out_edx = edx;
        t321 = GeneratorClone_Set46Short((struct o_10052bb0_0 *)((struct o_100255c0_v195 *)esi), t320);
        t322 = (*out_edx);
        eax = t321;
        edx = t322;
    E_100519d2:;
        l_11c = 8u;
        *out_eax = eax;
        *out_edx = edx;
        t323 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)l_108, 8u, (*out_edx), out_edx);
        t324 = (*out_edx);
        eax = t323;
        edx = t324;
    E_100519dd:;
        if (eax == 0)
        {
        E_100519e9:;
            ((struct o_100030c0_v5 *)esi)->f_8 = 0u;
        }
        else
        {
        E_100519e1:;
            t325 = ((struct o_1000d400_0 *)eax)->f_4;
            ((struct o_100030c0_v5 *)esi)->f_8 = t325;
            edx = t325;
        }
    E_100519f0:;
        l_11c = 6u;
        *out_eax = eax;
        *out_edx = edx;
        t326 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)l_108, 6u, (*out_edx), out_edx);
        t327 = (*out_edx);
        eax = t326;
        edx = t327;
    E_100519fb:;
        if (eax == 0)
        {
        E_10051a07:;
            ((struct o_100057d0_v234 *)esi)->f_c = 0u;
        }
        else
        {
        E_100519ff:;
            t328 = ((struct o_1000d400_0 *)eax)->f_4;
            ((struct o_100057d0_v234 *)esi)->f_c = t328;
            eax = t328;
        }
    E_10051a0e:;
        l_11c = 7u;
        *out_eax = eax;
        *out_edx = edx;
        t329 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)l_108, 7u, (*out_edx), out_edx);
        t330 = (*out_edx);
        eax = t329;
        edx = t330;
    E_10051a19:;
        if (eax == 0)
        {
        E_10051a31:;
            ((struct o_1004e8d0_v14387 *)esi)->f_3c = 0x3f800000u;
            ((struct o_1004e8d0_v14387 *)esi)->f_38 = 0x3f800000u;
            ((struct o_1004e8d0_v14387 *)esi)->f_34 = 0x3f800000u;
            eax = 0x3f800000u;
        }
        else
        {
        E_10051a1d:;
            t331 = ((struct o_1004e8d0_v14390 *)eax)->f_4;
            ((struct o_1004e8d0_v14391 *)esi)->f_c = t331;
            l_11c = (uintptr_t)(&((struct o_1004e8d0_v14390 *)eax)->p_c);
            *out_eax = (uintptr_t)(&((struct o_1004e8d0_v14390 *)eax)->p_c);
            *out_edx = edx;
            t332 = GeneratorClone_CopyDwords((struct o_1004e320_0 *)(&((struct o_1004e8d0_v14391 *)esi)->p_34), (uintptr_t)(&((struct o_1004e8d0_v14390 *)eax)->p_c), out_edx);
            t333 = (*out_edx);
            eax = t332;
            edx = t333;
        E_10051a2f:;
        }
    E_10051a3f:;
        l_11c = 2u;
        *out_eax = eax;
        *out_edx = edx;
        t334 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)l_108, 2u, (*out_edx), out_edx);
        t335 = (*out_edx);
        eax = t334;
        edx = t335;
    E_10051a4a:;
        if (eax == 0)
        {
        E_10051a5c:;
            ((struct o_1004e8d0_v14410 *)esi)->f_24 = 0u;
            ((struct o_1004e8d0_v14410 *)esi)->f_20 = 0u;
            ((struct o_1004e8d0_v14410 *)esi)->f_1c = 0u;
            eax = 0u;
        }
        else
        {
        E_10051a4e:;
            l_11c = (uint32_t)((uint32_t)eax + 4u);
            *out_eax = (uint32_t)eax + 4u;
            *out_edx = edx;
            t336 = GeneratorClone_CopyDwords((struct o_1004e320_0 *)(&((struct o_1004e8d0_v14416 *)esi)->p_1c), (uint32_t)eax + 4u, out_edx);
            t337 = (*out_edx);
            eax = t336;
            edx = t337;
        E_10051a5a:;
        }
    E_10051a67:;
        l_11c = 0x4eu;
        *out_eax = eax;
        *out_edx = edx;
        t338 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)l_108, 0x4eu, (*out_edx), out_edx);
        t339 = (*out_edx);
        eax = t338;
        edx = t339;
    E_10051a72:;
        if (eax == 0)
        {
        E_10051a8b:;
            l_11c = 0x4fu;
            *out_eax = eax;
            *out_edx = edx;
            t343 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)l_108, 0x4fu, (*out_edx), out_edx);
            t344 = (*out_edx);
            eax = t343;
            edx = t344;
        E_10051a96:;
            if (eax == 0)
            {
            E_10051aaf:;
                l_11c = 0u;
                *out_eax = eax;
                *out_edx = edx;
                t348 = (uint32_t)GeneratorClone_SetDword((uintptr_t *)((struct o_10002760_0 *)esi), 0u);
                t349 = (*out_edx);
                eax = t348;
                edx = t349;
            }
            else
            {
            E_10051a9a:;
                t345 = ((struct o_1000d400_0 *)eax)->f_4;
                l_11c = t345;
                *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_38);
                *out_eax = (uintptr_t)((struct o_1000d400_0 *)eax);
                *out_edx = (uintptr_t)(&l_38);
                t346 = GeneratorClone_SetDwordAndCopyOut(((struct o_10005a40_v6732 *)esi), &l_38, t345);
                t347 = (*out_edx);
                eax = t346;
                edx = t347;
            E_10051aad:;
            }
        }
        else
        {
        E_10051a76:;
            t340 = ((struct o_1000d400_0 *)eax)->f_4;
            l_11c = t340;
            *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_28);
            *out_eax = (uintptr_t)(&l_28);
            *out_edx = t340;
            t341 = GeneratorClone_SetDwordAndCopyOut(((struct o_10005a40_v6732 *)esi), &l_28, t340);
            t342 = (*out_edx);
            eax = t341;
            edx = t342;
        E_10051a89:;
        }
    E_10051ab8:;
        l_11c = 3u;
        *out_eax = eax;
        *out_edx = edx;
        t350 = GeneratorClone_FindRecordByType((struct o_10049330_0 *)l_108, 3u, (*out_edx), out_edx);
        t351 = (*out_edx);
        eax = t350;
        edx = t351;
    E_10051ac3:;
        if (eax == 0)
        {
        E_10051ad5:;
            ((struct o_1004e8d0_v14468 *)esi)->f_30 = 0u;
            ((struct o_1004e8d0_v14468 *)esi)->f_2c = 0u;
            ((struct o_1004e8d0_v14468 *)esi)->f_28 = 0u;
            eax = 0u;
        }
        else
        {
        E_10051ac7:;
            l_11c = (uint32_t)((uint32_t)eax + 4u);
            *out_eax = (uint32_t)eax + 4u;
            *out_edx = edx;
            t352 = GeneratorClone_CopyDwords((struct o_1004e320_0 *)(&((struct o_1004e8d0_v14474 *)esi)->p_28), (uint32_t)eax + 4u, out_edx);
            t353 = (*out_edx);
            eax = t352;
            edx = t353;
        E_10051ad3:;
        }
    E_10051ae0:;
        l_11c = 0x2cu;
        *out_eax = eax;
        *out_edx = edx;
        t354 = l_108;
        t355 = GeneratorClone_FindRecordByType((struct o_10049330_0 *)t354, 0x2cu, (*out_edx), out_edx);
        t356 = (*out_ecx);
        t357 = (*out_edx);
        eax = t355;
        ecx = t356;
        edx = t357;
    E_10051aeb:;
        if (eax == 0)
        {
        E_10051af7:;
            *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)esi) + 24) = 0x3f800000u;
        }
        else
        {
        E_10051aef:;
            t358 = ((struct o_10005a40_v7208 *)eax)->f_4;
            ((struct o_1004e8d0_v14493 *)esi)->f_18 = t358;
            eax = t358;
        }
    E_10051afe:;
        l_11c = 0x7ffffffu;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_118.f_0 = l_118.f_0;
            l_114.f_0 = l_114.f_0;
            t359 = Rand_NextMod(0x7ffffffu, out_edx);
        }
        t360 = (*out_edx);
        eax = t359;
        edx = t360;
    E_10051b08:;
        ((struct o_1004e8d0_v14502 *)esi)->f_10 = eax;
        (XI_AT(-284) ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject(0u, (struct o_10064010_1 *)((struct o_1004e8d0_v14502 *)esi), eax, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_10064010_8 *)(*out_edi), (struct o_10064010_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t361 = (*out_edx);
        edx = t361;
    E_10051b15:;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_10051b1a:;
E_10051b1a:;
    l_11c = 9u;
    *out_eax = eax;
    *out_edx = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t302 = ((struct o_1004e8d0_v8227 *)ebx)->f_0;
    t303 = XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)t302)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)9u);
    t304 = (*out_edx);
    eax = t303;
    edx = t304;
E_10051b23:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_10051b2b:;
        t305 = ((struct o_1004e8d0_v14529 *)ebp)->f_8;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1dc = t305;
        t306 = ((struct o_1004e8d0_v14529 *)ebp)->f_c;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1e0 = t306;
        t307 = ((struct o_1004e8d0_v14529 *)ebp)->f_4;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1e4 = t307;
        edx = t307;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_10051b4b:;
E_10051b4b:;
    t300 = ((struct o_100030c0_v5 *)ebp)->f_8;
    l_11c = t300;
    *out_edx = edx;
    XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v8230 *)((struct o_1004e8d0_v8227 *)ebx)->f_0)->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t300);
    t301 = (*out_edx);
    edx = t301;
E_10051b56:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051b5b:;
E_10051b5b:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_1b4_1 = (uint8_t)((struct o_1004e8d0_v14548 *)ebp)->f_24;
    ((struct o_1004e8d0_v8227 *)ebx)->f_1b5_1 = (uint8_t)((uint8_t)(((struct o_1004e8d0_v14548 *)ebp)->f_25 + 2u));
    t291 = ((struct o_1004e8d0_v14548 *)ebp)->f_4;
    ((struct o_1004e8d0_v8227 *)ebx)->f_194 = t291;
    t292 = ((struct o_1004e8d0_v14548 *)ebp)->f_8;
    ((struct o_1004e8d0_v8227 *)ebx)->f_198 = t292;
    t293 = *(uint32_t *)&((struct o_1004e8d0_v14548 *)ebp)->f_c;
    *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_19c_4 = (uint32_t)t293;
    t294 = *(uint32_t *)&((struct o_1004e8d0_v14548 *)ebp)->f_10;
    *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_1a0 = (uint32_t)t294;
    t295 = *(uint32_t *)&((struct o_1004e8d0_v14548 *)ebp)->f_14;
    *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_1a4 = (uint32_t)t295;
    t296 = ((struct o_1004e8d0_v14548 *)ebp)->f_18;
    ((struct o_1004e8d0_v8227 *)ebx)->f_1a8 = t296;
    t297 = ((struct o_1004e8d0_v14548 *)ebp)->f_1c;
    t298 = ((struct o_1004e8d0_v8227 *)ebx)->f_1b5_1;
    ((struct o_1004e8d0_v8227 *)ebx)->f_1ac = t297;
    t299 = ((struct o_1004e8d0_v14548 *)ebp)->f_20;
    ((struct o_1004e8d0_v8227 *)ebx)->f_1b0 = t299;
    if (((int8_t)t298) <= 4)
    {
        edx = t299;
    }
    else
    {
        edx = t299;
    E_10051bc5:;
        ((struct o_1004e8d0_v8227 *)ebx)->f_1b5_1 = (uint8_t)4u;
    }
    goto L_100523bf;
L_10051bd1:;
E_10051bd1:;
    ecx = ebx + 0xecu;
    goto L_10051bd7;
L_10051bf2:;
E_10051bf2:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t275 = (GeneratorClone_GetSelf(ebx + 0xecu, &pnx_callee_eax), pnx_callee_eax);
    }
    t276 = (*out_ecx);
    eax = t275;
    ecx = t276;
E_10051bfd:;
    t277 = ((struct o_10005a40_v7208 *)ebp)->f_4;
    l_11c = t277;
    *out_ecx = ecx;
    *out_edx = t277;
    Rand_UniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t277), pnx_st, pnx_top, pnx_fcw, out_edx);
    t278 = (*out_ecx);
    t279 = (*out_edx);
    d280 = xi_fpop(pnx_st, pnx_top);
    ecx = t278;
    edx = t279;
    esi = eax;
    x0 = d280;
E_10051c08:;
    d281 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d281);
    t282 = *(uint32_t *)&((struct o_1003ba20_v421 *)ebp)->f_8;
    *(uint32_t *)&l_120 = (uint32_t)t282;
    *out_edx = edx;
    t283 = Rand_UniformTimes(t282, in_fswx, xi_as_f32((uint32_t)t282), pnx_st, pnx_top, pnx_fcw, out_edx);
    t284 = (*out_edx);
    d285 = xi_fpop(pnx_st, pnx_top);
    eax = t283;
    edx = t284;
    x0 = d285;
E_10051c15:;
    d286 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10020ba0_v534 *)esi)->f_4));
    ((struct o_10020ba0_v534 *)esi)->f_4 = (float)((float)d286);
    t287 = *(uint32_t *)&((struct o_1004e8d0_v10616 *)ebp)->f_c;
    *(uint32_t *)&l_124 = (uint32_t)t287;
    *out_edx = edx;
    Rand_UniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t287), pnx_st, pnx_top, pnx_fcw, out_edx);
    t288 = (*out_edx);
    d289 = xi_fpop(pnx_st, pnx_top);
    edx = t288;
    x0 = d289;
E_10051c24:;
    d290 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10036c70_v370 *)esi)->f_8));
    ((struct o_10036c70_v370 *)esi)->f_8 = (float)((float)d290);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051c32:;
E_10051c32:;
    t266 = ((struct o_10005a40_v7208 *)ebp)->f_4;
    l_11c = t266;
    *out_edx = t266;
    t267 = Rand_UniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t266), pnx_st, pnx_top, pnx_fcw, out_edx);
    t268 = (*out_edx);
    d269 = xi_fpop(pnx_st, pnx_top);
    eax = t267;
    edx = t268;
    x0 = d269;
E_10051c3b:;
    *(float *)&l_100 = (float)((float)((double)((float)x0)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t270 = (GeneratorClone_GetSelf(ebx + 0xecu, &pnx_callee_eax), pnx_callee_eax);
    }
    t271 = (*out_edx);
    eax = t270;
    edx = t271;
E_10051c4d:;
    d272 = xi_fr(pnx_fcw, ((double)(*(float *)&l_100)) + ((double)((struct o_10003890_v392 *)eax)->f_0));
    ((struct o_10003890_v392 *)eax)->f_0 = (float)((float)d272);
    d273 = xi_fr(pnx_fcw, ((double)(*(float *)&l_100)) + ((double)((struct o_10003890_v392 *)eax)->f_4));
    ((struct o_10003890_v392 *)eax)->f_4 = (float)((float)d273);
    d274 = xi_fr(pnx_fcw, ((double)(*(float *)&l_100)) + ((double)((struct o_10003890_v392 *)eax)->f_8));
    ((struct o_10003890_v392 *)eax)->f_8 = (float)((float)d274);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051c6e:;
E_10051c6e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t258 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t259 = (*out_edx);
    eax = t258;
    edx = t259;
E_10051c75:;
    t260 = ((struct o_1004e8d0_v14007 *)ebp)->f_4;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)t260;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t261 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v14007 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t261;
E_10051c82:;
    t262 = ((struct o_1004e8d0_v14020 *)ebp)->f_8;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)] = (uint32_t)t262;
    *out_eax = eax;
    *out_edx = t262;
    {
        pnx_callee_eax = (*out_eax);
        t263 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_1004e8d0_v14020 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t264 = (*out_edx);
    eax = t263;
    edx = t264;
E_10051c90:;
    t265 = ((struct o_1002a3b0_v650 *)ebp)->f_c;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = (uint32_t)t265;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051c9c:;
E_10051c9c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t237 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t238 = (*out_ecx);
    eax = t237;
    ecx = t238;
E_10051ca3:;
    t239 = ((struct o_10005a40_v7208 *)ebp)->f_4;
    l_11c = t239;
    *out_edx = t239;
    t240 = Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t239), pnx_st, pnx_top, pnx_fcw, out_edx);
    t241 = (*out_edx);
    d242 = xi_fpop(pnx_st, pnx_top);
    edx = t241;
    esi = (uintptr_t)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    eax = t240;
    x0 = d242;
E_10051caf:;
    d243 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d243);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t244 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t245 = (*out_ecx);
    t246 = (*out_edx);
    eax = t244;
    ecx = t245;
    edx = t246;
E_10051cbd:;
    t247 = ((struct o_10021680_v65 *)ebp)->f_8;
    l_11c = t247;
    *out_edx = edx;
    t248 = Rand_SignedUniformTimes(t247, in_fswx, xi_as_f32((uint32_t)t247), pnx_st, pnx_top, pnx_fcw, out_edx);
    t249 = (*out_edx);
    d250 = xi_fpop(pnx_st, pnx_top);
    edx = t249;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)]);
    eax = t248;
    x0 = d250;
E_10051cca:;
    d251 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d251);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t252 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t253 = (*out_edx);
    eax = t252;
    edx = t253;
E_10051cd8:;
    t254 = ((struct o_1002a3b0_v650 *)ebp)->f_c;
    l_11c = t254;
    *out_edx = edx;
    Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t254), pnx_st, pnx_top, pnx_fcw, out_edx);
    t255 = (*out_edx);
    d256 = xi_fpop(pnx_st, pnx_top);
    edx = t255;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)]);
    x0 = d256;
E_10051ce5:;
    d257 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)esi)->f_0));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d257);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051cf1:;
E_10051cf1:;
    t235 = ((struct o_1000d400_0 *)ebp)->f_4;
    l_11c = t235;
    *out_edx = t235;
    Color_SetFromU32SwapRB((struct o_1003e280_0 *)(ebx + 0xf8u), t235, out_edx);
    t236 = (*out_edx);
    edx = t236;
E_10051d00:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051d05:;
E_10051d05:;
    ((struct o_1004e8d0_v8227 *)ebx)->f_16c_2 = (uint16_t)((struct o_1004e8d0_v10344 *)ebp)->f_4;
    goto L_100523bf;
L_10051d15:;
E_10051d15:;
    t234 = *(uint32_t *)&((struct o_1003ba20_v415 *)ebp)->f_4;
    *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_128 = (uint32_t)t234;
    goto L_100523bf;
L_10051d23:;
E_10051d23:;
    *out_eax = eax;
    *out_edx = loc_108;
    t220 = (XI_AT(-284) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(loc_108 + 0x30u), (*out_edx), out_edx));
    t221 = (*out_edx);
    eax = t220;
    edx = t221;
    esi = loc_108 + 0x30u;
E_10051d31:;
    if (eax == 0)
    {
        goto L_10051da1;
    }
E_10051d35:;
    l_11c = (uintptr_t)(&g_10330ebc);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_11c = (uintptr_t)(&g_10330ebc);
        t222 = (XI_AT(-288) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)esi, (*out_edx), out_edx));
    }
    t223 = (*out_edx);
    eax = t222;
    edx = t223;
E_10051d41:;
    *out_eax = eax;
    t224 = CYyObject_IsKindOf((uintptr_t *)eax, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
    t225 = (*out_edx);
    eax = t224;
    edx = t225;
E_10051d48:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10051da1;
    }
E_10051d4c:;
    d226 = (double)((struct o_10036c70_v370 *)ebp)->f_8;
    if (d226 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d226, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10051d65:;
        *(uint32_t *)&l_a0 = 0x3f800000u;
        loc_a0 = 0x3f800000u;
    }
    else
    {
    E_10051d5c:;
        t227 = *(uint32_t *)&((struct o_1003ba20_v421 *)ebp)->f_8;
        *(uint32_t *)&l_a0 = (uint32_t)t227;
        eax = t227;
        loc_a0 = t227;
    }
E_10051d6d:;
    *out_eax = eax;
    t228 = (XI_AT(-284) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(l_108 + 0x30u), (*out_edx), out_edx));
    eax = t228;
E_10051d79:;
    *out_edx = *((uintptr_t *)eax);
    t229 = *((uintptr_t *)eax);
    XI_CALL_AT(-280, (uintptr_t)((struct o_1004e8d0_v14810 *)t229)->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
    t230 = (*out_edx);
    d231 = xi_fpop(pnx_st, pnx_top);
    edx = t230;
    x0 = d231;
E_10051d83:;
    d232 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - ((double)g_1032961c)) * ((double)l_a0)) + ((double)g_1032961c)) * ((double)((struct o_10020ba0_v534 *)ebp)->f_4));
    ((struct o_1004e8d0_v8227 *)ebx)->f_128 = (float)((float)d232);
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051da1:;
E_10051da1:;
    t233 = *(uint32_t *)&((struct o_1003ba20_v415 *)ebp)->f_4;
    *(uint32_t *)&((struct o_1004e8d0_v8227 *)ebx)->f_128 = (uint32_t)t233;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051daf:;
E_10051daf:;
    t206 = ((struct o_10005a40_v6148 *)ebp)->f_4;
    l_11c = t206;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_118.f_0 = loc_118;
        l_114.f_0 = loc_114;
        t207 = Rand_NextModUnsigned_1006bf60((*out_eax), (*out_esi), t206, out_ecx, out_edx, &pnx_callee_esi);
    }
    t208 = (*out_edx);
    eax = t207;
    edx = t208;
    esi = ebx + 0xf8u;
E_10051dc0:;
    l_11c = eax;
    t209 = SkyDome_AddToByte2((struct o_1003e630_0 *)((void *)esi), eax, eax, edx, out_edx);
    t210 = (*out_ecx);
    eax = t209;
    ecx = t210;
E_10051dcb:;
    t211 = ((struct o_1004e8d0_v14844 *)ebp)->f_5;
    l_11c = t211;
    *out_eax = eax;
    *out_edx = t211;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        t212 = Rand_NextModUnsigned_1006bf60((*out_eax), (*out_esi), t211, out_ecx, out_edx, &pnx_callee_esi);
    }
    t213 = (*out_edx);
    eax = t212;
    edx = t213;
E_10051dd6:;
    l_11c = eax;
    SkyDome_AddToByte1((struct o_1003e640_0 *)((struct o_1004e8d0_v14858 *)esi), eax, &pnx_callee_eax, out_edx);
    t214 = (*out_ecx);
    t215 = (uint32_t)(*out_edx);
    ecx = t214;
    edx = t215;
E_10051de1:;
    t216 = ((struct o_1002a380_v6 *)ebp)->f_6;
    l_11c = t216;
    *out_eax = t216;
    *out_edx = edx;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        t217 = Rand_NextModUnsigned_1006bf60((*out_eax), (*out_esi), t216, out_ecx, out_edx, &pnx_callee_esi);
    }
    t218 = (*out_edx);
    eax = t217;
    edx = t218;
E_10051dec:;
    l_11c = eax;
    SkyDome_AddToByte0((struct o_100384b0_v27 *)((struct o_100384b0_1 *)esi), eax, eax, out_edx);
    t219 = (*out_edx);
    edx = t219;
E_10051df7:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051dfc:;
E_10051dfc:;
    t198 = ((struct o_10005a40_v6148 *)ebp)->f_4;
    l_11c = t198;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_118.f_0 = loc_118;
        l_114.f_0 = loc_114;
        t199 = Rand_NextModUnsigned_1006bf60((*out_eax), (*out_esi), t198, out_ecx, out_edx, &pnx_callee_esi);
    }
    t200 = (*out_edx);
    eax = t199;
    edx = t200;
E_10051e07:;
    l_11c = (uint32_t)((uint32_t)((int16_t)eax));
    t201 = SkyDome_AddToByte2((struct o_1003e630_0 *)(ebx + 0xf8u), (uint32_t)((int16_t)eax), eax, edx, out_edx);
    t202 = (*out_edx);
    edx = t202;
    esi = (uint32_t)((int16_t)eax);
    eax = t201;
E_10051e19:;
    l_11c = esi;
    t203 = SkyDome_AddToByte1((struct o_1003e640_0 *)(ebx + 0xf8u), esi, &pnx_callee_eax, out_edx);
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
E_10051e25:;
    l_11c = esi;
    SkyDome_AddToByte0((struct o_100384b0_v27 *)(ebx + 0xf8u), esi, eax, out_edx);
    t205 = (*out_edx);
    edx = t205;
E_10051e31:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051e36:;
E_10051e36:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t195 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t195;
E_10051e3d:;
    t196 = ((struct o_1000c0b0_3 *)ebp)->f_4;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)t196;
    t197 = ((struct o_1000c0b0_3 *)ebp)->f_8;
    *(uint32_t *)&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)] = (uint32_t)t197;
    edx = t196;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051e4f:;
E_10051e4f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t179 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t180 = (*out_ecx);
    eax = t179;
    ecx = t180;
E_10051e56:;
    t181 = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)ebp)->f_4);
    l_11c = t181;
    *out_eax = eax;
    *out_edx = t181;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        t182 = Rand_NextMod(t181, out_edx);
    }
    t183 = (*out_edx);
    edx = t183;
    esi = (uintptr_t)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    eax = t182;
E_10051e63:;
    *((uint16_t *)esi) = (uint16_t)((uint16_t)((*((uint16_t *)esi)) + ((uint16_t)eax)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t184 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t185 = (*out_ecx);
    t186 = (*out_edx);
    eax = t184;
    ecx = t185;
    edx = t186;
E_10051e70:;
    t187 = (uint32_t)((int16_t)((struct o_10010d10_0 *)ebp)->f_6);
    l_11c = t187;
    *out_eax = t187;
    *out_edx = edx;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        t188 = Rand_NextMod(t187, out_edx);
    }
    t189 = (*out_edx);
    edx = t189;
    esi = (uintptr_t)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + 2 + ((int32_t)((uint32_t)eax))));
    eax = t188;
E_10051e7e:;
    *((uint16_t *)esi) = (uint16_t)((uint16_t)((*((uint16_t *)esi)) + ((uint16_t)eax)));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t190 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t191 = (*out_edx);
    eax = t190;
    edx = t191;
E_10051e8b:;
    t192 = (uint32_t)((int16_t)((struct o_10004760_2 *)ebp)->f_8);
    l_11c = t192;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        t193 = Rand_NextMod(t192, out_edx);
    }
    t194 = (*out_edx);
    edx = t194;
    esi = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)]);
    eax = t193;
E_10051e99:;
    *((uint16_t *)esi) = (uint16_t)((uint16_t)((*((uint16_t *)esi)) + ((uint16_t)eax)));
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10051ea4:;
E_10051ea4:;
    *out_eax = eax;
    *out_edx = edx;
    t153 = YmGenerater_YmGenerater_is_paused_flag((struct o_1004e470_0 *)((struct o_1004e8d0_v13781 *)loc_108), (uintptr_t)((struct o_1004e8d0_v13781 *)loc_108), (*out_edx), out_ecx);
    t154 = (*out_ecx);
    t155 = (*out_edx);
    eax = t153;
    ecx = t154;
    edx = t155;
E_10051ead:;
    if (((uint8_t)eax) != 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_10051eb5:;
        l_11c = 0u;
        *(uint32_t *)&l_120 = 0u;
        t156 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)ebp)->f_4;
        *(uint32_t *)&l_124 = (uint32_t)t156;
        *out_edx = t156;
        t157 = Rand_UniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t156), pnx_st, pnx_top, pnx_fcw, out_edx);
        t158 = (*out_edx);
        d159 = xi_fpop(pnx_st, pnx_top);
        eax = t157;
        edx = t158;
        x0 = d159;
    E_10051ec2:;
        d160 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10036c70_v370 *)ebp)->f_8));
        l_124 = (float)((float)((double)((float)d160)));
        *out_edx = edx;
        GeneratorClone_Set3Dwords((struct o_10052800_0 *)(&l_fc), cow_f2bits((double)((float)d160)), 0u, 0u, out_edx);
        t161 = (*out_ecx);
        t162 = (uint32_t)(*out_edx);
        ecx = t161;
        edx = t162;
    E_10051ed1:;
        l_11c = 0u;
        *(uint32_t *)&l_120 = 0x40490fd8u;
        t163 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        l_104 = (struct o_1004e8d0_v8835 *)t163;
        *out_ecx = ecx;
        *out_edx = edx;
        t164 = Rand_SignedUniformTimes(t163, in_fswx, xi_as_f32(0x40490fd8u), pnx_st, pnx_top, pnx_fcw, out_edx);
        t165 = (*out_ecx);
        t166 = (*out_edx);
        d167 = xi_fpop(pnx_st, pnx_top);
        eax = t164;
        ecx = t165;
        edx = t166;
        x0 = d167;
    E_10051ee8:;
        l_120 = (float)((float)((double)((float)x0)));
        *(uint32_t *)&l_124 = 0x40490fd8u;
        *out_edx = edx;
        Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32(0x40490fd8u), pnx_st, pnx_top, pnx_fcw, out_edx);
        t168 = (*out_edx);
        d169 = xi_fpop(pnx_st, pnx_top);
        edx = t168;
        x0 = d169;
    E_10051ef5:;
        l_124 = (float)((float)((double)((float)x0)));
        t170 = l_f0;
        l_128.f_0 = t170;
        *out_eax = (uintptr_t)l_104;
        t171 = l_104;
        t172 = XI_CALL_AT(-280, (uintptr_t)t171->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t170, (uintptr_t)cow_f2bits((double)((float)x0)), (uintptr_t)(*(uint32_t *)&l_120), (uintptr_t)l_11c);
        eax = t172;
        esi = t170;
    E_10051f0a:;
        d173 = (double)((struct o_1004e8d0_v8784 *)l_108)->f_90;
        if (d173 != ((double)g_103295d8))
        {
            ecx = l_108;
        E_10051f21:;
            d174 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) / ((double)((struct o_1004e8d0_v15063 *)ecx)->f_90));
            ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d174);
        }
    E_10051f2b:;
        l_11c = (uintptr_t)(&l_fc);
        *(uint32_t *)&l_120 = (uint32_t)esi;
        *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_ec);
        *out_eax = (uintptr_t)(&l_ec);
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t175 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t176 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t175)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_ec), (uintptr_t)esi, (uintptr_t)(&l_fc));
        t177 = (*out_edx);
        eax = t176;
        edx = t177;
    E_10051f41:;
        l_11c = (uintptr_t)(&l_ec);
        *out_edx = edx;
        GeneratorClone_Accumulate((struct o_1004e360_0 *)(ebx + 0x54u), (struct o_1004e360_1 *)(&l_ec));
        t178 = (*out_edx);
        edx = t178;
    E_10051f4e:;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_10051f53:;
E_10051f53:;
    l_11c = 0u;
    *(uint32_t *)&l_120 = 0u;
    t107 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)ebp)->f_4;
    *(uint32_t *)&l_124 = (uint32_t)t107;
    *out_edx = t107;
    t108 = Rand_UniformTimes(eax, in_fswx, xi_as_f32((uint32_t)t107), pnx_st, pnx_top, pnx_fcw, out_edx);
    t109 = (*out_edx);
    d110 = xi_fpop(pnx_st, pnx_top);
    eax = t108;
    edx = t109;
    x0 = d110;
E_10051f60:;
    d111 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10036c70_v370 *)ebp)->f_8));
    l_124 = (float)((float)((double)((float)d111)));
    *out_edx = edx;
    GeneratorClone_Set3Dwords((struct o_10052800_0 *)(&l_fc), cow_f2bits((double)((float)d111)), 0u, 0u, out_edx);
    t112 = (*out_ecx);
    t113 = (uint32_t)(*out_edx);
    ecx = t112;
    edx = t113;
E_10051f6f:;
    l_11c = 0u;
    *(uint32_t *)&l_120 = 0x40490fd8u;
    *out_ecx = ecx;
    *out_edx = edx;
    t114 = g_1047cf7c;
    t115 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t116 = Rand_SignedUniformTimes(t114, in_fswx, xi_as_f32(0x40490fd8u), pnx_st, pnx_top, pnx_fcw, out_edx);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    d119 = xi_fpop(pnx_st, pnx_top);
    eax = t116;
    ecx = t117;
    edx = t118;
    esi = t115;
    x0 = d119;
E_10051f82:;
    l_120 = (float)((float)((double)((float)x0)));
    *(uint32_t *)&l_124 = 0x40490fd8u;
    *out_edx = edx;
    t120 = Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32(0x40490fd8u), pnx_st, pnx_top, pnx_fcw, out_edx);
    t121 = (*out_edx);
    d122 = xi_fpop(pnx_st, pnx_top);
    eax = t120;
    edx = t121;
    x0 = d122;
E_10051f8f:;
    l_124 = (float)((float)((double)((float)x0)));
    t123 = l_f0;
    l_128.f_0 = t123;
    *out_eax = eax;
    *out_edx = edx;
    t124 = XI_CALL_AT(-280, (uintptr_t)((struct o_100412b0_v748 *)esi)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t123, (uintptr_t)cow_f2bits((double)((float)x0)), (uintptr_t)(*(uint32_t *)&l_120), (uintptr_t)l_11c);
    t125 = (*out_edx);
    eax = t124;
    edx = t125;
E_10051fa0:;
    *out_eax = eax;
    *out_edx = edx;
    t126 = (MoProcessor_PopFreeIndex((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[1])), (uintptr_t)(((struct o_10002760_0 *)&l_c0.a_c[1])), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
E_10051fa9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t128 = (GeneratorClone_GetFirst((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[1])), &pnx_callee_eax), pnx_callee_eax);
    }
    t129 = (*out_edx);
    eax = t128;
    edx = t129;
E_10051fb2:;
    *out_eax = eax;
    *out_edx = edx;
    t130 = (MoProcessor_PopFreeIndex((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[3])), (uintptr_t)(((struct o_10002760_0 *)&l_c0.a_c[3])), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t131 = (*out_edx);
    edx = t131;
    esi = eax;
    eax = t130;
E_10051fbd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t132 = (GeneratorClone_GetFirst((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[3])), &pnx_callee_eax), pnx_callee_eax);
    }
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_10051fc6:;
    l_11c = 0u;
    l_104 = (struct o_1004e8d0_v8835 *)eax;
    {
        *out_ecx = esi;
        ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper((*out_eax), out_ecx, out_edx);
    }
E_10051fd3:;
    t134 = ((struct o_1004e8d0_v15156 *)ebp)->f_c;
    ((struct o_1004e8d0_v15157 *)esi)->f_0 = t134;
    t135 = ((struct o_1004e8d0_v15156 *)ebp)->f_10;
    ((struct o_1004e8d0_v15157 *)esi)->f_14 = t135;
    t136 = ((struct o_1004e8d0_v15156 *)ebp)->f_14;
    ((struct o_1004e8d0_v15157 *)esi)->f_28 = t136;
    t137 = ((struct o_1004e8d0_v15156 *)ebp)->f_18;
    l_11c = t137;
    t138 = *(uint32_t *)&((struct o_1004e8d0_v15156 *)ebp)->f_1c;
    *(uint32_t *)&l_120 = (uint32_t)t138;
    *(uint32_t *)&l_124 = 0u;
    t139 = (uintptr_t)l_104;
    l_128.f_0 = t139;
    XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t139, (uintptr_t)0u, (uintptr_t)t138, (uintptr_t)t137);
E_10051ffe:;
    t140 = (uintptr_t)l_104;
    l_11c = t140;
    *(uint32_t *)&l_120 = (uint32_t)esi;
    *(uint32_t *)&l_124 = (uint32_t)esi;
    XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)esi, (uintptr_t)t140);
E_10052010:;
    l_11c = esi;
    t141 = l_f0;
    *(uint32_t *)&l_120 = (uint32_t)t141;
    *(uint32_t *)&l_124 = (uint32_t)t141;
    *out_eax = t141;
    t142 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t141, (uintptr_t)t141, (uintptr_t)esi);
    eax = t142;
E_10052022:;
    d143 = (double)((struct o_1004e8d0_v8784 *)l_108)->f_90;
    if (d143 == ((double)g_103295d8))
    {
        eax = l_f0;
    }
    else
    {
        eax = l_f0;
        ecx = l_108;
    E_1005203d:;
        d144 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)eax)->f_0) / ((double)((struct o_1004e8d0_v15063 *)ecx)->f_90));
        ((struct o_10005a40_v6653 *)eax)->f_0 = (float)((float)d144);
    }
E_10052047:;
    l_11c = (uintptr_t)(&l_fc);
    *(uint32_t *)&l_120 = (uint32_t)eax;
    *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_ec);
    *out_eax = (uintptr_t)(&l_ec);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t145 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t146 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t145)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_ec), (uintptr_t)eax, (uintptr_t)(&l_fc));
    t147 = (*out_edx);
    eax = t146;
    edx = t147;
E_1005205d:;
    l_11c = (uintptr_t)(&l_ec);
    *out_eax = eax;
    *out_edx = edx;
    t148 = GeneratorClone_Accumulate((struct o_1004e360_0 *)(ebx + 0x54u), (struct o_1004e360_1 *)(&l_ec));
    t149 = (*out_edx);
    eax = t148;
    edx = t149;
E_1005206a:;
    *out_eax = eax;
    *out_edx = edx;
    t150 = Pool_FreeSlot((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[3])));
    t151 = (*out_edx);
    eax = t150;
    edx = t151;
E_10052073:;
    *out_edx = edx;
    Pool_FreeSlot((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[1])));
    t152 = (*out_edx);
    edx = t152;
E_1005207c:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_10052081:;
E_10052081:;
    t37 = ((struct o_1004e8d0_v15210 *)ebp)->f_24;
    l_11c = t37;
    t38 = *(uint32_t *)&((struct o_1004e8d0_v15210 *)ebp)->f_20;
    *(uint32_t *)&l_d8.f_0 = t38;
    *out_ecx = ecx;
    *out_edx = t38;
    t39 = Rand_SignedUniformTimes(t37, in_fswx, xi_as_f32((uint32_t)t37), pnx_st, pnx_top, pnx_fcw, out_edx);
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    d42 = xi_fpop(pnx_st, pnx_top);
    eax = t39;
    ecx = t40;
    edx = t41;
    x0 = d42;
E_10052091:;
    d43 = xi_fr(pnx_fcw, x0 + ((double)l_d8.f_0));
    l_d8.f_0 = (float)((float)((double)((float)d43)));
    if ((xi_fsw(d43, (double)g_1032a3b8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d43, (double)g_1032a3b8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_d8_f = (double)((float)d43);
    }
    else
    {
        eax = xi_fsw(d43, (double)g_1032a3b8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_d8_f = (double)((float)d43);
    E_100520ab:;
        d44 = xi_fr(pnx_fcw, loc_d8_f - ((double)g_1032a3b0));
        l_d8.f_0 = (float)((float)((double)((float)d44)));
        loc_d8_f = (double)((float)d44);
    }
E_100520b9:;
    if (!(loc_d8_f < ((double)g_1032a3b4)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_d8_f, (double)g_1032a3b4, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_d8_f, (double)g_1032a3b4, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100520ca:;
        d45 = xi_fr(pnx_fcw, loc_d8_f + ((double)g_1032a3b0));
        l_d8.f_0 = (float)((float)((double)((float)d45)));
        loc_d8_f = (double)((float)d45);
    }
E_100520d8:;
    if (((struct o_1004e8d0_v15232 *)ebp)->f_2c == 0u)
    {
    E_10052112:;
        l_11c = 0x40490fd8u;
        Rand_SignedUniformTimes(eax, in_fswx, xi_as_f32(0x40490fd8u), pnx_st, pnx_top, pnx_fcw, out_edx);
        d52 = xi_fpop(pnx_st, pnx_top);
        x0 = d52;
    E_1005211c:;
    }
    else
    {
    E_100520df:;
        t46 = ((uint32_t)((int16_t)((struct o_1004e8d0_v15232 *)ebp)->f_2c)) + 1u;
        l_100 = t46;
        *out_eax = (uint32_t)((int16_t)((struct o_1004e8d0_v15232 *)ebp)->f_2c);
        t47 = ((struct o_1004e8d0_v15232 *)ebp)->f_2c;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t48 = (GeneratorClone_Get9C((struct o_10052ab0_0 *)l_108, &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t48;
        esi = t46;
    E_100520f3:;
        t49 = xi_divs((uint32_t)eax, (uint32_t)esi);
        t50 = xi_mods((uint32_t)eax, (uint32_t)esi);
        l_104 = (struct o_1004e8d0_v8835 *)t50;
        d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t50)) * ((double)g_1032a3b8)) / ((double)((int32_t)l_100)));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 + d51) - ((double)g_1032a3b8));
    }
E_1005211f:;
    *(float *)((unsigned char *)&l_104) = (float)((float)((double)((float)x0)));
    t53 = *(uint32_t *)&l_d8.f_0;
    l_11c = t53;
    *(uint32_t *)&l_120 = (uint32_t)cow_f2bits((double)((float)x0));
    *(uint32_t *)&l_124 = 0u;
    t54 = l_f0;
    l_128.f_0 = t54;
    *out_eax = t54;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t55 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t56 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t55)->a_0[0].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)0u, (uintptr_t)cow_f2bits((double)((float)x0)), (uintptr_t)t53);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_1005213f:;
    *out_eax = eax;
    *out_edx = edx;
    t58 = (MoProcessor_PopFreeIndex((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[2])), (uintptr_t)(((struct o_10002760_0 *)&l_c0.a_c[2])), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_10052148:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (GeneratorClone_GetFirst((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[2])), &pnx_callee_eax), pnx_callee_eax);
    }
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_10052151:;
    l_100 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t62 = (MoProcessor_PopFreeIndex((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[0])), (uintptr_t)(((struct o_10002760_0 *)&l_c0.a_c[0])), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t63 = (*out_edx);
    edx = t63;
    esi = eax;
    eax = t62;
E_10052160:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (GeneratorClone_GetFirst((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[0])), &pnx_callee_eax), pnx_callee_eax);
    }
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_10052169:;
    l_11c = 0u;
    l_104 = (struct o_1004e8d0_v8835 *)eax;
    {
        *out_ecx = esi;
        ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper((*out_eax), out_ecx, out_edx);
    }
E_10052176:;
    t66 = ((struct o_1004e8d0_v15156 *)ebp)->f_c;
    ((struct o_1004e8d0_v15157 *)esi)->f_0 = t66;
    t67 = ((struct o_1004e8d0_v15156 *)ebp)->f_10;
    ((struct o_1004e8d0_v15157 *)esi)->f_14 = t67;
    t68 = ((struct o_1004e8d0_v15156 *)ebp)->f_14;
    ((struct o_1004e8d0_v15157 *)esi)->f_28 = t68;
    t69 = ((struct o_1004e8d0_v15156 *)ebp)->f_18;
    l_11c = t69;
    t70 = *(uint32_t *)&((struct o_1004e8d0_v15156 *)ebp)->f_1c;
    *(uint32_t *)&l_120 = (uint32_t)t70;
    *(uint32_t *)&l_124 = 0u;
    t71 = (uintptr_t)l_104;
    l_128.f_0 = t71;
    XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t71, (uintptr_t)0u, (uintptr_t)t70, (uintptr_t)t69);
E_100521a1:;
    t72 = (uintptr_t)l_104;
    l_11c = t72;
    *(uint32_t *)&l_120 = (uint32_t)esi;
    *(uint32_t *)&l_124 = (uint32_t)esi;
    XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)esi, (uintptr_t)t72);
E_100521b3:;
    l_11c = esi;
    t73 = l_f0;
    *(uint32_t *)&l_120 = (uint32_t)t73;
    *(uint32_t *)&l_124 = (uint32_t)t73;
    *out_eax = t73;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t74 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t75 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t74)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t73, (uintptr_t)t73, (uintptr_t)esi);
    t76 = (*out_edx);
    eax = t75;
    edx = t76;
E_100521c5:;
    if (((struct o_10049570_v162 *)ebp)->f_28 & 1u)
    {
    E_100521cb:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ebx;
            t77 = (YmGenerater_MakeRefMatrix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t78 = (*out_edx);
        eax = t77;
        edx = t78;
    E_100521d2:;
        if (((uint8_t)eax) != 0u)
        {
        E_100521d6:;
            *out_eax = eax;
            *out_edx = edx;
            t79 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)ebx, (*out_eax), (struct o_100473f0_1 *)ebx, (*out_edx), out_edx);
            t80 = (*out_edx);
            eax = t79;
            edx = t80;
        E_100521dd:;
            l_11c = 0x3f800000u;
            esi = eax;
            edi = l_100;
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            *(uint32_t *)&l_120 = 0u;
            *(uint32_t *)&l_124 = 0u;
            l_128.f_0 = 0u;
            t81 = l_100;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (GeneratorClone_SetDwords((struct o_10027cd0_0 *)t81, 0u, 0u, 0u, 0x3f800000u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t82 = (uint32_t)(*out_edx);
            edx = t82;
            esi = t81;
        E_10052200:;
            *out_eax = g_1047cf7c;
            *out_edx = edx;
            t83 = g_1047cf7c;
            t84 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            {
                pnx_callee_eax = (*out_eax);
                t85 = (GeneratorClone_GetPtrB90(g_1047bfa8, &pnx_callee_eax), pnx_callee_eax);
            }
            t86 = (*out_edx);
            eax = t85;
            edx = t86;
            edi = t84;
        E_10052212:;
            l_11c = eax;
            *(uint32_t *)&l_120 = (uint32_t)esi;
            *(uint32_t *)&l_124 = (uint32_t)esi;
            *out_eax = eax;
            t87 = XI_CALL_AT(-280, (uintptr_t)((struct o_10005a40_v6049 *)edi)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)esi, (uintptr_t)eax);
            eax = t87;
        E_1005221e:;
            l_11c = esi;
            XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)esi);
        E_1005222a:;
            l_11c = esi;
            t88 = l_f0;
            *(uint32_t *)&l_120 = (uint32_t)t88;
            *(uint32_t *)&l_124 = (uint32_t)t88;
            *out_eax = t88;
            *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t89 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t90 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t89)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t88, (uintptr_t)t88, (uintptr_t)esi);
            t91 = (*out_edx);
            eax = t90;
            edx = t91;
        E_1005223c:;
            edi = l_dc.f_0;
        }
    }
E_10052240:;
    d92 = (double)((struct o_1004e8d0_v8784 *)l_108)->f_90;
    if (d92 == ((double)g_103295d8))
    {
        ecx = l_108;
        esi = l_f0;
    }
    else
    {
        ecx = l_108;
        esi = l_f0;
    E_1005225b:;
        d93 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) / ((double)((struct o_1004e8d0_v15063 *)ecx)->f_90));
        ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d93);
    }
E_10052265:;
    l_11c = 0u;
    *(uint32_t *)&l_120 = 0u;
    t94 = *(uint32_t *)&((struct o_1004e8d0_v9138 *)ebp)->f_4;
    *(uint32_t *)&l_124 = (uint32_t)t94;
    *out_edx = edx;
    t95 = Rand_UniformTimes(t94, in_fswx, xi_as_f32((uint32_t)t94), pnx_st, pnx_top, pnx_fcw, out_edx);
    t96 = (*out_edx);
    d97 = xi_fpop(pnx_st, pnx_top);
    eax = t95;
    edx = t96;
    x0 = d97;
E_10052272:;
    d98 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10036c70_v370 *)ebp)->f_8));
    l_124 = (float)((float)((double)((float)d98)));
    GeneratorClone_Set3Dwords((struct o_10052800_0 *)(&l_fc), cow_f2bits((double)((float)d98)), 0u, 0u, out_edx);
E_10052281:;
    l_11c = (uintptr_t)(&l_fc);
    *(uint32_t *)&l_120 = (uint32_t)esi;
    *(uint32_t *)&l_124 = (uint32_t)(uintptr_t)(&l_ec);
    *out_eax = (uintptr_t)(&l_ec);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t99 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t100 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t99)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_ec), (uintptr_t)esi, (uintptr_t)(&l_fc));
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
E_10052297:;
    l_11c = (uintptr_t)(&l_ec);
    *out_eax = eax;
    *out_edx = edx;
    t102 = GeneratorClone_Accumulate((struct o_1004e360_0 *)(ebx + 0x54u), (struct o_1004e360_1 *)(&l_ec));
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
E_100522a4:;
    *out_eax = eax;
    *out_edx = edx;
    t104 = Pool_FreeSlot((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[0])));
    t105 = (*out_edx);
    eax = t104;
    edx = t105;
E_100522ad:;
    *out_edx = edx;
    Pool_FreeSlot((uintptr_t *)(((struct o_10002760_0 *)&l_c0.a_c[2])));
    t106 = (*out_edx);
    edx = t106;
E_100522b6:;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    loc_118 = l_118.f_0;
    loc_108 = l_108;
    loc_dc = l_dc.f_0;
    loc_f0 = l_f0;
    loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
    loc_98_f = (double)l_98.f_0;
    loc_d0 = l_d0.f_0;
    loc_cc = *(&l_d0.a_4[0]);
    loc_c8 = *(&l_d0.a_4[1]);
    loc_fc_f = (double)l_fc.f_0;
    loc_f8_f = (double)l_f8;
    loc_f4_f = (double)l_f4;
    goto L_100523bf;
L_100522bb:;
E_100522bb:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = YmGenerater_YmGenerater_is_paused_flag((struct o_1004e470_0 *)((struct o_1004e8d0_v13781 *)loc_108), (uintptr_t)((struct o_1004e8d0_v13781 *)loc_108), (*out_edx), out_ecx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_100522c4:;
    if (((uint8_t)eax) != 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_100522cc:;
        {
            pnx_callee_eax = (*out_eax);
            (GeneratorClone_ReturnThis((uintptr_t)(&l_c0), &pnx_callee_eax), pnx_callee_eax);
        }
    E_100522d5:;
        l_11c = (uintptr_t)(&l_d0);
        *(uint32_t *)&l_120 = (uint32_t)(uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        t15 = GeneratorClone_SubInto((struct o_1004e360_0 *)(ebx + 0x54u), (struct o_1000d950_0 *)(&l_c), (struct o_10052820_2 *)(&l_d0), pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t15;
    E_100522ea:;
        *(uint32_t *)&l_c0.f_0 = *(uint32_t *)&((struct o_10003890_v392 *)eax)->f_0;
        t16 = *(uint32_t *)&((struct o_10003890_v392 *)eax)->f_4;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c0.p_4)->f_0 = t16;
        t17 = *(uint32_t *)&((struct o_10003890_v392 *)eax)->f_8;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c0.p_8)->f_0 = t17;
        l_11c = (uintptr_t)(&l_c0);
        *out_eax = (uintptr_t)(&l_c0);
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t18 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t19 = *(uint32_t *)&((struct o_10003890_v392 *)eax)->f_0;
        t20 = XI_CALL_AT(-280, (uintptr_t)((struct o_100364e0_v203 *)t18)->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&l_c0));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    E_10052311:;
        d22 = xi_fr(pnx_fcw, ((double)l_c0.f_0) * ((double)((struct o_10020ba0_v534 *)ebp)->f_4));
        l_c0.f_0 = (float)((float)((double)((float)d22)));
        d23 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c0.p_4)->f_0) * ((double)((struct o_10020ba0_v534 *)ebp)->f_4));
        ((struct o_10005a40_v6653 *)&l_c0.p_4)->f_0 = (float)((float)((double)((float)d23)));
        d24 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c0.p_8)->f_0) * ((double)((struct o_10020ba0_v534 *)ebp)->f_4));
        ((struct o_10005a40_v6653 *)&l_c0.p_8)->f_0 = (float)((float)((double)((float)d24)));
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t25 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10020ba0_v534 *)ebp), &pnx_callee_eax), pnx_callee_eax);
        }
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_10052339:;
        l_104 = (struct o_1004e8d0_v8835 *)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        *out_eax = (uintptr_t)(((unsigned char *)((struct o_1004e8d0_v8334 *)edi) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t27 = (GeneratorClone_GetSelf((uintptr_t)(&l_c0), &pnx_callee_eax), pnx_callee_eax);
        }
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    E_10052348:;
        t29 = l_104;
        d30 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)eax)->f_0) + ((double)l_104->a_0[0]));
        t29->a_0[0] = (float)((float)d30);
        *out_eax = (uintptr_t)t29;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t31 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
        }
        t32 = (*out_edx);
        edx = t32;
        esi = (uintptr_t)((struct o_10005a40_v6653 *)eax);
        eax = t31;
    E_1005235b:;
        d33 = xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)esi)->f_4) + ((double)(*(float *)&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)])));
        *(float *)&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)] = (float)((float)d33);
        *out_eax = (uintptr_t)(&((struct o_1004e8d0_v8334 *)edi)->a_4_1[(int32_t)((uint32_t)eax)]);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t34 = (GeneratorClone_GetBits13To18Shl2((uint32_t *)((struct o_10001520_v178 *)ebp), &pnx_callee_eax), pnx_callee_eax);
        }
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    E_1005236f:;
        d36 = xi_fr(pnx_fcw, ((double)((struct o_10036c70_v370 *)esi)->f_8) + ((double)(*(float *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)])));
        *(float *)&((struct o_1004e8d0_v8334 *)edi)->a_8_1[(int32_t)((uint32_t)eax)] = (float)((float)d36);
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_1005237e:;
E_1005237e:;
    l_11c = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (GeneratorClone_IsFirstDwordNotEqual((uintptr_t *)(ebx + 0x104u), 0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1005238b:;
    if (((uint8_t)eax) == 0u)
    {
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    else
    {
    E_1005238f:;
        *out_eax = eax;
        *out_edx = edx;
        t7 = GeneratorClone_GetDwordThroughPtr((struct o_10052890_v0 **)(ebx + 0x104u));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    E_1005239a:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (GeneratorClone_GetPtr30(eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    E_100523a1:;
        t11 = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)eax)->f_2);
        l_104 = (struct o_1004e8d0_v8835 *)t11;
        d12 = xi_fr(pnx_fcw, ((double)((struct o_1004e8d0_v8227 *)ebx)->f_110) / ((double)((int32_t)t11)));
        ((struct o_1004e8d0_v8227 *)ebx)->f_11c = (float)((float)d12);
        ((struct o_1004e8d0_v8227 *)ebx)->f_118 = (float)((float)d12);
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_108 = l_108;
        loc_dc = l_dc.f_0;
        loc_f0 = l_f0;
        loc_70_f = (double)((struct o_10005a40_v6653 *)&l_78.p_8)->f_0;
        loc_98_f = (double)l_98.f_0;
        loc_d0 = l_d0.f_0;
        loc_cc = *(&l_d0.a_4[0]);
        loc_c8 = *(&l_d0.a_4[1]);
        loc_fc_f = (double)l_fc.f_0;
        loc_f8_f = (double)l_f8;
        loc_f4_f = (double)l_f4;
    }
    goto L_100523bf;
L_10052427:;
E_10052427:;
    *out_eax = eax;
    *out_edx = edx;
    t527 = Pool_FreeSlot(&l_a4);
    t528 = (*out_edx);
    eax = t527;
    edx = t528;
E_10052430:;
    *out_ebx = l_10c.f_0;
    *out_esi = l_114.f_0;
    *out_edi = l_118.f_0;
    *out_ebp = l_110.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1005243f:;
E_1005243f:;
    *out_eax = arg1;
    *out_edx = edx;
    t1762 = GeneratorClone_HasFlags4And8((struct o_10052a90_0 *)((struct o_1004e8d0_v15559 *)ebx));
    t1763 = (*out_edx);
    eax = t1762;
    edx = t1763;
E_10052446:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1005245a;
    }
E_1005244a:;
    *out_edx = edx;
    t1764 = ((XI_AT(-284) ElemFog_UpdateTransform(0u, ebx, eax, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1765 = (*out_edx);
    eax = t1764;
    edx = t1765;
E_10052451:;
    *out_ebx = (uintptr_t)((struct o_1004e8d0_v15584 *)ebx);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1766 = ((XI_AT(-284) YmElem_ComputeViewDepthKey(0u, (struct o_10044f10_1 *)((struct o_1004e8d0_v15584 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10044f10_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1767 = (*out_edx);
    eax = t1766;
    edx = t1767;
E_10052458:;
    goto L_10052461;
    return 0u;
}

#undef YmGenerater_AttachCalc
#undef free_ftol_10311c6c
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_78
#undef l_7c
#undef l_88
#undef l_8c
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_c
#undef l_c0
#undef l_c4
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_dd
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) ElemGenerate_11YmGeneraterFP6YmElem_native(((a0) == 0x1004e91au ? 1u : (a0) == 0x1004e933u ? 2u : (a0) == 0x1004e93au ? 3u : (a0) == 0x1004e943u ? 4u : (a0) == 0x1004e94bu ? 5u : (a0) == 0x1004e986u ? 6u : (a0) == 0x1004e9a0u ? 7u : (a0) == 0x1004e9abu ? 8u : (a0) == 0x1004e9b3u ? 9u : (a0) == 0x1004e9c7u ? 10u : (a0) == 0x1004e9e1u ? 11u : (a0) == 0x1004e9ecu ? 12u : (a0) == 0x1004e9f4u ? 13u : (a0) == 0x1004ea09u ? 14u : (a0) == 0x1004ea23u ? 15u : (a0) == 0x1004ea2eu ? 16u : (a0) == 0x1004ea36u ? 17u : (a0) == 0x1004ea4du ? 18u : (a0) == 0x1004ea5au ? 19u : (a0) == 0x1004ea5fu ? 20u : (a0) == 0x1004ea6eu ? 21u : (a0) == 0x1004ea73u ? 22u : (a0) == 0x1004ea7bu ? 23u : (a0) == 0x1004ea88u ? 24u : (a0) == 0x1004ea8du ? 25u : (a0) == 0x1004ea94u ? 26u : (a0) == 0x1004eaa1u ? 27u : (a0) == 0x1004eaaeu ? 28u : (a0) == 0x1004eabau ? 29u : (a0) == 0x1004ead6u ? 30u : (a0) == 0x1004eadeu ? 31u : (a0) == 0x1004eae2u ? 32u : (a0) == 0x1004eaedu ? 33u : (a0) == 0x1004eaf2u ? 34u : (a0) == 0x1004eafdu ? 35u : (a0) == 0x1004eb02u ? 36u : (a0) == 0x1004eb06u ? 37u : (a0) == 0x1004eb0au ? 38u : (a0) == 0x1004eb0cu ? 39u : (a0) == 0x1004eb1du ? 40u : (a0) == 0x1004eb24u ? 41u : (a0) == 0x1004eb28u ? 42u : (a0) == 0x1004eb2au ? 43u : (a0) == 0x1004eb33u ? 44u : (a0) == 0x1004eb65u ? 45u : (a0) == 0x1004eb6cu ? 46u : (a0) == 0x1004eb74u ? 47u : (a0) == 0x1004eb7bu ? 48u : (a0) == 0x1004ebbau ? 49u : (a0) == 0x1004ebd4u ? 50u : (a0) == 0x1004ebe0u ? 51u : (a0) == 0x1004ebfcu ? 52u : (a0) == 0x1004ec00u ? 53u : (a0) == 0x1004ec2cu ? 54u : (a0) == 0x1004ec3du ? 55u : (a0) == 0x1004ec41u ? 56u : (a0) == 0x1004ec49u ? 57u : (a0) == 0x1004ec52u ? 58u : (a0) == 0x1004ec56u ? 59u : (a0) == 0x1004ec5eu ? 60u : (a0) == 0x1004ec67u ? 61u : (a0) == 0x1004ec71u ? 62u : (a0) == 0x1004ec75u ? 63u : (a0) == 0x1004ec7bu ? 64u : (a0) == 0x1004ec8du ? 65u : (a0) == 0x1004ec99u ? 66u : (a0) == 0x1004eca4u ? 67u : (a0) == 0x1004ecdbu ? 68u : (a0) == 0x1004ecf0u ? 69u : (a0) == 0x1004ecf4u ? 70u : (a0) == 0x1004ecf6u ? 71u : (a0) == 0x1004ed26u ? 72u : (a0) == 0x1004ed3fu ? 73u : (a0) == 0x1004ed48u ? 74u : (a0) == 0x1004ed4eu ? 75u : (a0) == 0x1004ed52u ? 76u : (a0) == 0x1004ed54u ? 77u : (a0) == 0x1004ed63u ? 78u : (a0) == 0x1004ee0eu ? 79u : (a0) == 0x1004ee19u ? 80u : (a0) == 0x1004ee2cu ? 81u : (a0) == 0x1004ee36u ? 82u : (a0) == 0x1004ee3bu ? 83u : (a0) == 0x1004ee45u ? 84u : (a0) == 0x1004ee4au ? 85u : (a0) == 0x1004ee55u ? 86u : (a0) == 0x1004ee59u ? 87u : (a0) == 0x1004ee61u ? 88u : (a0) == 0x1004ee69u ? 89u : (a0) == 0x1004ee79u ? 90u : (a0) == 0x1004ee81u ? 91u : (a0) == 0x1004ee8bu ? 92u : (a0) == 0x1004ee97u ? 93u : (a0) == 0x1004ee9eu ? 94u : (a0) == 0x1004eeacu ? 95u : (a0) == 0x1004eeb4u ? 96u : (a0) == 0x1004eebeu ? 97u : (a0) == 0x1004eeffu ? 98u : (a0) == 0x1004ef0cu ? 99u : (a0) == 0x1004ef27u ? 100u : (a0) == 0x1004ef31u ? 101u : (a0) == 0x1004ef35u ? 102u : (a0) == 0x1004ef37u ? 103u : (a0) == 0x1004ef5au ? 104u : (a0) == 0x1004ef62u ? 105u : (a0) == 0x1004ef6au ? 106u : (a0) == 0x1004ef71u ? 107u : (a0) == 0x1004ef96u ? 108u : (a0) == 0x1004ef9au ? 109u : (a0) == 0x1004efa1u ? 110u : (a0) == 0x1004efd6u ? 111u : (a0) == 0x1004efdeu ? 112u : (a0) == 0x1004efe4u ? 113u : (a0) == 0x1004f020u ? 114u : (a0) == 0x1004f028u ? 115u : (a0) == 0x1004f037u ? 116u : (a0) == 0x1004f055u ? 117u : (a0) == 0x1004f05du ? 118u : (a0) == 0x1004f062u ? 119u : (a0) == 0x1004f0ebu ? 120u : (a0) == 0x1004f126u ? 121u : (a0) == 0x1004f135u ? 122u : (a0) == 0x1004f14eu ? 123u : (a0) == 0x1004f17bu ? 124u : (a0) == 0x1004f17fu ? 125u : (a0) == 0x1004f181u ? 126u : (a0) == 0x1004f18au ? 127u : (a0) == 0x1004f192u ? 128u : (a0) == 0x1004f1aeu ? 129u : (a0) == 0x1004f1bdu ? 130u : (a0) == 0x1004f1d6u ? 131u : (a0) == 0x1004f203u ? 132u : (a0) == 0x1004f207u ? 133u : (a0) == 0x1004f209u ? 134u : (a0) == 0x1004f212u ? 135u : (a0) == 0x1004f21au ? 136u : (a0) == 0x1004f238u ? 137u : (a0) == 0x1004f247u ? 138u : (a0) == 0x1004f260u ? 139u : (a0) == 0x1004f28du ? 140u : (a0) == 0x1004f291u ? 141u : (a0) == 0x1004f293u ? 142u : (a0) == 0x1004f29cu ? 143u : (a0) == 0x1004f2a4u ? 144u : (a0) == 0x1004f2bdu ? 145u : (a0) == 0x1004f2dbu ? 146u : (a0) == 0x1004f2f5u ? 147u : (a0) == 0x1004f311u ? 148u : (a0) == 0x1004f32bu ? 149u : (a0) == 0x1004f334u ? 150u : (a0) == 0x1004f340u ? 151u : (a0) == 0x1004f39eu ? 152u : (a0) == 0x1004f3a7u ? 153u : (a0) == 0x1004f40eu ? 154u : (a0) == 0x1004f41au ? 155u : (a0) == 0x1004f422u ? 156u : (a0) == 0x1004f42cu ? 157u : (a0) == 0x1004f432u ? 158u : (a0) == 0x1004f443u ? 159u : (a0) == 0x1004f44au ? 160u : (a0) == 0x1004f465u ? 161u : (a0) == 0x1004f48cu ? 162u : (a0) == 0x1004f494u ? 163u : (a0) == 0x1004f49bu ? 164u : (a0) == 0x1004f4b6u ? 165u : (a0) == 0x1004f4ebu ? 166u : (a0) == 0x1004f504u ? 167u : (a0) == 0x1004f511u ? 168u : (a0) == 0x1004f529u ? 169u : (a0) == 0x1004f54au ? 170u : (a0) == 0x1004f550u ? 171u : (a0) == 0x1004f555u ? 172u : (a0) == 0x1004f55au ? 173u : (a0) == 0x1004f581u ? 174u : (a0) == 0x1004f587u ? 175u : (a0) == 0x1004f58cu ? 176u : (a0) == 0x1004f591u ? 177u : (a0) == 0x1004f5acu ? 178u : (a0) == 0x1004f5beu ? 179u : (a0) == 0x1004f5c5u ? 180u : (a0) == 0x1004f5e0u ? 181u : (a0) == 0x1004f607u ? 182u : (a0) == 0x1004f60fu ? 183u : (a0) == 0x1004f616u ? 184u : (a0) == 0x1004f631u ? 185u : (a0) == 0x1004f666u ? 186u : (a0) == 0x1004f67fu ? 187u : (a0) == 0x1004f68cu ? 188u : (a0) == 0x1004f6a4u ? 189u : (a0) == 0x1004f6c5u ? 190u : (a0) == 0x1004f6cbu ? 191u : (a0) == 0x1004f6d0u ? 192u : (a0) == 0x1004f6d5u ? 193u : (a0) == 0x1004f6fcu ? 194u : (a0) == 0x1004f702u ? 195u : (a0) == 0x1004f707u ? 196u : (a0) == 0x1004f70cu ? 197u : (a0) == 0x1004f722u ? 198u : (a0) == 0x1004f733u ? 199u : (a0) == 0x1004f742u ? 200u : (a0) == 0x1004f747u ? 201u : (a0) == 0x1004f757u ? 202u : (a0) == 0x1004f76bu ? 203u : (a0) == 0x1004f777u ? 204u : (a0) == 0x1004f781u ? 205u : (a0) == 0x1004f788u ? 206u : (a0) == 0x1004f794u ? 207u : (a0) == 0x1004f7afu ? 208u : (a0) == 0x1004f7d6u ? 209u : (a0) == 0x1004f7ddu ? 210u : (a0) == 0x1004f7e4u ? 211u : (a0) == 0x1004f7f4u ? 212u : (a0) == 0x1004f803u ? 213u : (a0) == 0x1004f805u ? 214u : (a0) == 0x1004f819u ? 215u : (a0) == 0x1004f86au ? 216u : (a0) == 0x1004f872u ? 217u : (a0) == 0x1004f879u ? 218u : (a0) == 0x1004f87du ? 219u : (a0) == 0x1004f884u ? 220u : (a0) == 0x1004f8a1u ? 221u : (a0) == 0x1004f8b9u ? 222u : (a0) == 0x1004f8c2u ? 223u : (a0) == 0x1004f8e5u ? 224u : (a0) == 0x1004f8f4u ? 225u : (a0) == 0x1004f900u ? 226u : (a0) == 0x1004f904u ? 227u : (a0) == 0x1004f906u ? 228u : (a0) == 0x1004f918u ? 229u : (a0) == 0x1004f929u ? 230u : (a0) == 0x1004f92du ? 231u : (a0) == 0x1004f92fu ? 232u : (a0) == 0x1004f933u ? 233u : (a0) == 0x1004f93bu ? 234u : (a0) == 0x1004f943u ? 235u : (a0) == 0x1004f94bu ? 236u : (a0) == 0x1004f95bu ? 237u : (a0) == 0x1004f963u ? 238u : (a0) == 0x1004f96fu ? 239u : (a0) == 0x1004f983u ? 240u : (a0) == 0x1004f988u ? 241u : (a0) == 0x1004f990u ? 242u : (a0) == 0x1004f99cu ? 243u : (a0) == 0x1004f9a4u ? 244u : (a0) == 0x1004f9b0u ? 245u : (a0) == 0x1004f9b9u ? 246u : (a0) == 0x1004f9d5u ? 247u : (a0) == 0x1004f9dfu ? 248u : (a0) == 0x1004f9e5u ? 249u : (a0) == 0x1004f9e9u ? 250u : (a0) == 0x1004f9edu ? 251u : (a0) == 0x1004f9efu ? 252u : (a0) == 0x1004f9f9u ? 253u : (a0) == 0x1004f9fbu ? 254u : (a0) == 0x1004fa01u ? 255u : (a0) == 0x1004fa05u ? 256u : (a0) == 0x1004fa09u ? 257u : (a0) == 0x1004fa0bu ? 258u : (a0) == 0x1004fa2bu ? 259u : (a0) == 0x1004fa2du ? 260u : (a0) == 0x1004fa33u ? 261u : (a0) == 0x1004fa37u ? 262u : (a0) == 0x1004fa3bu ? 263u : (a0) == 0x1004fa3du ? 264u : (a0) == 0x1004fa47u ? 265u : (a0) == 0x1004fa49u ? 266u : (a0) == 0x1004fa4fu ? 267u : (a0) == 0x1004fa53u ? 268u : (a0) == 0x1004fa57u ? 269u : (a0) == 0x1004fa59u ? 270u : (a0) == 0x1004fa7du ? 271u : (a0) == 0x1004fa82u ? 272u : (a0) == 0x1004fa8au ? 273u : (a0) == 0x1004fa98u ? 274u : (a0) == 0x1004faa0u ? 275u : (a0) == 0x1004faaau ? 276u : (a0) == 0x1004faaeu ? 277u : (a0) == 0x1004fab4u ? 278u : (a0) == 0x1004fabcu ? 279u : (a0) == 0x1004fac3u ? 280u : (a0) == 0x1004fad2u ? 281u : (a0) == 0x1004fadeu ? 282u : (a0) == 0x1004fae4u ? 283u : (a0) == 0x1004fae9u ? 284u : (a0) == 0x1004faebu ? 285u : (a0) == 0x1004faf8u ? 286u : (a0) == 0x1004fb0bu ? 287u : (a0) == 0x1004fb10u ? 288u : (a0) == 0x1004fb18u ? 289u : (a0) == 0x1004fb26u ? 290u : (a0) == 0x1004fb2eu ? 291u : (a0) == 0x1004fb35u ? 292u : (a0) == 0x1004fb3cu ? 293u : (a0) == 0x1004fb43u ? 294u : (a0) == 0x1004fb4fu ? 295u : (a0) == 0x1004fb6eu ? 296u : (a0) == 0x1004fb79u ? 297u : (a0) == 0x1004fb88u ? 298u : (a0) == 0x1004fb91u ? 299u : (a0) == 0x1004fba3u ? 300u : (a0) == 0x1004fbacu ? 301u : (a0) == 0x1004fbbeu ? 302u : (a0) == 0x1004fbc7u ? 303u : (a0) == 0x1004fbd7u ? 304u : (a0) == 0x1004fbe0u ? 305u : (a0) == 0x1004fbf2u ? 306u : (a0) == 0x1004fbfbu ? 307u : (a0) == 0x1004fc03u ? 308u : (a0) == 0x1004fc08u ? 309u : (a0) == 0x1004fc0cu ? 310u : (a0) == 0x1004fc18u ? 311u : (a0) == 0x1004fc1cu ? 312u : (a0) == 0x1004fc2du ? 313u : (a0) == 0x1004fc31u ? 314u : (a0) == 0x1004fc37u ? 315u : (a0) == 0x1004fc3bu ? 316u : (a0) == 0x1004fc3fu ? 317u : (a0) == 0x1004fc41u ? 318u : (a0) == 0x1004fc49u ? 319u : (a0) == 0x1004fc85u ? 320u : (a0) == 0x1004fc94u ? 321u : (a0) == 0x1004fcadu ? 322u : (a0) == 0x1004fcb1u ? 323u : (a0) == 0x1004fcb3u ? 324u : (a0) == 0x1004fcbau ? 325u : (a0) == 0x1004fcc2u ? 326u : (a0) == 0x1004fd62u ? 327u : (a0) == 0x1004fd71u ? 328u : (a0) == 0x1004fd94u ? 329u : (a0) == 0x1004fda3u ? 330u : (a0) == 0x1004fdc3u ? 331u : (a0) == 0x1004fdd2u ? 332u : (a0) == 0x1004fe0du ? 333u : (a0) == 0x1004fe1cu ? 334u : (a0) == 0x1004fe57u ? 335u : (a0) == 0x1004fe66u ? 336u : (a0) == 0x1004fe79u ? 337u : (a0) == 0x1004fed3u ? 338u : (a0) == 0x1004fee2u ? 339u : (a0) == 0x1004feedu ? 340u : (a0) == 0x1004fef7u ? 341u : (a0) == 0x1004ff08u ? 342u : (a0) == 0x1004ff0cu ? 343u : (a0) == 0x1004ff0eu ? 344u : (a0) == 0x1004ff15u ? 345u : (a0) == 0x1004ff1du ? 346u : (a0) == 0x1004ff28u ? 347u : (a0) == 0x1004ff37u ? 348u : (a0) == 0x1004ff54u ? 349u : (a0) == 0x1004ff63u ? 350u : (a0) == 0x1004ff6cu ? 351u : (a0) == 0x1004ff74u ? 352u : (a0) == 0x1004ff8cu ? 353u : (a0) == 0x1004ff9bu ? 354u : (a0) == 0x1004ffa4u ? 355u : (a0) == 0x1004ffacu ? 356u : (a0) == 0x1004ffc4u ? 357u : (a0) == 0x1004ffd3u ? 358u : (a0) == 0x1004fff0u ? 359u : (a0) == 0x1004ffffu ? 360u : (a0) == 0x1005002du ? 361u : (a0) == 0x10050031u ? 362u : (a0) == 0x10050033u ? 363u : (a0) == 0x10050042u ? 364u : (a0) == 0x1005004au ? 365u : (a0) == 0x1005005bu ? 366u : (a0) == 0x1005005fu ? 367u : (a0) == 0x10050061u ? 368u : (a0) == 0x10050069u ? 369u : (a0) == 0x10050076u ? 370u : (a0) == 0x1005007fu ? 371u : (a0) == 0x10050086u ? 372u : (a0) == 0x1005008au ? 373u : (a0) == 0x100500a0u ? 374u : (a0) == 0x100500b6u ? 375u : (a0) == 0x100500b8u ? 376u : (a0) == 0x100500e0u ? 377u : (a0) == 0x100500e7u ? 378u : (a0) == 0x100500ebu ? 379u : (a0) == 0x100500f2u ? 380u : (a0) == 0x1005010fu ? 381u : (a0) == 0x1005012bu ? 382u : (a0) == 0x10050143u ? 383u : (a0) == 0x10050158u ? 384u : (a0) == 0x100501b6u ? 385u : (a0) == 0x100501c4u ? 386u : (a0) == 0x100501c9u ? 387u : (a0) == 0x100501d2u ? 388u : (a0) == 0x100501dau ? 389u : (a0) == 0x100501e1u ? 390u : (a0) == 0x100501e5u ? 391u : (a0) == 0x100501e7u ? 392u : (a0) == 0x100501f5u ? 393u : (a0) == 0x100501fau ? 394u : (a0) == 0x10050214u ? 395u : (a0) == 0x1005021bu ? 396u : (a0) == 0x10050231u ? 397u : (a0) == 0x10050247u ? 398u : (a0) == 0x10050274u ? 399u : (a0) == 0x1005027du ? 400u : (a0) == 0x10050285u ? 401u : (a0) == 0x10050291u ? 402u : (a0) == 0x1005029au ? 403u : (a0) == 0x100502a2u ? 404u : (a0) == 0x100502b1u ? 405u : (a0) == 0x100502bau ? 406u : (a0) == 0x100502c2u ? 407u : (a0) == 0x100502d1u ? 408u : (a0) == 0x100502dau ? 409u : (a0) == 0x100502e2u ? 410u : (a0) == 0x100502e9u ? 411u : (a0) == 0x100502f1u ? 412u : (a0) == 0x100502fau ? 413u : (a0) == 0x1005030du ? 414u : (a0) == 0x10050317u ? 415u : (a0) == 0x1005035bu ? 416u : (a0) == 0x10050379u ? 417u : (a0) == 0x10050399u ? 418u : (a0) == 0x100503b9u ? 419u : (a0) == 0x100503fau ? 420u : (a0) == 0x10050406u ? 421u : (a0) == 0x1005041bu ? 422u : (a0) == 0x10050427u ? 423u : (a0) == 0x1005043cu ? 424u : (a0) == 0x10050451u ? 425u : (a0) == 0x1005045cu ? 426u : (a0) == 0x10050465u ? 427u : (a0) == 0x1005046au ? 428u : (a0) == 0x10050475u ? 429u : (a0) == 0x1005047eu ? 430u : (a0) == 0x10050487u ? 431u : (a0) == 0x10050492u ? 432u : (a0) == 0x1005049bu ? 433u : (a0) == 0x100504a4u ? 434u : (a0) == 0x100504afu ? 435u : (a0) == 0x100504b8u ? 436u : (a0) == 0x100504c1u ? 437u : (a0) == 0x100504ccu ? 438u : (a0) == 0x100504d5u ? 439u : (a0) == 0x100504e0u ? 440u : (a0) == 0x100504e9u ? 441u : (a0) == 0x100504f1u ? 442u : (a0) == 0x100504f9u ? 443u : (a0) == 0x10050504u ? 444u : (a0) == 0x1005050du ? 445u : (a0) == 0x10050518u ? 446u : (a0) == 0x10050521u ? 447u : (a0) == 0x1005052cu ? 448u : (a0) == 0x10050534u ? 449u : (a0) == 0x1005053fu ? 450u : (a0) == 0x10050548u ? 451u : (a0) == 0x10050553u ? 452u : (a0) == 0x1005055cu ? 453u : (a0) == 0x10050567u ? 454u : (a0) == 0x10050570u ? 455u : (a0) == 0x1005057bu ? 456u : (a0) == 0x10050584u ? 457u : (a0) == 0x1005058fu ? 458u : (a0) == 0x10050598u ? 459u : (a0) == 0x100505a3u ? 460u : (a0) == 0x100505acu ? 461u : (a0) == 0x100505b7u ? 462u : (a0) == 0x100505c0u ? 463u : (a0) == 0x100505cbu ? 464u : (a0) == 0x100505d4u ? 465u : (a0) == 0x100505dfu ? 466u : (a0) == 0x100505e7u ? 467u : (a0) == 0x100505f2u ? 468u : (a0) == 0x100505fbu ? 469u : (a0) == 0x10050606u ? 470u : (a0) == 0x1005060fu ? 471u : (a0) == 0x1005061au ? 472u : (a0) == 0x10050623u ? 473u : (a0) == 0x1005062eu ? 474u : (a0) == 0x10050637u ? 475u : (a0) == 0x10050642u ? 476u : (a0) == 0x1005064bu ? 477u : (a0) == 0x10050656u ? 478u : (a0) == 0x1005065fu ? 479u : (a0) == 0x1005066au ? 480u : (a0) == 0x10050673u ? 481u : (a0) == 0x1005067eu ? 482u : (a0) == 0x10050687u ? 483u : (a0) == 0x10050692u ? 484u : (a0) == 0x10050697u ? 485u : (a0) == 0x100506a2u ? 486u : (a0) == 0x100506abu ? 487u : (a0) == 0x100506b6u ? 488u : (a0) == 0x100506bfu ? 489u : (a0) == 0x100506cau ? 490u : (a0) == 0x100506cfu ? 491u : (a0) == 0x100506dau ? 492u : (a0) == 0x100506e3u ? 493u : (a0) == 0x100506eeu ? 494u : (a0) == 0x100506f7u ? 495u : (a0) == 0x10050702u ? 496u : (a0) == 0x10050707u ? 497u : (a0) == 0x10050712u ? 498u : (a0) == 0x1005071bu ? 499u : (a0) == 0x10050726u ? 500u : (a0) == 0x1005072fu ? 501u : (a0) == 0x10050737u ? 502u : (a0) == 0x10050740u ? 503u : (a0) == 0x1005074bu ? 504u : (a0) == 0x10050754u ? 505u : (a0) == 0x1005075fu ? 506u : (a0) == 0x10050768u ? 507u : (a0) == 0x10050770u ? 508u : (a0) == 0x10050779u ? 509u : (a0) == 0x10050784u ? 510u : (a0) == 0x1005078du ? 511u : (a0) == 0x10050798u ? 512u : (a0) == 0x100507a1u ? 513u : (a0) == 0x100507a8u ? 514u : (a0) == 0x100507b1u ? 515u : (a0) == 0x100507bcu ? 516u : (a0) == 0x100507c5u ? 517u : (a0) == 0x100507d0u ? 518u : (a0) == 0x100507d9u ? 519u : (a0) == 0x100507e0u ? 520u : (a0) == 0x100507e6u ? 521u : (a0) == 0x100507f1u ? 522u : (a0) == 0x100507fau ? 523u : (a0) == 0x10050805u ? 524u : (a0) == 0x1005080eu ? 525u : (a0) == 0x10050810u ? 526u : (a0) == 0x10050817u ? 527u : (a0) == 0x10050820u ? 528u : (a0) == 0x10050825u ? 529u : (a0) == 0x10050830u ? 530u : (a0) == 0x10050839u ? 531u : (a0) == 0x10050844u ? 532u : (a0) == 0x1005084du ? 533u : (a0) == 0x10050856u ? 534u : (a0) == 0x1005085fu ? 535u : (a0) == 0x10050864u ? 536u : (a0) == 0x1005086fu ? 537u : (a0) == 0x10050878u ? 538u : (a0) == 0x10050883u ? 539u : (a0) == 0x1005088cu ? 540u : (a0) == 0x1005088eu ? 541u : (a0) == 0x10050895u ? 542u : (a0) == 0x1005089eu ? 543u : (a0) == 0x100508a3u ? 544u : (a0) == 0x100508aeu ? 545u : (a0) == 0x100508b7u ? 546u : (a0) == 0x100508c2u ? 547u : (a0) == 0x100508cbu ? 548u : (a0) == 0x100508d6u ? 549u : (a0) == 0x100508e1u ? 550u : (a0) == 0x100508eau ? 551u : (a0) == 0x100508efu ? 552u : (a0) == 0x100508fau ? 553u : (a0) == 0x10050903u ? 554u : (a0) == 0x1005090eu ? 555u : (a0) == 0x10050917u ? 556u : (a0) == 0x1005091fu ? 557u : (a0) == 0x1005092au ? 558u : (a0) == 0x10050933u ? 559u : (a0) == 0x1005093eu ? 560u : (a0) == 0x10050947u ? 561u : (a0) == 0x1005094fu ? 562u : (a0) == 0x1005095au ? 563u : (a0) == 0x10050963u ? 564u : (a0) == 0x1005096eu ? 565u : (a0) == 0x10050977u ? 566u : (a0) == 0x1005097du ? 567u : (a0) == 0x1005097eu ? 568u : (a0) == 0x10050985u ? 569u : (a0) == 0x1005098eu ? 570u : (a0) == 0x10050993u ? 571u : (a0) == 0x1005099eu ? 572u : (a0) == 0x100509a7u ? 573u : (a0) == 0x100509b2u ? 574u : (a0) == 0x100509bbu ? 575u : (a0) == 0x100509c6u ? 576u : (a0) == 0x100509cbu ? 577u : (a0) == 0x100509d6u ? 578u : (a0) == 0x100509dfu ? 579u : (a0) == 0x100509eau ? 580u : (a0) == 0x100509f3u ? 581u : (a0) == 0x100509feu ? 582u : (a0) == 0x10050a00u ? 583u : (a0) == 0x10050a0bu ? 584u : (a0) == 0x10050a14u ? 585u : (a0) == 0x10050a1fu ? 586u : (a0) == 0x10050a28u ? 587u : (a0) == 0x10050a33u ? 588u : (a0) == 0x10050a35u ? 589u : (a0) == 0x10050a40u ? 590u : (a0) == 0x10050a49u ? 591u : (a0) == 0x10050a54u ? 592u : (a0) == 0x10050a5du ? 593u : (a0) == 0x10050a68u ? 594u : (a0) == 0x10050a6fu ? 595u : (a0) == 0x10050a77u ? 596u : (a0) == 0x10050a80u ? 597u : (a0) == 0x10050a85u ? 598u : (a0) == 0x10050a90u ? 599u : (a0) == 0x10050a99u ? 600u : (a0) == 0x10050aa4u ? 601u : (a0) == 0x10050aadu ? 602u : (a0) == 0x10050ab4u ? 603u : (a0) == 0x10050abfu ? 604u : (a0) == 0x10050ac8u ? 605u : (a0) == 0x10050ad1u ? 606u : (a0) == 0x10050ad6u ? 607u : (a0) == 0x10050ae1u ? 608u : (a0) == 0x10050aeau ? 609u : (a0) == 0x10050af5u ? 610u : (a0) == 0x10050afeu ? 611u : (a0) == 0x10050b05u ? 612u : (a0) == 0x10050b10u ? 613u : (a0) == 0x10050b19u ? 614u : (a0) == 0x10050b22u ? 615u : (a0) == 0x10050b27u ? 616u : (a0) == 0x10050b32u ? 617u : (a0) == 0x10050b3bu ? 618u : (a0) == 0x10050b46u ? 619u : (a0) == 0x10050b4fu ? 620u : (a0) == 0x10050b5au ? 621u : (a0) == 0x10050b63u ? 622u : (a0) == 0x10050b67u ? 623u : (a0) == 0x10050b70u ? 624u : (a0) == 0x10050b7bu ? 625u : (a0) == 0x10050b84u ? 626u : (a0) == 0x10050b8fu ? 627u : (a0) == 0x10050b98u ? 628u : (a0) == 0x10050ba3u ? 629u : (a0) == 0x10050bacu ? 630u : (a0) == 0x10050bb0u ? 631u : (a0) == 0x10050bb9u ? 632u : (a0) == 0x10050bc6u ? 633u : (a0) == 0x10050bd1u ? 634u : (a0) == 0x10050bdau ? 635u : (a0) == 0x10050be5u ? 636u : (a0) == 0x10050beeu ? 637u : (a0) == 0x10050bf7u ? 638u : (a0) == 0x10050bfbu ? 639u : (a0) == 0x10050c06u ? 640u : (a0) == 0x10050c0bu ? 641u : (a0) == 0x10050c17u ? 642u : (a0) == 0x10050c1bu ? 643u : (a0) == 0x10050c26u ? 644u : (a0) == 0x10050c2bu ? 645u : (a0) == 0x10050c37u ? 646u : (a0) == 0x10050c3bu ? 647u : (a0) == 0x10050c46u ? 648u : (a0) == 0x10050c49u ? 649u : (a0) == 0x10050c50u ? 650u : (a0) == 0x10050c59u ? 651u : (a0) == 0x10050c5eu ? 652u : (a0) == 0x10050c6au ? 653u : (a0) == 0x10050c72u ? 654u : (a0) == 0x10050c7du ? 655u : (a0) == 0x10050c82u ? 656u : (a0) == 0x10050c8du ? 657u : (a0) == 0x10050c96u ? 658u : (a0) == 0x10050ca1u ? 659u : (a0) == 0x10050ca8u ? 660u : (a0) == 0x10050cb0u ? 661u : (a0) == 0x10050cb9u ? 662u : (a0) == 0x10050cbdu ? 663u : (a0) == 0x10050cc4u ? 664u : (a0) == 0x10050ccdu ? 665u : (a0) == 0x10050cd2u ? 666u : (a0) == 0x10050cddu ? 667u : (a0) == 0x10050ce6u ? 668u : (a0) == 0x10050cf1u ? 669u : (a0) == 0x10050cfau ? 670u : (a0) == 0x10050d0eu ? 671u : (a0) == 0x10050d19u ? 672u : (a0) == 0x10050d26u ? 673u : (a0) == 0x10050d36u ? 674u : (a0) == 0x10050d45u ? 675u : (a0) == 0x10050d4cu ? 676u : (a0) == 0x10050d53u ? 677u : (a0) == 0x10050d58u ? 678u : (a0) == 0x10050d5cu ? 679u : (a0) == 0x10050d71u ? 680u : (a0) == 0x10050d76u ? 681u : (a0) == 0x10050d82u ? 682u : (a0) == 0x10050d8au ? 683u : (a0) == 0x10050d9du ? 684u : (a0) == 0x10050dacu ? 685u : (a0) == 0x10050db7u ? 686u : (a0) == 0x10050dc2u ? 687u : (a0) == 0x10050dd3u ? 688u : (a0) == 0x10050ddau ? 689u : (a0) == 0x10050de5u ? 690u : (a0) == 0x10050df5u ? 691u : (a0) == 0x10050df9u ? 692u : (a0) == 0x10050e08u ? 693u : (a0) == 0x10050e0fu ? 694u : (a0) == 0x10050e19u ? 695u : (a0) == 0x10050e1bu ? 696u : (a0) == 0x10050e23u ? 697u : (a0) == 0x10050e25u ? 698u : (a0) == 0x10050e31u ? 699u : (a0) == 0x10050e35u ? 700u : (a0) == 0x10050e42u ? 701u : (a0) == 0x10050e4fu ? 702u : (a0) == 0x10050e56u ? 703u : (a0) == 0x10050e5fu ? 704u : (a0) == 0x10050e66u ? 705u : (a0) == 0x10050e71u ? 706u : (a0) == 0x10050e7cu ? 707u : (a0) == 0x10050e83u ? 708u : (a0) == 0x10050e8au ? 709u : (a0) == 0x10050e93u ? 710u : (a0) == 0x10050e98u ? 711u : (a0) == 0x10050ea2u ? 712u : (a0) == 0x10050eadu ? 713u : (a0) == 0x10050eb4u ? 714u : (a0) == 0x10050ebbu ? 715u : (a0) == 0x10050ec4u ? 716u : (a0) == 0x10050eceu ? 717u : (a0) == 0x10050ed9u ? 718u : (a0) == 0x10050ee0u ? 719u : (a0) == 0x10050ee7u ? 720u : (a0) == 0x10050ef1u ? 721u : (a0) == 0x10050efcu ? 722u : (a0) == 0x10050f03u ? 723u : (a0) == 0x10050f0au ? 724u : (a0) == 0x10050f15u ? 725u : (a0) == 0x10050f22u ? 726u : (a0) == 0x10050f2eu ? 727u : (a0) == 0x10050f36u ? 728u : (a0) == 0x10050f3du ? 729u : (a0) == 0x10050f48u ? 730u : (a0) == 0x10050f52u ? 731u : (a0) == 0x10050f5du ? 732u : (a0) == 0x10050f64u ? 733u : (a0) == 0x10050f6bu ? 734u : (a0) == 0x10050f75u ? 735u : (a0) == 0x10050f80u ? 736u : (a0) == 0x10050f87u ? 737u : (a0) == 0x10050f8eu ? 738u : (a0) == 0x10050f99u ? 739u : (a0) == 0x10050fa3u ? 740u : (a0) == 0x10050faau ? 741u : (a0) == 0x10050fb1u ? 742u : (a0) == 0x10050fb5u ? 743u : (a0) == 0x10050fbcu ? 744u : (a0) == 0x10050fc6u ? 745u : (a0) == 0x10050fcdu ? 746u : (a0) == 0x10050fd4u ? 747u : (a0) == 0x10050fd8u ? 748u : (a0) == 0x10050fdeu ? 749u : (a0) == 0x10050fe8u ? 750u : (a0) == 0x10050fefu ? 751u : (a0) == 0x10050ff6u ? 752u : (a0) == 0x10050ffau ? 753u : (a0) == 0x10051004u ? 754u : (a0) == 0x1005100bu ? 755u : (a0) == 0x10051012u ? 756u : (a0) == 0x10051016u ? 757u : (a0) == 0x10051018u ? 758u : (a0) == 0x10051021u ? 759u : (a0) == 0x10051029u ? 760u : (a0) == 0x1005102eu ? 761u : (a0) == 0x10051037u ? 762u : (a0) == 0x1005103cu ? 763u : (a0) == 0x10051046u ? 764u : (a0) == 0x10051051u ? 765u : (a0) == 0x10051058u ? 766u : (a0) == 0x1005105fu ? 767u : (a0) == 0x10051069u ? 768u : (a0) == 0x10051074u ? 769u : (a0) == 0x1005107bu ? 770u : (a0) == 0x10051082u ? 771u : (a0) == 0x1005108du ? 772u : (a0) == 0x10051098u ? 773u : (a0) == 0x100510a4u ? 774u : (a0) == 0x100510abu ? 775u : (a0) == 0x100510b6u ? 776u : (a0) == 0x100510c0u ? 777u : (a0) == 0x100510cbu ? 778u : (a0) == 0x100510d2u ? 779u : (a0) == 0x100510d9u ? 780u : (a0) == 0x100510e3u ? 781u : (a0) == 0x100510eeu ? 782u : (a0) == 0x100510f5u ? 783u : (a0) == 0x100510fcu ? 784u : (a0) == 0x10051107u ? 785u : (a0) == 0x10051112u ? 786u : (a0) == 0x10051119u ? 787u : (a0) == 0x1005111du ? 788u : (a0) == 0x10051128u ? 789u : (a0) == 0x1005112fu ? 790u : (a0) == 0x10051136u ? 791u : (a0) == 0x1005113au ? 792u : (a0) == 0x1005113cu ? 793u : (a0) == 0x10051147u ? 794u : (a0) == 0x1005114bu ? 795u : (a0) == 0x10051154u ? 796u : (a0) == 0x1005115bu ? 797u : (a0) == 0x1005115du ? 798u : (a0) == 0x10051168u ? 799u : (a0) == 0x1005116fu ? 800u : (a0) == 0x10051176u ? 801u : (a0) == 0x1005117au ? 802u : (a0) == 0x10051185u ? 803u : (a0) == 0x1005118cu ? 804u : (a0) == 0x10051193u ? 805u : (a0) == 0x10051197u ? 806u : (a0) == 0x10051199u ? 807u : (a0) == 0x100511a4u ? 808u : (a0) == 0x100511a9u ? 809u : (a0) == 0x100511adu ? 810u : (a0) == 0x100511b2u ? 811u : (a0) == 0x100511bau ? 812u : (a0) == 0x100511c6u ? 813u : (a0) == 0x100511d3u ? 814u : (a0) == 0x100511dau ? 815u : (a0) == 0x100511e2u ? 816u : (a0) == 0x100511ebu ? 817u : (a0) == 0x100511fbu ? 818u : (a0) == 0x10051211u ? 819u : (a0) == 0x1005121eu ? 820u : (a0) == 0x10051225u ? 821u : (a0) == 0x10051230u ? 822u : (a0) == 0x10051237u ? 823u : (a0) == 0x10051240u ? 824u : (a0) == 0x1005124du ? 825u : (a0) == 0x10051254u ? 826u : (a0) == 0x1005125du ? 827u : (a0) == 0x1005126au ? 828u : (a0) == 0x10051273u ? 829u : (a0) == 0x1005127au ? 830u : (a0) == 0x10051285u ? 831u : (a0) == 0x1005128cu ? 832u : (a0) == 0x10051295u ? 833u : (a0) == 0x1005129du ? 834u : (a0) == 0x100512a2u ? 835u : (a0) == 0x100512a9u ? 836u : (a0) == 0x100512b2u ? 837u : (a0) == 0x100512bdu ? 838u : (a0) == 0x100512ccu ? 839u : (a0) == 0x100512d5u ? 840u : (a0) == 0x100512e7u ? 841u : (a0) == 0x100512eeu ? 842u : (a0) == 0x100512f7u ? 843u : (a0) == 0x100512feu ? 844u : (a0) == 0x10051309u ? 845u : (a0) == 0x10051310u ? 846u : (a0) == 0x10051319u ? 847u : (a0) == 0x10051326u ? 848u : (a0) == 0x1005132du ? 849u : (a0) == 0x10051336u ? 850u : (a0) == 0x10051343u ? 851u : (a0) == 0x1005134cu ? 852u : (a0) == 0x10051353u ? 853u : (a0) == 0x1005135eu ? 854u : (a0) == 0x10051365u ? 855u : (a0) == 0x1005136eu ? 856u : (a0) == 0x1005137bu ? 857u : (a0) == 0x10051385u ? 858u : (a0) == 0x1005138eu ? 859u : (a0) == 0x100513a3u ? 860u : (a0) == 0x100513c4u ? 861u : (a0) == 0x100513cdu ? 862u : (a0) == 0x100513d6u ? 863u : (a0) == 0x100513dfu ? 864u : (a0) == 0x10051406u ? 865u : (a0) == 0x1005140fu ? 866u : (a0) == 0x10051418u ? 867u : (a0) == 0x10051426u ? 868u : (a0) == 0x10051432u ? 869u : (a0) == 0x1005144cu ? 870u : (a0) == 0x10051455u ? 871u : (a0) == 0x10051484u ? 872u : (a0) == 0x1005148du ? 873u : (a0) == 0x100514b5u ? 874u : (a0) == 0x100514d3u ? 875u : (a0) == 0x100514d8u ? 876u : (a0) == 0x100514f7u ? 877u : (a0) == 0x1005150bu ? 878u : (a0) == 0x10051514u ? 879u : (a0) == 0x10051519u ? 880u : (a0) == 0x10051522u ? 881u : (a0) == 0x1005152au ? 882u : (a0) == 0x10051535u ? 883u : (a0) == 0x10051540u ? 884u : (a0) == 0x10051554u ? 885u : (a0) == 0x10051568u ? 886u : (a0) == 0x1005156du ? 887u : (a0) == 0x1005157bu ? 888u : (a0) == 0x1005158au ? 889u : (a0) == 0x1005159du ? 890u : (a0) == 0x100515a6u ? 891u : (a0) == 0x100515acu ? 892u : (a0) == 0x100515b5u ? 893u : (a0) == 0x100515bdu ? 894u : (a0) == 0x100515c5u ? 895u : (a0) == 0x100515cau ? 896u : (a0) == 0x100515d7u ? 897u : (a0) == 0x100515e2u ? 898u : (a0) == 0x100515eau ? 899u : (a0) == 0x100515f1u ? 900u : (a0) == 0x100515fdu ? 901u : (a0) == 0x1005160bu ? 902u : (a0) == 0x10051618u ? 903u : (a0) == 0x10051626u ? 904u : (a0) == 0x10051633u ? 905u : (a0) == 0x1005163fu ? 906u : (a0) == 0x1005164au ? 907u : (a0) == 0x10051653u ? 908u : (a0) == 0x10051668u ? 909u : (a0) == 0x1005167du ? 910u : (a0) == 0x100516a1u ? 911u : (a0) == 0x100516b3u ? 912u : (a0) == 0x100516c6u ? 913u : (a0) == 0x100516d8u ? 914u : (a0) == 0x100516edu ? 915u : (a0) == 0x100516ffu ? 916u : (a0) == 0x10051712u ? 917u : (a0) == 0x10051724u ? 918u : (a0) == 0x10051733u ? 919u : (a0) == 0x10051741u ? 920u : (a0) == 0x10051743u ? 921u : (a0) == 0x1005175au ? 922u : (a0) == 0x10051771u ? 923u : (a0) == 0x10051778u ? 924u : (a0) == 0x10051785u ? 925u : (a0) == 0x10051793u ? 926u : (a0) == 0x1005179fu ? 927u : (a0) == 0x100517a6u ? 928u : (a0) == 0x100517b2u ? 929u : (a0) == 0x100517c0u ? 930u : (a0) == 0x100517cdu ? 931u : (a0) == 0x100517dbu ? 932u : (a0) == 0x100517e8u ? 933u : (a0) == 0x100517f4u ? 934u : (a0) == 0x100517fdu ? 935u : (a0) == 0x1005180bu ? 936u : (a0) == 0x10051819u ? 937u : (a0) == 0x10051828u ? 938u : (a0) == 0x10051835u ? 939u : (a0) == 0x1005183eu ? 940u : (a0) == 0x10051846u ? 941u : (a0) == 0x10051857u ? 942u : (a0) == 0x1005185eu ? 943u : (a0) == 0x10051862u ? 944u : (a0) == 0x10051869u ? 945u : (a0) == 0x10051873u ? 946u : (a0) == 0x1005187fu ? 947u : (a0) == 0x10051889u ? 948u : (a0) == 0x10051891u ? 949u : (a0) == 0x10051897u ? 950u : (a0) == 0x100518a8u ? 951u : (a0) == 0x100518afu ? 952u : (a0) == 0x100518bau ? 953u : (a0) == 0x100518c1u ? 954u : (a0) == 0x100518ccu ? 955u : (a0) == 0x100518d3u ? 956u : (a0) == 0x100518deu ? 957u : (a0) == 0x100518e5u ? 958u : (a0) == 0x1005192au ? 959u : (a0) == 0x10051941u ? 960u : (a0) == 0x10051952u ? 961u : (a0) == 0x10051956u ? 962u : (a0) == 0x10051960u ? 963u : (a0) == 0x10051969u ? 964u : (a0) == 0x1005196du ? 965u : (a0) == 0x10051977u ? 966u : (a0) == 0x10051980u ? 967u : (a0) == 0x10051984u ? 968u : (a0) == 0x1005198eu ? 969u : (a0) == 0x10051997u ? 970u : (a0) == 0x100519a1u ? 971u : (a0) == 0x100519a5u ? 972u : (a0) == 0x100519adu ? 973u : (a0) == 0x100519c6u ? 974u : (a0) == 0x100519d2u ? 975u : (a0) == 0x100519ddu ? 976u : (a0) == 0x100519e1u ? 977u : (a0) == 0x100519e9u ? 978u : (a0) == 0x100519f0u ? 979u : (a0) == 0x100519fbu ? 980u : (a0) == 0x100519ffu ? 981u : (a0) == 0x10051a07u ? 982u : (a0) == 0x10051a0eu ? 983u : (a0) == 0x10051a19u ? 984u : (a0) == 0x10051a1du ? 985u : (a0) == 0x10051a2fu ? 986u : (a0) == 0x10051a31u ? 987u : (a0) == 0x10051a3fu ? 988u : (a0) == 0x10051a4au ? 989u : (a0) == 0x10051a4eu ? 990u : (a0) == 0x10051a5au ? 991u : (a0) == 0x10051a5cu ? 992u : (a0) == 0x10051a67u ? 993u : (a0) == 0x10051a72u ? 994u : (a0) == 0x10051a76u ? 995u : (a0) == 0x10051a89u ? 996u : (a0) == 0x10051a8bu ? 997u : (a0) == 0x10051a96u ? 998u : (a0) == 0x10051a9au ? 999u : (a0) == 0x10051aadu ? 1000u : (a0) == 0x10051aafu ? 1001u : (a0) == 0x10051ab8u ? 1002u : (a0) == 0x10051ac3u ? 1003u : (a0) == 0x10051ac7u ? 1004u : (a0) == 0x10051ad3u ? 1005u : (a0) == 0x10051ad5u ? 1006u : (a0) == 0x10051ae0u ? 1007u : (a0) == 0x10051aebu ? 1008u : (a0) == 0x10051aefu ? 1009u : (a0) == 0x10051af7u ? 1010u : (a0) == 0x10051afeu ? 1011u : (a0) == 0x10051b08u ? 1012u : (a0) == 0x10051b15u ? 1013u : (a0) == 0x10051b1au ? 1014u : (a0) == 0x10051b23u ? 1015u : (a0) == 0x10051b2bu ? 1016u : (a0) == 0x10051b4bu ? 1017u : (a0) == 0x10051b56u ? 1018u : (a0) == 0x10051b5bu ? 1019u : (a0) == 0x10051bc5u ? 1020u : (a0) == 0x10051bd1u ? 1021u : (a0) == 0x10051bd7u ? 1022u : (a0) == 0x10051bdcu ? 1023u : (a0) == 0x10051bf2u ? 1024u : (a0) == 0x10051bfdu ? 1025u : (a0) == 0x10051c08u ? 1026u : (a0) == 0x10051c15u ? 1027u : (a0) == 0x10051c24u ? 1028u : (a0) == 0x10051c32u ? 1029u : (a0) == 0x10051c3bu ? 1030u : (a0) == 0x10051c4du ? 1031u : (a0) == 0x10051c6eu ? 1032u : (a0) == 0x10051c75u ? 1033u : (a0) == 0x10051c82u ? 1034u : (a0) == 0x10051c90u ? 1035u : (a0) == 0x10051c9cu ? 1036u : (a0) == 0x10051ca3u ? 1037u : (a0) == 0x10051cafu ? 1038u : (a0) == 0x10051cbdu ? 1039u : (a0) == 0x10051ccau ? 1040u : (a0) == 0x10051cd8u ? 1041u : (a0) == 0x10051ce5u ? 1042u : (a0) == 0x10051cf1u ? 1043u : (a0) == 0x10051d00u ? 1044u : (a0) == 0x10051d05u ? 1045u : (a0) == 0x10051d15u ? 1046u : (a0) == 0x10051d23u ? 1047u : (a0) == 0x10051d31u ? 1048u : (a0) == 0x10051d35u ? 1049u : (a0) == 0x10051d41u ? 1050u : (a0) == 0x10051d48u ? 1051u : (a0) == 0x10051d4cu ? 1052u : (a0) == 0x10051d5cu ? 1053u : (a0) == 0x10051d65u ? 1054u : (a0) == 0x10051d6du ? 1055u : (a0) == 0x10051d79u ? 1056u : (a0) == 0x10051d83u ? 1057u : (a0) == 0x10051da1u ? 1058u : (a0) == 0x10051dafu ? 1059u : (a0) == 0x10051dc0u ? 1060u : (a0) == 0x10051dcbu ? 1061u : (a0) == 0x10051dd6u ? 1062u : (a0) == 0x10051de1u ? 1063u : (a0) == 0x10051decu ? 1064u : (a0) == 0x10051df7u ? 1065u : (a0) == 0x10051dfcu ? 1066u : (a0) == 0x10051e07u ? 1067u : (a0) == 0x10051e19u ? 1068u : (a0) == 0x10051e25u ? 1069u : (a0) == 0x10051e31u ? 1070u : (a0) == 0x10051e36u ? 1071u : (a0) == 0x10051e3du ? 1072u : (a0) == 0x10051e4fu ? 1073u : (a0) == 0x10051e56u ? 1074u : (a0) == 0x10051e63u ? 1075u : (a0) == 0x10051e70u ? 1076u : (a0) == 0x10051e7eu ? 1077u : (a0) == 0x10051e8bu ? 1078u : (a0) == 0x10051e99u ? 1079u : (a0) == 0x10051ea4u ? 1080u : (a0) == 0x10051eadu ? 1081u : (a0) == 0x10051eb5u ? 1082u : (a0) == 0x10051ec2u ? 1083u : (a0) == 0x10051ed1u ? 1084u : (a0) == 0x10051ee8u ? 1085u : (a0) == 0x10051ef5u ? 1086u : (a0) == 0x10051f0au ? 1087u : (a0) == 0x10051f21u ? 1088u : (a0) == 0x10051f2bu ? 1089u : (a0) == 0x10051f41u ? 1090u : (a0) == 0x10051f4eu ? 1091u : (a0) == 0x10051f53u ? 1092u : (a0) == 0x10051f60u ? 1093u : (a0) == 0x10051f6fu ? 1094u : (a0) == 0x10051f82u ? 1095u : (a0) == 0x10051f8fu ? 1096u : (a0) == 0x10051fa0u ? 1097u : (a0) == 0x10051fa9u ? 1098u : (a0) == 0x10051fb2u ? 1099u : (a0) == 0x10051fbdu ? 1100u : (a0) == 0x10051fc6u ? 1101u : (a0) == 0x10051fd3u ? 1102u : (a0) == 0x10051ffeu ? 1103u : (a0) == 0x10052010u ? 1104u : (a0) == 0x10052022u ? 1105u : (a0) == 0x1005203du ? 1106u : (a0) == 0x10052047u ? 1107u : (a0) == 0x1005205du ? 1108u : (a0) == 0x1005206au ? 1109u : (a0) == 0x10052073u ? 1110u : (a0) == 0x1005207cu ? 1111u : (a0) == 0x10052081u ? 1112u : (a0) == 0x10052091u ? 1113u : (a0) == 0x100520abu ? 1114u : (a0) == 0x100520b9u ? 1115u : (a0) == 0x100520cau ? 1116u : (a0) == 0x100520d8u ? 1117u : (a0) == 0x100520dfu ? 1118u : (a0) == 0x100520f3u ? 1119u : (a0) == 0x10052112u ? 1120u : (a0) == 0x1005211cu ? 1121u : (a0) == 0x1005211fu ? 1122u : (a0) == 0x1005213fu ? 1123u : (a0) == 0x10052148u ? 1124u : (a0) == 0x10052151u ? 1125u : (a0) == 0x10052160u ? 1126u : (a0) == 0x10052169u ? 1127u : (a0) == 0x10052176u ? 1128u : (a0) == 0x100521a1u ? 1129u : (a0) == 0x100521b3u ? 1130u : (a0) == 0x100521c5u ? 1131u : (a0) == 0x100521cbu ? 1132u : (a0) == 0x100521d2u ? 1133u : (a0) == 0x100521d6u ? 1134u : (a0) == 0x100521ddu ? 1135u : (a0) == 0x10052200u ? 1136u : (a0) == 0x10052212u ? 1137u : (a0) == 0x1005221eu ? 1138u : (a0) == 0x1005222au ? 1139u : (a0) == 0x1005223cu ? 1140u : (a0) == 0x10052240u ? 1141u : (a0) == 0x1005225bu ? 1142u : (a0) == 0x10052265u ? 1143u : (a0) == 0x10052272u ? 1144u : (a0) == 0x10052281u ? 1145u : (a0) == 0x10052297u ? 1146u : (a0) == 0x100522a4u ? 1147u : (a0) == 0x100522adu ? 1148u : (a0) == 0x100522b6u ? 1149u : (a0) == 0x100522bbu ? 1150u : (a0) == 0x100522c4u ? 1151u : (a0) == 0x100522ccu ? 1152u : (a0) == 0x100522d5u ? 1153u : (a0) == 0x100522eau ? 1154u : (a0) == 0x10052311u ? 1155u : (a0) == 0x10052339u ? 1156u : (a0) == 0x10052348u ? 1157u : (a0) == 0x1005235bu ? 1158u : (a0) == 0x1005236fu ? 1159u : (a0) == 0x1005237eu ? 1160u : (a0) == 0x1005238bu ? 1161u : (a0) == 0x1005238fu ? 1162u : (a0) == 0x1005239au ? 1163u : (a0) == 0x100523a1u ? 1164u : (a0) == 0x100523bfu ? 1165u : (a0) == 0x100523c6u ? 1166u : (a0) == 0x100523d8u ? 1167u : (a0) == 0x100523e3u ? 1168u : (a0) == 0x100523ecu ? 1169u : (a0) == 0x100523f5u ? 1170u : (a0) == 0x1005241au ? 1171u : (a0) == 0x10052425u ? 1172u : (a0) == 0x10052427u ? 1173u : (a0) == 0x10052430u ? 1174u : (a0) == 0x1005243fu ? 1175u : (a0) == 0x10052446u ? 1176u : (a0) == 0x1005244au ? 1177u : (a0) == 0x10052451u ? 1178u : (a0) == 0x10052458u ? 1179u : (a0) == 0x1005245au ? 1180u : (a0) == 0x10052461u ? 1181u : (a0) == 0x1005246au ? 1182u : 0u), (struct o_1004e8d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
