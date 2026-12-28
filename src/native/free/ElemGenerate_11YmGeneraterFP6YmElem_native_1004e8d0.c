/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "YmGenerater_AttachCalc_10053e60.h"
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
#include "free_ftol_10311c6c_10311c6c.h"
#include "glow_tasks_walk_100749b0.h"

uint32_t ElemGenerate_11YmGeneraterFP6YmElem_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x128u;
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
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_100;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
    uint32_t loc_114;
    uint32_t loc_118;
    uint32_t loc_11c;
    double loc_70_f;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    double loc_98_f;
    uint32_t loc_a0;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t loc_cc;
    uint32_t loc_d0;
    uint32_t loc_d4;
    double loc_d8_f;
    uint32_t loc_dc;
    uint32_t loc_e4;
    uint32_t loc_e8;
    uint32_t loc_ec;
    uint32_t loc_f0;
    uint32_t loc_f4;
    double loc_f4_f;
    uint32_t loc_f8;
    double loc_f8_f;
    uint32_t loc_fc;
    double loc_fc_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t1000;
    uint32_t t1001;
    uint32_t t1002;
    uint32_t t1004;
    uint32_t t1005;
    uint32_t t1006;
    uint32_t t1007;
    uint32_t t1008;
    uint32_t t1009;
    uint32_t t101;
    uint32_t t1010;
    uint32_t t1011;
    uint32_t t1012;
    uint32_t t1013;
    uint32_t t1014;
    uint32_t t1015;
    uint32_t t1016;
    uint32_t t1017;
    uint32_t t1018;
    uint32_t t1019;
    uint32_t t102;
    uint32_t t1020;
    uint32_t t1021;
    uint32_t t1022;
    uint32_t t1023;
    uint32_t t1024;
    uint32_t t1025;
    uint32_t t1026;
    uint32_t t1027;
    uint32_t t1028;
    uint32_t t1029;
    uint32_t t103;
    uint32_t t1030;
    uint32_t t1031;
    uint32_t t1032;
    uint32_t t1033;
    uint32_t t1034;
    uint32_t t1035;
    uint32_t t1036;
    uint32_t t1037;
    uint32_t t1038;
    uint32_t t1039;
    uint32_t t104;
    uint32_t t1040;
    uint32_t t1041;
    uint32_t t1042;
    uint32_t t1043;
    uint32_t t1044;
    uint32_t t1045;
    uint32_t t1046;
    uint32_t t1047;
    uint32_t t1048;
    uint32_t t1049;
    uint32_t t105;
    uint32_t t1050;
    uint32_t t1052;
    uint32_t t1053;
    uint32_t t1054;
    uint32_t t1055;
    uint32_t t1056;
    uint32_t t1057;
    uint32_t t1058;
    uint32_t t1059;
    uint32_t t106;
    uint32_t t1060;
    uint32_t t1061;
    uint32_t t1062;
    uint32_t t1063;
    uint32_t t1064;
    uint32_t t1065;
    uint32_t t1066;
    uint32_t t1068;
    uint32_t t1069;
    uint32_t t107;
    uint32_t t1070;
    uint32_t t1071;
    uint32_t t1072;
    uint32_t t1073;
    uint32_t t1074;
    uint32_t t1075;
    uint32_t t1076;
    uint32_t t1077;
    uint32_t t1078;
    uint32_t t1079;
    uint32_t t108;
    uint32_t t1080;
    uint32_t t1081;
    uint32_t t1082;
    uint32_t t1083;
    uint32_t t1084;
    uint32_t t1085;
    uint32_t t1086;
    uint32_t t1087;
    uint32_t t1088;
    uint32_t t1089;
    uint32_t t109;
    uint32_t t1090;
    uint32_t t1091;
    uint32_t t1092;
    uint32_t t1093;
    uint32_t t1094;
    uint32_t t1095;
    uint32_t t1096;
    uint32_t t1097;
    uint32_t t1098;
    uint32_t t1099;
    uint32_t t11;
    uint32_t t1100;
    uint32_t t1101;
    uint32_t t1102;
    uint32_t t1103;
    uint32_t t1104;
    uint32_t t1105;
    uint32_t t1106;
    uint32_t t1107;
    uint32_t t1108;
    uint32_t t1109;
    uint32_t t1110;
    uint32_t t1111;
    uint32_t t1112;
    uint32_t t1113;
    uint32_t t1114;
    uint32_t t1115;
    uint32_t t1116;
    uint32_t t1117;
    uint32_t t1118;
    uint32_t t1119;
    uint32_t t112;
    uint32_t t1120;
    uint32_t t1121;
    uint32_t t1122;
    uint32_t t1123;
    uint32_t t1124;
    uint32_t t1125;
    uint32_t t1126;
    uint32_t t1127;
    uint32_t t1128;
    uint32_t t1129;
    uint32_t t113;
    uint32_t t1130;
    uint32_t t1131;
    uint32_t t1132;
    uint32_t t1133;
    uint32_t t1134;
    uint32_t t1135;
    uint32_t t1136;
    uint32_t t1137;
    uint32_t t1138;
    uint32_t t1139;
    uint32_t t114;
    uint32_t t1140;
    uint32_t t1141;
    uint32_t t1142;
    uint32_t t1143;
    uint32_t t1144;
    uint32_t t1145;
    uint32_t t1146;
    uint32_t t1147;
    uint32_t t1148;
    uint32_t t1149;
    uint32_t t115;
    uint32_t t1150;
    uint32_t t1151;
    uint32_t t1152;
    uint32_t t1153;
    uint32_t t1154;
    uint32_t t1155;
    uint32_t t1156;
    uint32_t t1157;
    uint32_t t1158;
    uint32_t t1159;
    uint32_t t116;
    uint32_t t1160;
    uint32_t t1161;
    uint32_t t1162;
    uint32_t t1163;
    uint32_t t1164;
    uint32_t t1165;
    uint32_t t1166;
    uint32_t t1167;
    uint32_t t1168;
    uint32_t t1169;
    uint32_t t117;
    uint32_t t1170;
    uint32_t t1171;
    uint32_t t1172;
    uint32_t t1173;
    uint32_t t1174;
    uint32_t t1175;
    uint32_t t1176;
    uint32_t t1177;
    uint32_t t1178;
    uint32_t t1179;
    uint32_t t118;
    uint32_t t1180;
    uint32_t t1181;
    uint32_t t1182;
    uint32_t t1183;
    uint32_t t1184;
    uint32_t t1185;
    uint32_t t1186;
    uint32_t t1187;
    uint32_t t1188;
    uint32_t t1189;
    uint32_t t1190;
    uint32_t t1191;
    uint32_t t1192;
    uint32_t t1193;
    uint32_t t1194;
    uint32_t t1195;
    uint32_t t1196;
    uint32_t t1197;
    uint32_t t1198;
    uint32_t t1199;
    uint32_t t120;
    uint32_t t1200;
    uint32_t t1201;
    uint32_t t1202;
    uint32_t t1203;
    uint32_t t1204;
    uint32_t t1205;
    uint32_t t1206;
    uint32_t t1207;
    uint32_t t1208;
    uint32_t t1209;
    uint32_t t121;
    uint32_t t1210;
    uint32_t t1211;
    uint32_t t1212;
    uint32_t t1213;
    uint32_t t1214;
    uint32_t t1215;
    uint32_t t1216;
    uint32_t t1217;
    uint32_t t1218;
    uint32_t t1219;
    uint32_t t1220;
    uint32_t t1221;
    uint32_t t1222;
    uint32_t t1223;
    uint32_t t1224;
    uint32_t t1225;
    uint32_t t1226;
    uint32_t t1227;
    uint32_t t1228;
    uint32_t t1229;
    uint32_t t123;
    uint32_t t1230;
    uint32_t t1231;
    uint32_t t1232;
    uint32_t t1233;
    uint32_t t1234;
    uint32_t t1235;
    uint32_t t1236;
    uint32_t t1237;
    uint32_t t1238;
    uint32_t t1239;
    uint32_t t124;
    uint32_t t1240;
    uint32_t t1241;
    uint32_t t1242;
    uint32_t t1243;
    uint32_t t1244;
    uint32_t t1245;
    uint32_t t1248;
    uint32_t t1249;
    uint32_t t125;
    uint32_t t1250;
    uint32_t t1253;
    uint32_t t1254;
    uint32_t t1255;
    uint32_t t1258;
    uint32_t t126;
    uint32_t t1262;
    uint32_t t1263;
    uint32_t t1264;
    uint32_t t1265;
    uint32_t t1266;
    uint32_t t1267;
    uint32_t t1268;
    uint32_t t1269;
    uint32_t t127;
    uint32_t t1270;
    uint32_t t1271;
    uint32_t t1272;
    uint32_t t1273;
    uint32_t t1274;
    uint32_t t1275;
    uint32_t t1276;
    uint32_t t1277;
    uint32_t t1278;
    uint32_t t1279;
    uint32_t t128;
    uint32_t t1280;
    uint32_t t1281;
    uint32_t t1282;
    uint32_t t1283;
    uint32_t t1284;
    uint32_t t1285;
    uint32_t t1286;
    uint32_t t1287;
    uint32_t t1288;
    uint32_t t1289;
    uint32_t t129;
    uint32_t t1290;
    uint32_t t1292;
    uint32_t t1293;
    uint32_t t1294;
    uint32_t t1296;
    uint32_t t1297;
    uint32_t t1298;
    uint32_t t13;
    uint32_t t130;
    uint32_t t1300;
    uint32_t t1301;
    uint32_t t1302;
    uint32_t t1304;
    uint32_t t1305;
    uint32_t t1306;
    uint32_t t1307;
    uint32_t t1308;
    uint32_t t1309;
    uint32_t t131;
    uint32_t t1310;
    uint32_t t1311;
    uint32_t t1312;
    uint32_t t1313;
    uint32_t t1314;
    uint32_t t1315;
    uint32_t t1316;
    uint32_t t1317;
    uint32_t t1318;
    uint32_t t1319;
    uint32_t t132;
    uint32_t t1320;
    uint32_t t1321;
    uint32_t t1322;
    uint32_t t1323;
    uint32_t t1324;
    uint32_t t1325;
    uint32_t t1326;
    uint32_t t1327;
    uint32_t t1328;
    uint32_t t1329;
    uint32_t t133;
    uint32_t t1330;
    uint32_t t1331;
    uint32_t t1337;
    uint32_t t1338;
    uint32_t t1339;
    uint32_t t134;
    uint32_t t1340;
    uint32_t t1341;
    uint32_t t1342;
    uint32_t t1344;
    uint32_t t1345;
    uint32_t t1346;
    uint32_t t1347;
    uint32_t t1349;
    uint32_t t135;
    uint32_t t1350;
    uint32_t t1351;
    uint32_t t1355;
    uint32_t t1356;
    uint32_t t1357;
    uint32_t t1358;
    uint32_t t1359;
    uint32_t t136;
    uint32_t t1360;
    uint32_t t1361;
    uint32_t t1362;
    uint32_t t1363;
    uint32_t t1364;
    uint32_t t137;
    uint32_t t1371;
    uint32_t t1372;
    uint32_t t1373;
    uint32_t t1374;
    uint32_t t1375;
    uint32_t t1376;
    uint32_t t1377;
    uint32_t t1378;
    uint32_t t1379;
    uint32_t t138;
    uint32_t t1380;
    uint32_t t1381;
    uint32_t t1382;
    uint32_t t1383;
    uint32_t t1384;
    uint32_t t1388;
    uint32_t t1389;
    uint32_t t139;
    uint32_t t1390;
    uint32_t t1391;
    uint32_t t1392;
    uint32_t t1393;
    uint32_t t1394;
    uint32_t t1395;
    uint32_t t1396;
    uint32_t t1397;
    uint32_t t1398;
    uint32_t t1399;
    uint32_t t14;
    uint32_t t140;
    uint32_t t1400;
    uint32_t t1401;
    uint32_t t1402;
    uint32_t t1403;
    uint32_t t1404;
    uint32_t t1405;
    uint32_t t1406;
    uint32_t t1407;
    uint32_t t1408;
    uint32_t t1409;
    uint32_t t141;
    uint32_t t1410;
    uint32_t t1411;
    uint32_t t1412;
    uint32_t t1413;
    uint32_t t1414;
    uint32_t t1415;
    uint32_t t1416;
    uint32_t t1417;
    uint32_t t1418;
    uint32_t t1419;
    uint32_t t142;
    uint32_t t1420;
    uint32_t t1421;
    uint32_t t1422;
    uint32_t t1423;
    uint32_t t1424;
    uint32_t t1425;
    uint32_t t1426;
    uint32_t t1427;
    uint32_t t1428;
    uint32_t t1429;
    uint32_t t1430;
    uint32_t t1431;
    uint32_t t1432;
    uint32_t t1433;
    uint32_t t1434;
    uint32_t t1435;
    uint32_t t1436;
    uint32_t t1437;
    uint32_t t1438;
    uint32_t t1439;
    uint32_t t1440;
    uint32_t t1441;
    uint32_t t1442;
    uint32_t t1443;
    uint32_t t1444;
    uint32_t t1445;
    uint32_t t1446;
    uint32_t t1447;
    uint32_t t1448;
    uint32_t t1449;
    uint32_t t145;
    uint32_t t1450;
    uint32_t t1451;
    uint32_t t1452;
    uint32_t t1453;
    uint32_t t1454;
    uint32_t t1455;
    uint32_t t1456;
    uint32_t t1457;
    uint32_t t1458;
    uint32_t t146;
    uint32_t t1462;
    uint32_t t1463;
    uint32_t t1464;
    uint32_t t1465;
    uint32_t t1466;
    uint32_t t1467;
    uint32_t t1468;
    uint32_t t1469;
    uint32_t t147;
    uint32_t t1470;
    uint32_t t1471;
    uint32_t t1474;
    uint32_t t1475;
    uint32_t t1476;
    uint32_t t1477;
    uint32_t t1478;
    uint32_t t1479;
    uint32_t t148;
    uint32_t t1480;
    uint32_t t1481;
    uint32_t t1482;
    uint32_t t1483;
    uint32_t t1484;
    uint32_t t1485;
    uint32_t t1486;
    uint32_t t1487;
    uint32_t t1488;
    uint32_t t1489;
    uint32_t t149;
    uint32_t t1490;
    uint32_t t1491;
    uint32_t t1492;
    uint32_t t1493;
    uint32_t t1494;
    uint32_t t1495;
    uint32_t t1496;
    uint32_t t1497;
    uint32_t t1498;
    uint32_t t1499;
    uint32_t t15;
    uint32_t t150;
    uint32_t t1503;
    uint32_t t1504;
    uint32_t t1505;
    uint32_t t1506;
    uint32_t t1507;
    uint32_t t1508;
    uint32_t t1509;
    uint32_t t151;
    uint32_t t1514;
    uint32_t t1515;
    uint32_t t1516;
    uint32_t t1519;
    uint32_t t152;
    uint32_t t1520;
    uint32_t t1521;
    uint32_t t1522;
    uint32_t t1524;
    uint32_t t1525;
    uint32_t t1526;
    uint32_t t1528;
    uint32_t t1529;
    uint32_t t153;
    uint32_t t1530;
    uint32_t t1531;
    uint32_t t1532;
    uint32_t t1533;
    uint32_t t1534;
    uint32_t t1535;
    uint32_t t1536;
    uint32_t t1537;
    uint32_t t1538;
    uint32_t t1539;
    uint32_t t154;
    uint32_t t1540;
    uint32_t t1541;
    uint32_t t1542;
    uint32_t t1543;
    uint32_t t1544;
    uint32_t t1545;
    uint32_t t1549;
    uint32_t t155;
    uint32_t t1550;
    uint32_t t1551;
    uint32_t t1552;
    uint32_t t1553;
    uint32_t t1554;
    uint32_t t1555;
    uint32_t t156;
    uint32_t t1560;
    uint32_t t1561;
    uint32_t t1562;
    uint32_t t1565;
    uint32_t t1566;
    uint32_t t1567;
    uint32_t t1568;
    uint32_t t157;
    uint32_t t1570;
    uint32_t t1571;
    uint32_t t1572;
    uint32_t t1574;
    uint32_t t1575;
    uint32_t t1576;
    uint32_t t1577;
    uint32_t t1579;
    uint32_t t158;
    uint32_t t1580;
    uint32_t t1584;
    uint32_t t1585;
    uint32_t t1586;
    uint32_t t1587;
    uint32_t t1592;
    uint32_t t1596;
    uint32_t t1597;
    uint32_t t1598;
    uint32_t t1599;
    uint32_t t16;
    uint32_t t1600;
    uint32_t t1604;
    uint32_t t1605;
    uint32_t t1606;
    uint32_t t1607;
    uint32_t t1608;
    uint32_t t161;
    uint32_t t1610;
    uint32_t t1611;
    uint32_t t1612;
    uint32_t t1613;
    uint32_t t1614;
    uint32_t t1616;
    uint32_t t1617;
    uint32_t t1618;
    uint32_t t1619;
    uint32_t t162;
    uint32_t t1620;
    uint32_t t1621;
    uint32_t t1622;
    uint32_t t163;
    uint32_t t1630;
    uint32_t t1633;
    uint32_t t1634;
    uint32_t t1635;
    uint32_t t1636;
    uint32_t t1637;
    uint32_t t1638;
    uint32_t t1639;
    uint32_t t164;
    uint32_t t1640;
    uint32_t t1641;
    uint32_t t1642;
    uint32_t t1643;
    uint32_t t1644;
    uint32_t t1645;
    uint32_t t1646;
    uint32_t t1647;
    uint32_t t1648;
    uint32_t t1649;
    uint32_t t165;
    uint32_t t1650;
    uint32_t t1651;
    uint32_t t1652;
    uint32_t t1653;
    uint32_t t1654;
    uint32_t t1655;
    uint32_t t1656;
    uint32_t t1657;
    uint32_t t1658;
    uint32_t t1659;
    uint32_t t166;
    uint32_t t1660;
    uint32_t t1661;
    uint32_t t1662;
    uint32_t t1663;
    uint32_t t1664;
    uint32_t t1665;
    uint32_t t1666;
    uint32_t t1667;
    uint32_t t1668;
    uint32_t t1669;
    uint32_t t1670;
    uint32_t t1671;
    uint32_t t1675;
    uint32_t t1676;
    uint32_t t1677;
    uint32_t t1678;
    uint32_t t1679;
    uint32_t t168;
    uint32_t t1680;
    uint32_t t1681;
    uint32_t t1685;
    uint32_t t1689;
    uint32_t t1690;
    uint32_t t1691;
    uint32_t t1692;
    uint32_t t1693;
    uint32_t t1694;
    uint32_t t1695;
    uint32_t t1696;
    uint32_t t1697;
    uint32_t t1698;
    uint32_t t1699;
    uint32_t t17;
    uint32_t t170;
    uint32_t t1700;
    uint32_t t1701;
    uint32_t t1702;
    uint32_t t1703;
    uint32_t t1704;
    uint32_t t1705;
    uint32_t t1706;
    uint32_t t1707;
    uint32_t t1708;
    uint32_t t171;
    uint32_t t1712;
    uint32_t t1713;
    uint32_t t1714;
    uint32_t t1715;
    uint32_t t1716;
    uint32_t t1717;
    uint32_t t1718;
    uint32_t t1719;
    uint32_t t172;
    uint32_t t1720;
    uint32_t t1721;
    uint32_t t1722;
    uint32_t t1723;
    uint32_t t1724;
    uint32_t t1725;
    uint32_t t1726;
    uint32_t t1727;
    uint32_t t1729;
    uint32_t t1730;
    uint32_t t1731;
    uint32_t t1732;
    uint32_t t1733;
    uint32_t t1735;
    uint32_t t1736;
    uint32_t t1737;
    uint32_t t1738;
    uint32_t t1739;
    uint32_t t1741;
    uint32_t t1742;
    uint32_t t1743;
    uint32_t t1744;
    uint32_t t1745;
    uint32_t t1746;
    uint32_t t1747;
    uint32_t t1748;
    uint32_t t1749;
    uint32_t t175;
    uint32_t t1750;
    uint32_t t1751;
    uint32_t t1752;
    uint32_t t1753;
    uint32_t t1754;
    uint32_t t1755;
    uint32_t t1756;
    uint32_t t1757;
    uint32_t t1758;
    uint32_t t176;
    uint32_t t1760;
    uint32_t t1761;
    uint32_t t1762;
    uint32_t t1763;
    uint32_t t1764;
    uint32_t t1765;
    uint32_t t1766;
    uint32_t t1767;
    uint32_t t1768;
    uint32_t t1769;
    uint32_t t177;
    uint32_t t1770;
    uint32_t t1771;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t230;
    uint32_t t233;
    uint32_t t234;
    uint32_t t235;
    uint32_t t236;
    uint32_t t237;
    uint32_t t238;
    uint32_t t239;
    uint32_t t240;
    uint32_t t241;
    uint32_t t244;
    uint32_t t245;
    uint32_t t246;
    uint32_t t247;
    uint32_t t248;
    uint32_t t249;
    uint32_t t25;
    uint32_t t252;
    uint32_t t253;
    uint32_t t254;
    uint32_t t255;
    uint32_t t258;
    uint32_t t259;
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
    uint32_t t264;
    uint32_t t265;
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
    uint32_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t279;
    uint32_t t28;
    uint32_t t282;
    uint32_t t283;
    uint32_t t284;
    uint32_t t287;
    uint32_t t288;
    uint32_t t29;
    uint32_t t291;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t299;
    uint32_t t3;
    uint32_t t300;
    uint32_t t301;
    uint32_t t302;
    uint32_t t303;
    uint32_t t304;
    uint32_t t305;
    uint32_t t306;
    uint32_t t307;
    uint32_t t308;
    uint32_t t309;
    uint32_t t31;
    uint32_t t310;
    uint32_t t311;
    uint32_t t312;
    uint32_t t313;
    uint32_t t314;
    uint32_t t315;
    uint32_t t316;
    uint32_t t317;
    uint32_t t318;
    uint32_t t319;
    uint32_t t32;
    uint32_t t320;
    uint32_t t321;
    uint32_t t322;
    uint32_t t323;
    uint32_t t324;
    uint32_t t325;
    uint32_t t326;
    uint32_t t327;
    uint32_t t328;
    uint32_t t329;
    uint32_t t330;
    uint32_t t331;
    uint32_t t332;
    uint32_t t333;
    uint32_t t334;
    uint32_t t335;
    uint32_t t336;
    uint32_t t337;
    uint32_t t338;
    uint32_t t339;
    uint32_t t34;
    uint32_t t340;
    uint32_t t341;
    uint32_t t342;
    uint32_t t343;
    uint32_t t344;
    uint32_t t345;
    uint32_t t346;
    uint32_t t347;
    uint32_t t348;
    uint32_t t349;
    uint32_t t35;
    uint32_t t350;
    uint32_t t351;
    uint32_t t352;
    uint32_t t353;
    uint32_t t354;
    uint32_t t355;
    uint32_t t356;
    uint32_t t357;
    uint32_t t358;
    uint32_t t359;
    uint32_t t360;
    uint32_t t361;
    uint32_t t362;
    uint32_t t363;
    uint32_t t364;
    uint32_t t365;
    uint32_t t366;
    uint32_t t367;
    uint32_t t368;
    uint32_t t369;
    uint32_t t37;
    uint32_t t370;
    uint32_t t371;
    uint32_t t372;
    uint32_t t373;
    uint32_t t374;
    uint32_t t375;
    uint32_t t376;
    uint32_t t377;
    uint32_t t378;
    uint32_t t379;
    uint32_t t38;
    uint32_t t380;
    uint32_t t381;
    uint32_t t382;
    uint32_t t383;
    uint32_t t384;
    uint32_t t385;
    uint32_t t386;
    uint32_t t387;
    uint32_t t388;
    uint32_t t389;
    uint32_t t39;
    uint32_t t390;
    uint32_t t391;
    uint32_t t392;
    uint32_t t393;
    uint32_t t394;
    uint32_t t395;
    uint32_t t396;
    uint32_t t397;
    uint32_t t398;
    uint32_t t399;
    uint32_t t4;
    uint32_t t40;
    uint32_t t400;
    uint32_t t401;
    uint32_t t402;
    uint32_t t404;
    uint32_t t405;
    uint32_t t407;
    uint32_t t408;
    uint32_t t41;
    uint32_t t410;
    uint32_t t411;
    uint32_t t413;
    uint32_t t414;
    uint32_t t415;
    uint32_t t416;
    uint32_t t417;
    uint32_t t418;
    uint32_t t421;
    uint32_t t422;
    uint32_t t423;
    uint32_t t424;
    uint32_t t425;
    uint32_t t428;
    uint32_t t429;
    uint32_t t430;
    uint32_t t431;
    uint32_t t434;
    uint32_t t435;
    uint32_t t436;
    uint32_t t437;
    uint32_t t438;
    uint32_t t439;
    uint32_t t440;
    uint32_t t441;
    uint32_t t442;
    uint32_t t443;
    uint32_t t446;
    uint32_t t447;
    uint32_t t448;
    uint32_t t451;
    uint32_t t452;
    uint32_t t453;
    uint32_t t46;
    uint32_t t467;
    uint32_t t468;
    uint32_t t469;
    uint32_t t47;
    uint32_t t470;
    uint32_t t471;
    uint32_t t472;
    uint32_t t473;
    uint32_t t474;
    uint32_t t475;
    uint32_t t478;
    uint32_t t479;
    uint32_t t48;
    uint32_t t480;
    uint32_t t481;
    uint32_t t482;
    uint32_t t485;
    uint32_t t486;
    uint32_t t487;
    uint32_t t488;
    uint32_t t489;
    uint32_t t49;
    uint32_t t492;
    uint32_t t493;
    uint32_t t494;
    uint32_t t495;
    uint32_t t496;
    uint32_t t497;
    uint32_t t498;
    uint32_t t499;
    uint32_t t5;
    uint32_t t50;
    uint32_t t500;
    uint32_t t501;
    uint32_t t502;
    uint32_t t503;
    uint32_t t504;
    uint32_t t505;
    uint32_t t506;
    uint32_t t507;
    uint32_t t508;
    uint32_t t509;
    uint32_t t510;
    uint32_t t511;
    uint32_t t512;
    uint32_t t513;
    uint32_t t514;
    uint32_t t516;
    uint32_t t517;
    uint32_t t518;
    uint32_t t520;
    uint32_t t521;
    uint32_t t522;
    uint32_t t523;
    uint32_t t524;
    uint32_t t525;
    uint32_t t526;
    uint32_t t527;
    uint32_t t528;
    uint32_t t529;
    uint32_t t53;
    uint32_t t530;
    uint32_t t531;
    uint32_t t532;
    uint32_t t533;
    uint32_t t534;
    uint32_t t535;
    uint32_t t536;
    uint32_t t537;
    uint32_t t538;
    uint32_t t539;
    uint32_t t54;
    uint32_t t540;
    uint32_t t541;
    uint32_t t542;
    uint32_t t543;
    uint32_t t544;
    uint32_t t545;
    uint32_t t546;
    uint32_t t547;
    uint32_t t548;
    uint32_t t549;
    uint32_t t55;
    uint32_t t550;
    uint32_t t551;
    uint32_t t552;
    uint32_t t553;
    uint32_t t554;
    uint32_t t555;
    uint32_t t556;
    uint32_t t557;
    uint32_t t558;
    uint32_t t559;
    uint32_t t56;
    uint32_t t560;
    uint32_t t561;
    uint32_t t562;
    uint32_t t563;
    uint32_t t564;
    uint32_t t565;
    uint32_t t566;
    uint32_t t567;
    uint32_t t568;
    uint32_t t569;
    uint32_t t57;
    uint32_t t570;
    uint32_t t571;
    uint32_t t572;
    uint32_t t573;
    uint32_t t574;
    uint32_t t575;
    uint32_t t576;
    uint32_t t577;
    uint32_t t578;
    uint32_t t579;
    uint32_t t58;
    uint32_t t580;
    uint32_t t581;
    uint32_t t582;
    uint32_t t583;
    uint32_t t584;
    uint32_t t585;
    uint32_t t586;
    uint32_t t587;
    uint32_t t588;
    uint32_t t589;
    uint32_t t59;
    uint32_t t590;
    uint32_t t591;
    uint32_t t592;
    uint32_t t593;
    uint32_t t594;
    uint32_t t595;
    uint32_t t596;
    uint32_t t597;
    uint32_t t598;
    uint32_t t599;
    uint32_t t6;
    uint32_t t60;
    uint32_t t600;
    uint32_t t601;
    uint32_t t602;
    uint32_t t603;
    uint32_t t604;
    uint32_t t605;
    uint32_t t606;
    uint32_t t607;
    uint32_t t608;
    uint32_t t609;
    uint32_t t61;
    uint32_t t610;
    uint32_t t611;
    uint32_t t612;
    uint32_t t613;
    uint32_t t614;
    uint32_t t615;
    uint32_t t616;
    uint32_t t617;
    uint32_t t618;
    uint32_t t619;
    uint32_t t62;
    uint32_t t620;
    uint32_t t621;
    uint32_t t622;
    uint32_t t623;
    uint32_t t624;
    uint32_t t625;
    uint32_t t626;
    uint32_t t627;
    uint32_t t628;
    uint32_t t629;
    uint32_t t63;
    uint32_t t630;
    uint32_t t631;
    uint32_t t632;
    uint32_t t633;
    uint32_t t634;
    uint32_t t635;
    uint32_t t636;
    uint32_t t637;
    uint32_t t638;
    uint32_t t639;
    uint32_t t64;
    uint32_t t640;
    uint32_t t641;
    uint32_t t642;
    uint32_t t643;
    uint32_t t644;
    uint32_t t645;
    uint32_t t646;
    uint32_t t647;
    uint32_t t648;
    uint32_t t649;
    uint32_t t65;
    uint32_t t650;
    uint32_t t651;
    uint32_t t652;
    uint32_t t653;
    uint32_t t654;
    uint32_t t655;
    uint32_t t656;
    uint32_t t657;
    uint32_t t658;
    uint32_t t659;
    uint32_t t66;
    uint32_t t660;
    uint32_t t661;
    uint32_t t662;
    uint32_t t663;
    uint32_t t664;
    uint32_t t665;
    uint32_t t666;
    uint32_t t667;
    uint32_t t668;
    uint32_t t669;
    uint32_t t67;
    uint32_t t670;
    uint32_t t671;
    uint32_t t672;
    uint32_t t673;
    uint32_t t674;
    uint32_t t675;
    uint32_t t676;
    uint32_t t677;
    uint32_t t678;
    uint32_t t679;
    uint32_t t68;
    uint32_t t680;
    uint32_t t681;
    uint32_t t682;
    uint32_t t683;
    uint32_t t684;
    uint32_t t685;
    uint32_t t686;
    uint32_t t687;
    uint32_t t688;
    uint32_t t689;
    uint32_t t69;
    uint32_t t690;
    uint32_t t691;
    uint32_t t692;
    uint32_t t693;
    uint32_t t694;
    uint32_t t695;
    uint32_t t696;
    uint32_t t697;
    uint32_t t698;
    uint32_t t699;
    uint32_t t7;
    uint32_t t70;
    uint32_t t700;
    uint32_t t701;
    uint32_t t702;
    uint32_t t703;
    uint32_t t704;
    uint32_t t705;
    uint32_t t706;
    uint32_t t707;
    uint32_t t708;
    uint32_t t709;
    uint32_t t71;
    uint32_t t710;
    uint32_t t711;
    uint32_t t712;
    uint32_t t713;
    uint32_t t714;
    uint32_t t715;
    uint32_t t716;
    uint32_t t717;
    uint32_t t718;
    uint32_t t719;
    uint32_t t72;
    uint32_t t720;
    uint32_t t721;
    uint32_t t722;
    uint32_t t723;
    uint32_t t724;
    uint32_t t725;
    uint32_t t726;
    uint32_t t727;
    uint32_t t728;
    uint32_t t729;
    uint32_t t73;
    uint32_t t730;
    uint32_t t731;
    uint32_t t732;
    uint32_t t733;
    uint32_t t734;
    uint32_t t735;
    uint32_t t736;
    uint32_t t737;
    uint32_t t738;
    uint32_t t739;
    uint32_t t74;
    uint32_t t740;
    uint32_t t741;
    uint32_t t742;
    uint32_t t743;
    uint32_t t744;
    uint32_t t745;
    uint32_t t746;
    uint32_t t747;
    uint32_t t748;
    uint32_t t749;
    uint32_t t75;
    uint32_t t750;
    uint32_t t751;
    uint32_t t752;
    uint32_t t753;
    uint32_t t754;
    uint32_t t755;
    uint32_t t756;
    uint32_t t757;
    uint32_t t758;
    uint32_t t759;
    uint32_t t76;
    uint32_t t760;
    uint32_t t761;
    uint32_t t762;
    uint32_t t763;
    uint32_t t764;
    uint32_t t765;
    uint32_t t766;
    uint32_t t767;
    uint32_t t768;
    uint32_t t769;
    uint32_t t77;
    uint32_t t770;
    uint32_t t771;
    uint32_t t772;
    uint32_t t773;
    uint32_t t774;
    uint32_t t775;
    uint32_t t776;
    uint32_t t777;
    uint32_t t778;
    uint32_t t779;
    uint32_t t78;
    uint32_t t780;
    uint32_t t782;
    uint32_t t783;
    uint32_t t784;
    uint32_t t785;
    uint32_t t786;
    uint32_t t787;
    uint32_t t788;
    uint32_t t789;
    uint32_t t79;
    uint32_t t790;
    uint32_t t793;
    uint32_t t794;
    uint32_t t795;
    uint32_t t796;
    uint32_t t797;
    uint32_t t798;
    uint32_t t799;
    uint32_t t8;
    uint32_t t80;
    uint32_t t800;
    uint32_t t801;
    uint32_t t802;
    uint32_t t803;
    uint32_t t804;
    uint32_t t805;
    uint32_t t806;
    uint32_t t807;
    uint32_t t808;
    uint32_t t809;
    uint32_t t81;
    uint32_t t810;
    uint32_t t812;
    uint32_t t813;
    uint32_t t815;
    uint32_t t816;
    uint32_t t817;
    uint32_t t818;
    uint32_t t819;
    uint32_t t82;
    uint32_t t820;
    uint32_t t821;
    uint32_t t822;
    uint32_t t823;
    uint32_t t824;
    uint32_t t825;
    uint32_t t826;
    uint32_t t827;
    uint32_t t828;
    uint32_t t829;
    uint32_t t83;
    uint32_t t830;
    uint32_t t831;
    uint32_t t832;
    uint32_t t833;
    uint32_t t834;
    uint32_t t835;
    uint32_t t836;
    uint32_t t837;
    uint32_t t838;
    uint32_t t839;
    uint32_t t84;
    uint32_t t840;
    uint32_t t841;
    uint32_t t842;
    uint32_t t843;
    uint32_t t844;
    uint32_t t845;
    uint32_t t846;
    uint32_t t847;
    uint32_t t848;
    uint32_t t849;
    uint32_t t85;
    uint32_t t850;
    uint32_t t851;
    uint32_t t852;
    uint32_t t853;
    uint32_t t854;
    uint32_t t855;
    uint32_t t856;
    uint32_t t857;
    uint32_t t858;
    uint32_t t859;
    uint32_t t86;
    uint32_t t860;
    uint32_t t861;
    uint32_t t862;
    uint32_t t863;
    uint32_t t864;
    uint32_t t865;
    uint32_t t866;
    uint32_t t867;
    uint32_t t868;
    uint32_t t869;
    uint32_t t87;
    uint32_t t870;
    uint32_t t871;
    uint32_t t872;
    uint32_t t873;
    uint32_t t874;
    uint32_t t875;
    uint32_t t876;
    uint32_t t877;
    uint32_t t878;
    uint32_t t879;
    uint32_t t88;
    uint32_t t880;
    uint32_t t881;
    uint32_t t882;
    uint32_t t883;
    uint32_t t884;
    uint32_t t885;
    uint32_t t886;
    uint32_t t887;
    uint32_t t888;
    uint32_t t889;
    uint32_t t89;
    uint32_t t890;
    uint32_t t891;
    uint32_t t892;
    uint32_t t893;
    uint32_t t895;
    uint32_t t896;
    uint32_t t897;
    uint32_t t898;
    uint32_t t899;
    uint32_t t9;
    uint32_t t90;
    uint32_t t900;
    uint32_t t901;
    uint32_t t902;
    uint32_t t903;
    uint32_t t904;
    uint32_t t905;
    uint32_t t906;
    uint32_t t907;
    uint32_t t908;
    uint32_t t909;
    uint32_t t91;
    uint32_t t910;
    uint32_t t911;
    uint32_t t913;
    uint32_t t914;
    uint32_t t915;
    uint32_t t916;
    uint32_t t917;
    uint32_t t918;
    uint32_t t919;
    uint32_t t920;
    uint32_t t921;
    uint32_t t922;
    uint32_t t923;
    uint32_t t924;
    uint32_t t925;
    uint32_t t926;
    uint32_t t927;
    uint32_t t928;
    uint32_t t929;
    uint32_t t930;
    uint32_t t931;
    uint32_t t932;
    uint32_t t933;
    uint32_t t934;
    uint32_t t935;
    uint32_t t936;
    uint32_t t937;
    uint32_t t938;
    uint32_t t939;
    uint32_t t94;
    uint32_t t940;
    uint32_t t941;
    uint32_t t942;
    uint32_t t943;
    uint32_t t944;
    uint32_t t945;
    uint32_t t946;
    uint32_t t947;
    uint32_t t948;
    uint32_t t949;
    uint32_t t95;
    uint32_t t950;
    uint32_t t951;
    uint32_t t952;
    uint32_t t953;
    uint32_t t954;
    uint32_t t955;
    uint32_t t956;
    uint32_t t957;
    uint32_t t958;
    uint32_t t959;
    uint32_t t96;
    uint32_t t960;
    uint32_t t961;
    uint32_t t962;
    uint32_t t963;
    uint32_t t964;
    uint32_t t965;
    uint32_t t966;
    uint32_t t967;
    uint32_t t968;
    uint32_t t969;
    uint32_t t970;
    uint32_t t971;
    uint32_t t972;
    uint32_t t973;
    uint32_t t974;
    uint32_t t975;
    uint32_t t976;
    uint32_t t977;
    uint32_t t978;
    uint32_t t979;
    uint32_t t980;
    uint32_t t981;
    uint32_t t982;
    uint32_t t983;
    uint32_t t984;
    uint32_t t985;
    uint32_t t986;
    uint32_t t987;
    uint32_t t988;
    uint32_t t989;
    uint32_t t99;
    uint32_t t990;
    uint32_t t991;
    uint32_t t992;
    uint32_t t993;
    uint32_t t994;
    uint32_t t995;
    uint32_t t996;
    uint32_t t997;
    uint32_t t998;
    uint32_t t999;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1004e91au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004e91a;
    case 0x1004e933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004e933;
    case 0x1004e93au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004e93a;
    case 0x1004e943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004e943;
    case 0x1004e94bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004e94b;
    case 0x1004e986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004e986;
    case 0x1004e9a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e9a0;
    case 0x1004e9abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004e9ab;
    case 0x1004e9b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004e9b3;
    case 0x1004e9c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004e9c7;
    case 0x1004e9e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004e9e1;
    case 0x1004e9ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004e9ec;
    case 0x1004e9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004e9f4;
    case 0x1004ea09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea09;
    case 0x1004ea23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ea23;
    case 0x1004ea2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ea2e;
    case 0x1004ea36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ea36;
    case 0x1004ea4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea4d;
    case 0x1004ea5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea5a;
    case 0x1004ea5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea5f;
    case 0x1004ea6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea6e;
    case 0x1004ea73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea73;
    case 0x1004ea7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea7b;
    case 0x1004ea88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea88;
    case 0x1004ea8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea8d;
    case 0x1004ea94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ea94;
    case 0x1004eaa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eaa1;
    case 0x1004eaaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eaae;
    case 0x1004eabau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eaba;
    case 0x1004ead6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ead6;
    case 0x1004eadeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eade;
    case 0x1004eae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eae2;
    case 0x1004eaedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004eaed;
    case 0x1004eaf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eaf2;
    case 0x1004eafdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004eafd;
    case 0x1004eb02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eb02;
    case 0x1004eb06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eb06;
    case 0x1004eb0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eb0a;
    case 0x1004eb0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eb0c;
    case 0x1004eb1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eb1d;
    case 0x1004eb24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eb24;
    case 0x1004eb28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eb28;
    case 0x1004eb2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eb2a;
    case 0x1004eb33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004eb33;
    case 0x1004eb65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1004eb65;
    case 0x1004eb6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004eb6c;
    case 0x1004eb74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004eb74;
    case 0x1004eb7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004eb7b;
    case 0x1004ebbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ebba;
    case 0x1004ebd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ebd4;
    case 0x1004ebe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ebe0;
    case 0x1004ebfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ebfc;
    case 0x1004ec00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1004ec00;
    case 0x1004ec2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ec2c;
    case 0x1004ec3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ec3d;
    case 0x1004ec41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1004ec41;
    case 0x1004ec49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ec49;
    case 0x1004ec52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ec52;
    case 0x1004ec56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ec56;
    case 0x1004ec5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ec5e;
    case 0x1004ec67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ec67;
    case 0x1004ec71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ec71;
    case 0x1004ec75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1004ec75;
    case 0x1004ec7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1004ec7b;
    case 0x1004ec8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1004ec8d;
    case 0x1004ec99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ec99;
    case 0x1004eca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004eca4;
    case 0x1004ecdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ecdb;
    case 0x1004ecf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ecf0;
    case 0x1004ecf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ecf4;
    case 0x1004ecf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ecf6;
    case 0x1004ed26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ed26;
    case 0x1004ed3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ed3f;
    case 0x1004ed48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ed48;
    case 0x1004ed4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ed4e;
    case 0x1004ed52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ed52;
    case 0x1004ed54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ed54;
    case 0x1004ed63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ed63;
    case 0x1004ee0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee0e;
    case 0x1004ee19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee19;
    case 0x1004ee2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee2c;
    case 0x1004ee36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ee36;
    case 0x1004ee3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee3b;
    case 0x1004ee45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ee45;
    case 0x1004ee4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee4a;
    case 0x1004ee55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee55;
    case 0x1004ee59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee59;
    case 0x1004ee61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee61;
    case 0x1004ee69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ee69;
    case 0x1004ee79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ee79;
    case 0x1004ee81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ee81;
    case 0x1004ee8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ee8b;
    case 0x1004ee97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1004ee97;
    case 0x1004ee9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ee9e;
    case 0x1004eeacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004eeac;
    case 0x1004eeb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004eeb4;
    case 0x1004eebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004eebe;
    case 0x1004eeffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004eeff;
    case 0x1004ef0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef0c;
    case 0x1004ef27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef27;
    case 0x1004ef31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef31;
    case 0x1004ef35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef35;
    case 0x1004ef37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef37;
    case 0x1004ef5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef5a;
    case 0x1004ef62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef62;
    case 0x1004ef6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1004ef6a;
    case 0x1004ef71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef71;
    case 0x1004ef96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef96;
    case 0x1004ef9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004ef9a;
    case 0x1004efa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004efa1;
    case 0x1004efd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004efd6;
    case 0x1004efdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004efde;
    case 0x1004efe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004efe4;
    case 0x1004f020u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f020;
    case 0x1004f028u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f028;
    case 0x1004f037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f037;
    case 0x1004f055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004f055;
    case 0x1004f05du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f05d;
    case 0x1004f062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f062;
    case 0x1004f0ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f0eb;
    case 0x1004f126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f126;
    case 0x1004f135u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f135;
    case 0x1004f14eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f14e;
    case 0x1004f17bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f17b;
    case 0x1004f17fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f17f;
    case 0x1004f181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f181;
    case 0x1004f18au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004f18a;
    case 0x1004f192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004f192;
    case 0x1004f1aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f1ae;
    case 0x1004f1bdu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f1bd;
    case 0x1004f1d6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f1d6;
    case 0x1004f203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f203;
    case 0x1004f207u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f207;
    case 0x1004f209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f209;
    case 0x1004f212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004f212;
    case 0x1004f21au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004f21a;
    case 0x1004f238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f238;
    case 0x1004f247u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f247;
    case 0x1004f260u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f260;
    case 0x1004f28du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f28d;
    case 0x1004f291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f291;
    case 0x1004f293u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f293;
    case 0x1004f29cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004f29c;
    case 0x1004f2a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004f2a4;
    case 0x1004f2bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004f2bd;
    case 0x1004f2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f2db;
    case 0x1004f2f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f2f5;
    case 0x1004f311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f311;
    case 0x1004f32bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f32b;
    case 0x1004f334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f334;
    case 0x1004f340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f340;
    case 0x1004f39eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f39e;
    case 0x1004f3a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f3a7;
    case 0x1004f40eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f40e;
    case 0x1004f41au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f41a;
    case 0x1004f422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f422;
    case 0x1004f42cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f42c;
    case 0x1004f432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f432;
    case 0x1004f443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1004f443;
    case 0x1004f44au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f44a;
    case 0x1004f465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f465;
    case 0x1004f48cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f48c;
    case 0x1004f494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f494;
    case 0x1004f49bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f49b;
    case 0x1004f4b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f4b6;
    case 0x1004f4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f4eb;
    case 0x1004f504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f504;
    case 0x1004f511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f511;
    case 0x1004f529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_1004f529;
    case 0x1004f54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f54a;
    case 0x1004f550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f550;
    case 0x1004f555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f555;
    case 0x1004f55au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_1004f55a;
    case 0x1004f581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f581;
    case 0x1004f587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f587;
    case 0x1004f58cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f58c;
    case 0x1004f591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_1004f591;
    case 0x1004f5acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f5ac;
    case 0x1004f5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f5be;
    case 0x1004f5c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f5c5;
    case 0x1004f5e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f5e0;
    case 0x1004f607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f607;
    case 0x1004f60fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f60f;
    case 0x1004f616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f616;
    case 0x1004f631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f631;
    case 0x1004f666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f666;
    case 0x1004f67fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f67f;
    case 0x1004f68cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f68c;
    case 0x1004f6a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_1004f6a4;
    case 0x1004f6c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f6c5;
    case 0x1004f6cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f6cb;
    case 0x1004f6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f6d0;
    case 0x1004f6d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_1004f6d5;
    case 0x1004f6fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f6fc;
    case 0x1004f702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f702;
    case 0x1004f707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f707;
    case 0x1004f70cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_1004f70c;
    case 0x1004f722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f722;
    case 0x1004f733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f733;
    case 0x1004f742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004f742;
    case 0x1004f747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f747;
    case 0x1004f757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f757;
    case 0x1004f76bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f76b;
    case 0x1004f777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f777;
    case 0x1004f781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f781;
    case 0x1004f788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f788;
    case 0x1004f794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f794;
    case 0x1004f7afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f7af;
    case 0x1004f7d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f7d6;
    case 0x1004f7ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f7dd;
    case 0x1004f7e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f7e4;
    case 0x1004f7f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f7f4;
    case 0x1004f803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f803;
    case 0x1004f805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f805;
    case 0x1004f819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_1004f819;
    case 0x1004f86au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f86a;
    case 0x1004f872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f872;
    case 0x1004f879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f879;
    case 0x1004f87du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f87d;
    case 0x1004f884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f884;
    case 0x1004f8a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f8a1;
    case 0x1004f8b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f8b9;
    case 0x1004f8c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f8c2;
    case 0x1004f8e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f8e5;
    case 0x1004f8f4u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f8f4;
    case 0x1004f900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f900;
    case 0x1004f904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f904;
    case 0x1004f906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004f906;
    case 0x1004f918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f918;
    case 0x1004f929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f929;
    case 0x1004f92du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f92d;
    case 0x1004f92fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f92f;
    case 0x1004f933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f933;
    case 0x1004f93bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f93b;
    case 0x1004f943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1004f943;
    case 0x1004f94bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f94b;
    case 0x1004f95bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f95b;
    case 0x1004f963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f963;
    case 0x1004f96fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f96f;
    case 0x1004f983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f983;
    case 0x1004f988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f988;
    case 0x1004f990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f990;
    case 0x1004f99cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f99c;
    case 0x1004f9a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9a4;
    case 0x1004f9b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9b0;
    case 0x1004f9b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9b9;
    case 0x1004f9d5u: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9d5;
    case 0x1004f9dfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9df;
    case 0x1004f9e5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9e5;
    case 0x1004f9e9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9e9;
    case 0x1004f9edu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9ed;
    case 0x1004f9efu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9ef;
    case 0x1004f9f9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9f9;
    case 0x1004f9fbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004f9fb;
    case 0x1004fa01u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa01;
    case 0x1004fa05u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa05;
    case 0x1004fa09u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa09;
    case 0x1004fa0bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa0b;
    case 0x1004fa2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa2b;
    case 0x1004fa2du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa2d;
    case 0x1004fa33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa33;
    case 0x1004fa37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa37;
    case 0x1004fa3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa3b;
    case 0x1004fa3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa3d;
    case 0x1004fa47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa47;
    case 0x1004fa49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa49;
    case 0x1004fa4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa4f;
    case 0x1004fa53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa53;
    case 0x1004fa57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa57;
    case 0x1004fa59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa59;
    case 0x1004fa7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa7d;
    case 0x1004fa82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa82;
    case 0x1004fa8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fa8a;
    case 0x1004fa98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004fa98;
    case 0x1004faa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004faa0;
    case 0x1004faaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004faaa;
    case 0x1004faaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004faae;
    case 0x1004fab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fab4;
    case 0x1004fabcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fabc;
    case 0x1004fac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fac3;
    case 0x1004fad2u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fad2;
    case 0x1004fadeu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fade;
    case 0x1004fae4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fae4;
    case 0x1004fae9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fae9;
    case 0x1004faebu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004faeb;
    case 0x1004faf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004faf8;
    case 0x1004fb0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fb0b;
    case 0x1004fb10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fb10;
    case 0x1004fb18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fb18;
    case 0x1004fb26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004fb26;
    case 0x1004fb2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004fb2e;
    case 0x1004fb35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004fb35;
    case 0x1004fb3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004fb3c;
    case 0x1004fb43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fb43;
    case 0x1004fb4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fb4f;
    case 0x1004fb6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004fb6e;
    case 0x1004fb79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1004fb79;
    case 0x1004fb88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fb88;
    case 0x1004fb91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fb91;
    case 0x1004fba3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fba3;
    case 0x1004fbacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fbac;
    case 0x1004fbbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fbbe;
    case 0x1004fbc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fbc7;
    case 0x1004fbd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fbd7;
    case 0x1004fbe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fbe0;
    case 0x1004fbf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fbf2;
    case 0x1004fbfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fbfb;
    case 0x1004fc03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc03;
    case 0x1004fc08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc08;
    case 0x1004fc0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc0c;
    case 0x1004fc18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc18;
    case 0x1004fc1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc1c;
    case 0x1004fc2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc2d;
    case 0x1004fc31u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc31;
    case 0x1004fc37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc37;
    case 0x1004fc3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc3b;
    case 0x1004fc3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc3f;
    case 0x1004fc41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc41;
    case 0x1004fc49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004fc49;
    case 0x1004fc85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fc85;
    case 0x1004fc94u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fc94;
    case 0x1004fcadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fcad;
    case 0x1004fcb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fcb1;
    case 0x1004fcb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fcb3;
    case 0x1004fcbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004fcba;
    case 0x1004fcc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004fcc2;
    case 0x1004fd62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fd62;
    case 0x1004fd71u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fd71;
    case 0x1004fd94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fd94;
    case 0x1004fda3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fda3;
    case 0x1004fdc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fdc3;
    case 0x1004fdd2u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fdd2;
    case 0x1004fe0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fe0d;
    case 0x1004fe1cu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fe1c;
    case 0x1004fe57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fe57;
    case 0x1004fe66u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fe66;
    case 0x1004fe79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fe79;
    case 0x1004fed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fed3;
    case 0x1004fee2u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fee2;
    case 0x1004feedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004feed;
    case 0x1004fef7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004fef7;
    case 0x1004ff08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ff08;
    case 0x1004ff0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ff0c;
    case 0x1004ff0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ff0e;
    case 0x1004ff15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ff15;
    case 0x1004ff1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ff1d;
    case 0x1004ff28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ff28;
    case 0x1004ff37u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ff37;
    case 0x1004ff54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ff54;
    case 0x1004ff63u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ff63;
    case 0x1004ff6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ff6c;
    case 0x1004ff74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ff74;
    case 0x1004ff8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ff8c;
    case 0x1004ff9bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ff9b;
    case 0x1004ffa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ffa4;
    case 0x1004ffacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004ffac;
    case 0x1004ffc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ffc4;
    case 0x1004ffd3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ffd3;
    case 0x1004fff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004fff0;
    case 0x1004ffffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1004ffff;
    case 0x1005002du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005002d;
    case 0x10050031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050031;
    case 0x10050033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050033;
    case 0x10050042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050042;
    case 0x1005004au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005004a;
    case 0x1005005bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1005005b;
    case 0x1005005fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1005005f;
    case 0x10050061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10050061;
    case 0x10050069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10050069;
    case 0x10050076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10050076;
    case 0x1005007fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1005007f;
    case 0x10050086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10050086;
    case 0x1005008au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1005008a;
    case 0x100500a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100500a0;
    case 0x100500b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100500b6;
    case 0x100500b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100500b8;
    case 0x100500e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_100500e0;
    case 0x100500e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100500e7;
    case 0x100500ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100500eb;
    case 0x100500f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100500f2;
    case 0x1005010fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005010f;
    case 0x1005012bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005012b;
    case 0x10050143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050143;
    case 0x10050158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); goto E_10050158;
    case 0x100501b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100501b6;
    case 0x100501c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100501c4;
    case 0x100501c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100501c9;
    case 0x100501d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100501d2;
    case 0x100501dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100501da;
    case 0x100501e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100501e1;
    case 0x100501e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100501e5;
    case 0x100501e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100501e7;
    case 0x100501f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100501f5;
    case 0x100501fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100501fa;
    case 0x10050214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10050214;
    case 0x1005021bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005021b;
    case 0x10050231u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050231;
    case 0x10050247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050247;
    case 0x10050274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050274;
    case 0x1005027du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005027d;
    case 0x10050285u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050285;
    case 0x10050291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050291;
    case 0x1005029au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005029a;
    case 0x100502a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100502a2;
    case 0x100502b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100502b1;
    case 0x100502bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100502ba;
    case 0x100502c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100502c2;
    case 0x100502d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100502d1;
    case 0x100502dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100502da;
    case 0x100502e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100502e2;
    case 0x100502e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100502e9;
    case 0x100502f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100502f1;
    case 0x100502fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100502fa;
    case 0x1005030du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005030d;
    case 0x10050317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050317;
    case 0x1005035bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005035b;
    case 0x10050379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10050379;
    case 0x10050399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10050399;
    case 0x100503b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100503b9;
    case 0x100503fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100503fa;
    case 0x10050406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050406;
    case 0x1005041bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005041b;
    case 0x10050427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050427;
    case 0x1005043cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005043c;
    case 0x10050451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050451;
    case 0x1005045cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005045c;
    case 0x10050465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050465;
    case 0x1005046au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005046a;
    case 0x10050475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050475;
    case 0x1005047eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005047e;
    case 0x10050487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050487;
    case 0x10050492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050492;
    case 0x1005049bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005049b;
    case 0x100504a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100504a4;
    case 0x100504afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100504af;
    case 0x100504b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100504b8;
    case 0x100504c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100504c1;
    case 0x100504ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100504cc;
    case 0x100504d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100504d5;
    case 0x100504e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100504e0;
    case 0x100504e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100504e9;
    case 0x100504f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100504f1;
    case 0x100504f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100504f9;
    case 0x10050504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050504;
    case 0x1005050du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005050d;
    case 0x10050518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050518;
    case 0x10050521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050521;
    case 0x1005052cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005052c;
    case 0x10050534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050534;
    case 0x1005053fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005053f;
    case 0x10050548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050548;
    case 0x10050553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050553;
    case 0x1005055cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005055c;
    case 0x10050567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050567;
    case 0x10050570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050570;
    case 0x1005057bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005057b;
    case 0x10050584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050584;
    case 0x1005058fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005058f;
    case 0x10050598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050598;
    case 0x100505a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100505a3;
    case 0x100505acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100505ac;
    case 0x100505b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100505b7;
    case 0x100505c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100505c0;
    case 0x100505cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100505cb;
    case 0x100505d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100505d4;
    case 0x100505dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100505df;
    case 0x100505e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100505e7;
    case 0x100505f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100505f2;
    case 0x100505fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100505fb;
    case 0x10050606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050606;
    case 0x1005060fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005060f;
    case 0x1005061au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005061a;
    case 0x10050623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050623;
    case 0x1005062eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005062e;
    case 0x10050637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050637;
    case 0x10050642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050642;
    case 0x1005064bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005064b;
    case 0x10050656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050656;
    case 0x1005065fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005065f;
    case 0x1005066au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005066a;
    case 0x10050673u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050673;
    case 0x1005067eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005067e;
    case 0x10050687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050687;
    case 0x10050692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050692;
    case 0x10050697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050697;
    case 0x100506a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506a2;
    case 0x100506abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506ab;
    case 0x100506b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506b6;
    case 0x100506bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506bf;
    case 0x100506cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506ca;
    case 0x100506cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100506cf;
    case 0x100506dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506da;
    case 0x100506e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506e3;
    case 0x100506eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506ee;
    case 0x100506f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100506f7;
    case 0x10050702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050702;
    case 0x10050707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050707;
    case 0x10050712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050712;
    case 0x1005071bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005071b;
    case 0x10050726u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050726;
    case 0x1005072fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005072f;
    case 0x10050737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050737;
    case 0x10050740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050740;
    case 0x1005074bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005074b;
    case 0x10050754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050754;
    case 0x1005075fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005075f;
    case 0x10050768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050768;
    case 0x10050770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050770;
    case 0x10050779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050779;
    case 0x10050784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050784;
    case 0x1005078du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005078d;
    case 0x10050798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050798;
    case 0x100507a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100507a1;
    case 0x100507a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100507a8;
    case 0x100507b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100507b1;
    case 0x100507bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100507bc;
    case 0x100507c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100507c5;
    case 0x100507d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100507d0;
    case 0x100507d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100507d9;
    case 0x100507e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100507e0;
    case 0x100507e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100507e6;
    case 0x100507f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100507f1;
    case 0x100507fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100507fa;
    case 0x10050805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050805;
    case 0x1005080eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005080e;
    case 0x10050810u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050810;
    case 0x10050817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050817;
    case 0x10050820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050820;
    case 0x10050825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050825;
    case 0x10050830u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050830;
    case 0x10050839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050839;
    case 0x10050844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050844;
    case 0x1005084du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005084d;
    case 0x10050856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050856;
    case 0x1005085fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005085f;
    case 0x10050864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050864;
    case 0x1005086fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005086f;
    case 0x10050878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050878;
    case 0x10050883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050883;
    case 0x1005088cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005088c;
    case 0x1005088eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005088e;
    case 0x10050895u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050895;
    case 0x1005089eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005089e;
    case 0x100508a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100508a3;
    case 0x100508aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100508ae;
    case 0x100508b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100508b7;
    case 0x100508c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100508c2;
    case 0x100508cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100508cb;
    case 0x100508d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100508d6;
    case 0x100508e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100508e1;
    case 0x100508eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100508ea;
    case 0x100508efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100508ef;
    case 0x100508fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100508fa;
    case 0x10050903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050903;
    case 0x1005090eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005090e;
    case 0x10050917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050917;
    case 0x1005091fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005091f;
    case 0x1005092au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005092a;
    case 0x10050933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050933;
    case 0x1005093eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005093e;
    case 0x10050947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050947;
    case 0x1005094fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005094f;
    case 0x1005095au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005095a;
    case 0x10050963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050963;
    case 0x1005096eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005096e;
    case 0x10050977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050977;
    case 0x1005097du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005097d;
    case 0x1005097eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005097e;
    case 0x10050985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050985;
    case 0x1005098eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005098e;
    case 0x10050993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050993;
    case 0x1005099eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005099e;
    case 0x100509a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509a7;
    case 0x100509b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509b2;
    case 0x100509bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509bb;
    case 0x100509c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509c6;
    case 0x100509cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100509cb;
    case 0x100509d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509d6;
    case 0x100509dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509df;
    case 0x100509eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509ea;
    case 0x100509f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509f3;
    case 0x100509feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100509fe;
    case 0x10050a00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050a00;
    case 0x10050a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a0b;
    case 0x10050a14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a14;
    case 0x10050a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a1f;
    case 0x10050a28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a28;
    case 0x10050a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a33;
    case 0x10050a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050a35;
    case 0x10050a40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a40;
    case 0x10050a49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a49;
    case 0x10050a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a54;
    case 0x10050a5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a5d;
    case 0x10050a68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a68;
    case 0x10050a6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a6f;
    case 0x10050a77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a77;
    case 0x10050a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a80;
    case 0x10050a85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050a85;
    case 0x10050a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a90;
    case 0x10050a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050a99;
    case 0x10050aa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050aa4;
    case 0x10050aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050aad;
    case 0x10050ab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10050ab4;
    case 0x10050abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050abf;
    case 0x10050ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ac8;
    case 0x10050ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050ad1;
    case 0x10050ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050ad6;
    case 0x10050ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ae1;
    case 0x10050aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050aea;
    case 0x10050af5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050af5;
    case 0x10050afeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050afe;
    case 0x10050b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10050b05;
    case 0x10050b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b10;
    case 0x10050b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b19;
    case 0x10050b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050b22;
    case 0x10050b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050b27;
    case 0x10050b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b32;
    case 0x10050b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b3b;
    case 0x10050b46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b46;
    case 0x10050b4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b4f;
    case 0x10050b5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050b5a;
    case 0x10050b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b63;
    case 0x10050b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b67;
    case 0x10050b70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050b70;
    case 0x10050b7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b7b;
    case 0x10050b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b84;
    case 0x10050b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b8f;
    case 0x10050b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050b98;
    case 0x10050ba3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050ba3;
    case 0x10050bacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050bac;
    case 0x10050bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050bb0;
    case 0x10050bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050bb9;
    case 0x10050bc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050bc6;
    case 0x10050bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050bd1;
    case 0x10050bdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050bda;
    case 0x10050be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050be5;
    case 0x10050beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050bee;
    case 0x10050bf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050bf7;
    case 0x10050bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050bfb;
    case 0x10050c06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050c06;
    case 0x10050c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c0b;
    case 0x10050c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c17;
    case 0x10050c1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c1b;
    case 0x10050c26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050c26;
    case 0x10050c2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c2b;
    case 0x10050c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c37;
    case 0x10050c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c3b;
    case 0x10050c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050c46;
    case 0x10050c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c49;
    case 0x10050c50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050c50;
    case 0x10050c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050c59;
    case 0x10050c5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c5e;
    case 0x10050c6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c6a;
    case 0x10050c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050c72;
    case 0x10050c7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050c7d;
    case 0x10050c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050c82;
    case 0x10050c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050c8d;
    case 0x10050c96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050c96;
    case 0x10050ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ca1;
    case 0x10050ca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ca8;
    case 0x10050cb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050cb0;
    case 0x10050cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050cb9;
    case 0x10050cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050cbd;
    case 0x10050cc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050cc4;
    case 0x10050ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ccd;
    case 0x10050cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050cd2;
    case 0x10050cddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050cdd;
    case 0x10050ce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ce6;
    case 0x10050cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050cf1;
    case 0x10050cfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050cfa;
    case 0x10050d0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10050d0e;
    case 0x10050d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050d19;
    case 0x10050d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050d26;
    case 0x10050d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050d36;
    case 0x10050d45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050d45;
    case 0x10050d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050d4c;
    case 0x10050d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050d53;
    case 0x10050d58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050d58;
    case 0x10050d5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10050d5c;
    case 0x10050d71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050d71;
    case 0x10050d76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050d76;
    case 0x10050d82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050d82;
    case 0x10050d8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050d8a;
    case 0x10050d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050d9d;
    case 0x10050dacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050dac;
    case 0x10050db7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050db7;
    case 0x10050dc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050dc2;
    case 0x10050dd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050dd3;
    case 0x10050ddau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050dda;
    case 0x10050de5u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050de5;
    case 0x10050df5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050df5;
    case 0x10050df9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050df9;
    case 0x10050e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e08;
    case 0x10050e0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e0f;
    case 0x10050e19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e19;
    case 0x10050e1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050e1b;
    case 0x10050e23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e23;
    case 0x10050e25u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050e25;
    case 0x10050e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e31;
    case 0x10050e35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050e35;
    case 0x10050e42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e42;
    case 0x10050e4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e4f;
    case 0x10050e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e56;
    case 0x10050e5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e5f;
    case 0x10050e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050e66;
    case 0x10050e71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e71;
    case 0x10050e7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e7c;
    case 0x10050e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e83;
    case 0x10050e8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050e8a;
    case 0x10050e93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050e93;
    case 0x10050e98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050e98;
    case 0x10050ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ea2;
    case 0x10050eadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ead;
    case 0x10050eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050eb4;
    case 0x10050ebbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050ebb;
    case 0x10050ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050ec4;
    case 0x10050eceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ece;
    case 0x10050ed9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ed9;
    case 0x10050ee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ee0;
    case 0x10050ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10050ee7;
    case 0x10050ef1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ef1;
    case 0x10050efcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050efc;
    case 0x10050f03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f03;
    case 0x10050f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050f0a;
    case 0x10050f15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f15;
    case 0x10050f22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f22;
    case 0x10050f2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f2e;
    case 0x10050f36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f36;
    case 0x10050f3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050f3d;
    case 0x10050f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050f48;
    case 0x10050f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f52;
    case 0x10050f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f5d;
    case 0x10050f64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f64;
    case 0x10050f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050f6b;
    case 0x10050f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f75;
    case 0x10050f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f80;
    case 0x10050f87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050f87;
    case 0x10050f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050f8e;
    case 0x10050f99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050f99;
    case 0x10050fa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050fa3;
    case 0x10050faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050faa;
    case 0x10050fb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050fb1;
    case 0x10050fb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050fb5;
    case 0x10050fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050fbc;
    case 0x10050fc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050fc6;
    case 0x10050fcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050fcd;
    case 0x10050fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050fd4;
    case 0x10050fd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050fd8;
    case 0x10050fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050fde;
    case 0x10050fe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050fe8;
    case 0x10050fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050fef;
    case 0x10050ff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10050ff6;
    case 0x10050ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10050ffa;
    case 0x10051004u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051004;
    case 0x1005100bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005100b;
    case 0x10051012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051012;
    case 0x10051016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051016;
    case 0x10051018u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051018;
    case 0x10051021u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051021;
    case 0x10051029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051029;
    case 0x1005102eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_1005102e;
    case 0x10051037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051037;
    case 0x1005103cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005103c;
    case 0x10051046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051046;
    case 0x10051051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051051;
    case 0x10051058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051058;
    case 0x1005105fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005105f;
    case 0x10051069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051069;
    case 0x10051074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051074;
    case 0x1005107bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005107b;
    case 0x10051082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10051082;
    case 0x1005108du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005108d;
    case 0x10051098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051098;
    case 0x100510a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100510a4;
    case 0x100510abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_100510ab;
    case 0x100510b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_100510b6;
    case 0x100510c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100510c0;
    case 0x100510cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100510cb;
    case 0x100510d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100510d2;
    case 0x100510d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_100510d9;
    case 0x100510e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100510e3;
    case 0x100510eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100510ee;
    case 0x100510f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100510f5;
    case 0x100510fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_100510fc;
    case 0x10051107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051107;
    case 0x10051112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051112;
    case 0x10051119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051119;
    case 0x1005111du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_1005111d;
    case 0x10051128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051128;
    case 0x1005112fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005112f;
    case 0x10051136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051136;
    case 0x1005113au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005113a;
    case 0x1005113cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005113c;
    case 0x10051147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051147;
    case 0x1005114bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005114b;
    case 0x10051154u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051154;
    case 0x1005115bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005115b;
    case 0x1005115du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_1005115d;
    case 0x10051168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051168;
    case 0x1005116fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005116f;
    case 0x10051176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051176;
    case 0x1005117au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_1005117a;
    case 0x10051185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051185;
    case 0x1005118cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005118c;
    case 0x10051193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051193;
    case 0x10051197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051197;
    case 0x10051199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051199;
    case 0x100511a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511a4;
    case 0x100511a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511a9;
    case 0x100511adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511ad;
    case 0x100511b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511b2;
    case 0x100511bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511ba;
    case 0x100511c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511c6;
    case 0x100511d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511d3;
    case 0x100511dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511da;
    case 0x100511e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511e2;
    case 0x100511ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100511eb;
    case 0x100511fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100511fb;
    case 0x10051211u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051211;
    case 0x1005121eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005121e;
    case 0x10051225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051225;
    case 0x10051230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051230;
    case 0x10051237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051237;
    case 0x10051240u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051240;
    case 0x1005124du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005124d;
    case 0x10051254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051254;
    case 0x1005125du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005125d;
    case 0x1005126au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005126a;
    case 0x10051273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051273;
    case 0x1005127au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005127a;
    case 0x10051285u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051285;
    case 0x1005128cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005128c;
    case 0x10051295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051295;
    case 0x1005129du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005129d;
    case 0x100512a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100512a2;
    case 0x100512a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100512a9;
    case 0x100512b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100512b2;
    case 0x100512bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100512bd;
    case 0x100512ccu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100512cc;
    case 0x100512d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100512d5;
    case 0x100512e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100512e7;
    case 0x100512eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100512ee;
    case 0x100512f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100512f7;
    case 0x100512feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100512fe;
    case 0x10051309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051309;
    case 0x10051310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051310;
    case 0x10051319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051319;
    case 0x10051326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051326;
    case 0x1005132du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005132d;
    case 0x10051336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051336;
    case 0x10051343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051343;
    case 0x1005134cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005134c;
    case 0x10051353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051353;
    case 0x1005135eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005135e;
    case 0x10051365u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051365;
    case 0x1005136eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005136e;
    case 0x1005137bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005137b;
    case 0x10051385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051385;
    case 0x1005138eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005138e;
    case 0x100513a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100513a3;
    case 0x100513c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100513c4;
    case 0x100513cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100513cd;
    case 0x100513d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100513d6;
    case 0x100513dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100513df;
    case 0x10051406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051406;
    case 0x1005140fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005140f;
    case 0x10051418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051418;
    case 0x10051426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051426;
    case 0x10051432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051432;
    case 0x1005144cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005144c;
    case 0x10051455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051455;
    case 0x10051484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_10051484;
    case 0x1005148du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005148d;
    case 0x100514b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100514b5;
    case 0x100514d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100514d3;
    case 0x100514d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_100514d8;
    case 0x100514f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100514f7;
    case 0x1005150bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005150b;
    case 0x10051514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051514;
    case 0x10051519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051519;
    case 0x10051522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051522;
    case 0x1005152au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005152a;
    case 0x10051535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051535;
    case 0x10051540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051540;
    case 0x10051554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051554;
    case 0x10051568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051568;
    case 0x1005156du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005156d;
    case 0x1005157bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005157b;
    case 0x1005158au: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005158a;
    case 0x1005159du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005159d;
    case 0x100515a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100515a6;
    case 0x100515acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100515ac;
    case 0x100515b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100515b5;
    case 0x100515bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100515bd;
    case 0x100515c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100515c5;
    case 0x100515cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100515ca;
    case 0x100515d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100515d7;
    case 0x100515e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100515e2;
    case 0x100515eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100515ea;
    case 0x100515f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100515f1;
    case 0x100515fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100515fd;
    case 0x1005160bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005160b;
    case 0x10051618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051618;
    case 0x10051626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051626;
    case 0x10051633u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051633;
    case 0x1005163fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005163f;
    case 0x1005164au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005164a;
    case 0x10051653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051653;
    case 0x10051668u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051668;
    case 0x1005167du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1005167d;
    case 0x100516a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100516a1;
    case 0x100516b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100516b3;
    case 0x100516c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100516c6;
    case 0x100516d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100516d8;
    case 0x100516edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100516ed;
    case 0x100516ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100516ff;
    case 0x10051712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051712;
    case 0x10051724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051724;
    case 0x10051733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051733;
    case 0x10051741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051741;
    case 0x10051743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051743;
    case 0x1005175au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005175a;
    case 0x10051771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051771;
    case 0x10051778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051778;
    case 0x10051785u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051785;
    case 0x10051793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051793;
    case 0x1005179fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005179f;
    case 0x100517a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100517a6;
    case 0x100517b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100517b2;
    case 0x100517c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100517c0;
    case 0x100517cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100517cd;
    case 0x100517dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100517db;
    case 0x100517e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100517e8;
    case 0x100517f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100517f4;
    case 0x100517fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100517fd;
    case 0x1005180bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005180b;
    case 0x10051819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051819;
    case 0x10051828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051828;
    case 0x10051835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051835;
    case 0x1005183eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005183e;
    case 0x10051846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051846;
    case 0x10051857u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051857;
    case 0x1005185eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005185e;
    case 0x10051862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051862;
    case 0x10051869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051869;
    case 0x10051873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051873;
    case 0x1005187fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005187f;
    case 0x10051889u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051889;
    case 0x10051891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051891;
    case 0x10051897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051897;
    case 0x100518a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100518a8;
    case 0x100518afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100518af;
    case 0x100518bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100518ba;
    case 0x100518c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100518c1;
    case 0x100518ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100518cc;
    case 0x100518d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100518d3;
    case 0x100518deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100518de;
    case 0x100518e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100518e5;
    case 0x1005192au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005192a;
    case 0x10051941u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051941;
    case 0x10051952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051952;
    case 0x10051956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10051956;
    case 0x10051960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10051960;
    case 0x10051969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051969;
    case 0x1005196du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005196d;
    case 0x10051977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10051977;
    case 0x10051980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051980;
    case 0x10051984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051984;
    case 0x1005198eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1005198e;
    case 0x10051997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051997;
    case 0x100519a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519a1;
    case 0x100519a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519a5;
    case 0x100519adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519ad;
    case 0x100519c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100519c6;
    case 0x100519d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100519d2;
    case 0x100519ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519dd;
    case 0x100519e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519e1;
    case 0x100519e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519e9;
    case 0x100519f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519f0;
    case 0x100519fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519fb;
    case 0x100519ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100519ff;
    case 0x10051a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a07;
    case 0x10051a0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a0e;
    case 0x10051a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a19;
    case 0x10051a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a1d;
    case 0x10051a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051a2f;
    case 0x10051a31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a31;
    case 0x10051a3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a3f;
    case 0x10051a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a4a;
    case 0x10051a4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a4e;
    case 0x10051a5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051a5a;
    case 0x10051a5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a5c;
    case 0x10051a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a67;
    case 0x10051a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a72;
    case 0x10051a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a76;
    case 0x10051a89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051a89;
    case 0x10051a8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a8b;
    case 0x10051a96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a96;
    case 0x10051a9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051a9a;
    case 0x10051aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051aad;
    case 0x10051aafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051aaf;
    case 0x10051ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051ab8;
    case 0x10051ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051ac3;
    case 0x10051ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051ac7;
    case 0x10051ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051ad3;
    case 0x10051ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051ad5;
    case 0x10051ae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051ae0;
    case 0x10051aebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051aeb;
    case 0x10051aefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051aef;
    case 0x10051af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051af7;
    case 0x10051afeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051afe;
    case 0x10051b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051b08;
    case 0x10051b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051b15;
    case 0x10051b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051b1a;
    case 0x10051b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051b23;
    case 0x10051b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051b2b;
    case 0x10051b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051b4b;
    case 0x10051b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051b56;
    case 0x10051b5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051b5b;
    case 0x10051bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051bc5;
    case 0x10051bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051bd1;
    case 0x10051bd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051bd7;
    case 0x10051bdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051bdc;
    case 0x10051bf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051bf2;
    case 0x10051bfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051bfd;
    case 0x10051c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051c08;
    case 0x10051c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051c15;
    case 0x10051c24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051c24;
    case 0x10051c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051c32;
    case 0x10051c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051c3b;
    case 0x10051c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051c4d;
    case 0x10051c6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051c6e;
    case 0x10051c75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051c75;
    case 0x10051c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051c82;
    case 0x10051c90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051c90;
    case 0x10051c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051c9c;
    case 0x10051ca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051ca3;
    case 0x10051cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051caf;
    case 0x10051cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051cbd;
    case 0x10051ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051cca;
    case 0x10051cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051cd8;
    case 0x10051ce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051ce5;
    case 0x10051cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051cf1;
    case 0x10051d00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d00;
    case 0x10051d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051d05;
    case 0x10051d15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051d15;
    case 0x10051d23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051d23;
    case 0x10051d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d31;
    case 0x10051d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d35;
    case 0x10051d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d41;
    case 0x10051d48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d48;
    case 0x10051d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d4c;
    case 0x10051d5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d5c;
    case 0x10051d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d65;
    case 0x10051d6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10051d6d;
    case 0x10051d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051d79;
    case 0x10051d83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051d83;
    case 0x10051da1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051da1;
    case 0x10051dafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051daf;
    case 0x10051dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051dc0;
    case 0x10051dcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051dcb;
    case 0x10051dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051dd6;
    case 0x10051de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051de1;
    case 0x10051decu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051dec;
    case 0x10051df7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051df7;
    case 0x10051dfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051dfc;
    case 0x10051e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e07;
    case 0x10051e19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e19;
    case 0x10051e25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e25;
    case 0x10051e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e31;
    case 0x10051e36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051e36;
    case 0x10051e3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e3d;
    case 0x10051e4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051e4f;
    case 0x10051e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e56;
    case 0x10051e63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e63;
    case 0x10051e70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e70;
    case 0x10051e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e7e;
    case 0x10051e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e8b;
    case 0x10051e99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051e99;
    case 0x10051ea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051ea4;
    case 0x10051eadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051ead;
    case 0x10051eb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051eb5;
    case 0x10051ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051ec2;
    case 0x10051ed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051ed1;
    case 0x10051ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051ee8;
    case 0x10051ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051ef5;
    case 0x10051f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051f0a;
    case 0x10051f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051f21;
    case 0x10051f2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051f2b;
    case 0x10051f41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051f41;
    case 0x10051f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051f4e;
    case 0x10051f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10051f53;
    case 0x10051f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051f60;
    case 0x10051f6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051f6f;
    case 0x10051f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051f82;
    case 0x10051f8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10051f8f;
    case 0x10051fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051fa0;
    case 0x10051fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051fa9;
    case 0x10051fb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051fb2;
    case 0x10051fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051fbd;
    case 0x10051fc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051fc6;
    case 0x10051fd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10051fd3;
    case 0x10051ffeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10051ffe;
    case 0x10052010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052010;
    case 0x10052022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052022;
    case 0x1005203du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005203d;
    case 0x10052047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052047;
    case 0x1005205du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1005205d;
    case 0x1005206au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1005206a;
    case 0x10052073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10052073;
    case 0x1005207cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1005207c;
    case 0x10052081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_10052081;
    case 0x10052091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10052091;
    case 0x100520abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); goto E_100520ab;
    case 0x100520b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); goto E_100520b9;
    case 0x100520cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); goto E_100520ca;
    case 0x100520d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); goto E_100520d8;
    case 0x100520dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); goto E_100520df;
    case 0x100520f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100520f3;
    case 0x10052112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); goto E_10052112;
    case 0x1005211cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1005211c;
    case 0x1005211fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_104 = xi_ld32(pnx_sp0 + (-260)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1005211f;
    case 0x1005213fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005213f;
    case 0x10052148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052148;
    case 0x10052151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052151;
    case 0x10052160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052160;
    case 0x10052169u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052169;
    case 0x10052176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10052176;
    case 0x100521a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100521a1;
    case 0x100521b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100521b3;
    case 0x100521c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100521c5;
    case 0x100521cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100521cb;
    case 0x100521d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100521d2;
    case 0x100521d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100521d6;
    case 0x100521ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100521dd;
    case 0x10052200u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_10052200;
    case 0x10052212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052212;
    case 0x1005221eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005221e;
    case 0x1005222au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005222a;
    case 0x1005223cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005223c;
    case 0x10052240u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052240;
    case 0x1005225bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005225b;
    case 0x10052265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052265;
    case 0x10052272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10052272;
    case 0x10052281u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052281;
    case 0x10052297u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052297;
    case 0x100522a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100522a4;
    case 0x100522adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100522ad;
    case 0x100522b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100522b6;
    case 0x100522bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100522bb;
    case 0x100522c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100522c4;
    case 0x100522ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100522cc;
    case 0x100522d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100522d5;
    case 0x100522eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100522ea;
    case 0x10052311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052311;
    case 0x10052339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052339;
    case 0x10052348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052348;
    case 0x1005235bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005235b;
    case 0x1005236fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005236f;
    case 0x1005237eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005237e;
    case 0x1005238bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005238b;
    case 0x1005238fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1005238f;
    case 0x1005239au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005239a;
    case 0x100523a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100523a1;
    case 0x100523bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100523bf;
    case 0x100523c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100523c6;
    case 0x100523d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100523d8;
    case 0x100523e3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_100523e3;
    case 0x100523ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100523ec;
    case 0x100523f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100523f5;
    case 0x1005241au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1005241a;
    case 0x10052425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052425;
    case 0x10052427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052427;
    case 0x10052430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052430;
    case 0x1005243fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); goto E_1005243f;
    case 0x10052446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052446;
    case 0x1005244au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005244a;
    case 0x10052451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052451;
    case 0x10052458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052458;
    case 0x1005245au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005245a;
    case 0x10052461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10052461;
    case 0x1005246au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1005246a;
    default: break;
    }
E_1004e8d0:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(uintptr_t)(self));
    t3 = xi_ld32(self + (228));
    xi_st8(pnx_sp0 + (-221), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t2));
    if (t3 == 0u)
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
    loc_108 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_dc = 0u;
    loc_f0 = t2;
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
L_1004e91a: ;
E_1004e91a:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) - 1u > 0x9du) goto L_100523bf;
    eax = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    ecx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) - 1u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_1004e933:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1005247cu + ecx * 4u));
    switch (t4 - XI_RD)
    {
    case 0x1004e93au: goto L_1004e93a;
    case 0x1004e986u: goto L_1004e986;
    case 0x1004e9c7u: goto L_1004e9c7;
    case 0x1004ea09u: goto L_1004ea09;
    case 0x1004ea4du: goto L_1004ea4d;
    case 0x1004eabau: goto L_1004eaba;
    case 0x1004ec99u: goto L_1004ec99;
    case 0x1004ee0eu: goto L_1004ee0e;
    case 0x1004ee4au: goto L_1004ee4a;
    case 0x1004f062u: goto L_1004f062;
    case 0x1004f0ebu: goto L_1004f0eb;
    case 0x1004f126u: goto L_1004f126;
    case 0x1004f1aeu: goto L_1004f1ae;
    case 0x1004f238u: goto L_1004f238;
    case 0x1004f2dbu: goto L_1004f2db;
    case 0x1004f2f5u: goto L_1004f2f5;
    case 0x1004f311u: goto L_1004f311;
    case 0x1004f340u: goto L_1004f340;
    case 0x1004f40eu: goto L_1004f40e;
    case 0x1004f5acu: goto L_1004f5ac;
    case 0x1004f757u: goto L_1004f757;
    case 0x1004f76bu: goto L_1004f76b;
    case 0x1004f7d6u: goto L_1004f7d6;
    case 0x1004f8e5u: goto L_1004f8e5;
    case 0x1004fac3u: goto L_1004fac3;
    case 0x1004fc85u: goto L_1004fc85;
    case 0x1004fd62u: goto L_1004fd62;
    case 0x1004fd94u: goto L_1004fd94;
    case 0x1004fdc3u: goto L_1004fdc3;
    case 0x1004fe0du: goto L_1004fe0d;
    case 0x1004fe57u: goto L_1004fe57;
    case 0x1004fe79u: goto L_1004fe79;
    case 0x1004fed3u: goto L_1004fed3;
    case 0x1004ff28u: goto L_1004ff28;
    case 0x1004ff54u: goto L_1004ff54;
    case 0x1004ff8cu: goto L_1004ff8c;
    case 0x1004ffc4u: goto L_1004ffc4;
    case 0x1004fff0u: goto L_1004fff0;
    case 0x100501b6u: goto L_100501b6;
    case 0x100501c9u: goto L_100501c9;
    case 0x10050274u: goto L_10050274;
    case 0x10050291u: goto L_10050291;
    case 0x100502b1u: goto L_100502b1;
    case 0x100502d1u: goto L_100502d1;
    case 0x1005035bu: goto L_1005035b;
    case 0x100503fau: goto L_100503fa;
    case 0x1005041bu: goto L_1005041b;
    case 0x1005043cu: goto L_1005043c;
    case 0x10050451u: goto L_10050451;
    case 0x1005046au: goto L_1005046a;
    case 0x10050487u: goto L_10050487;
    case 0x100504a4u: goto L_100504a4;
    case 0x100504c1u: goto L_100504c1;
    case 0x100504f9u: goto L_100504f9;
    case 0x10050534u: goto L_10050534;
    case 0x10050570u: goto L_10050570;
    case 0x100505acu: goto L_100505ac;
    case 0x100505e7u: goto L_100505e7;
    case 0x10050623u: goto L_10050623;
    case 0x1005065fu: goto L_1005065f;
    case 0x10050697u: goto L_10050697;
    case 0x100506cfu: goto L_100506cf;
    case 0x10050707u: goto L_10050707;
    case 0x10050740u: goto L_10050740;
    case 0x10050779u: goto L_10050779;
    case 0x100507b1u: goto L_100507b1;
    case 0x100507e6u: goto L_100507e6;
    case 0x10050825u: goto L_10050825;
    case 0x10050864u: goto L_10050864;
    case 0x100508a3u: goto L_100508a3;
    case 0x100508efu: goto L_100508ef;
    case 0x1005091fu: goto L_1005091f;
    case 0x1005094fu: goto L_1005094f;
    case 0x10050993u: goto L_10050993;
    case 0x100509cbu: goto L_100509cb;
    case 0x10050a00u: goto L_10050a00;
    case 0x10050a35u: goto L_10050a35;
    case 0x10050a85u: goto L_10050a85;
    case 0x10050ad6u: goto L_10050ad6;
    case 0x10050b27u: goto L_10050b27;
    case 0x10050b70u: goto L_10050b70;
    case 0x10050bc6u: goto L_10050bc6;
    case 0x10050c82u: goto L_10050c82;
    case 0x10050cd2u: goto L_10050cd2;
    case 0x10050d26u: goto L_10050d26;
    case 0x10051519u: goto L_10051519;
    case 0x1005156du: goto L_1005156d;
    case 0x1005157bu: goto L_1005157b;
    case 0x1005159du: goto L_1005159d;
    case 0x100515eau: goto L_100515ea;
    case 0x1005163fu: goto L_1005163f;
    case 0x1005164au: goto L_1005164a;
    case 0x10051771u: goto L_10051771;
    case 0x1005179fu: goto L_1005179f;
    case 0x100517f4u: goto L_100517f4;
    case 0x10051835u: goto L_10051835;
    case 0x10051941u: goto L_10051941;
    case 0x10051b1au: goto L_10051b1a;
    case 0x10051b4bu: goto L_10051b4b;
    case 0x10051b5bu: goto L_10051b5b;
    case 0x10051bd1u: goto L_10051bd1;
    case 0x10051bf2u: goto L_10051bf2;
    case 0x10051c32u: goto L_10051c32;
    case 0x10051c6eu: goto L_10051c6e;
    case 0x10051c9cu: goto L_10051c9c;
    case 0x10051cf1u: goto L_10051cf1;
    case 0x10051d05u: goto L_10051d05;
    case 0x10051d15u: goto L_10051d15;
    case 0x10051d23u: goto L_10051d23;
    case 0x10051dafu: goto L_10051daf;
    case 0x10051dfcu: goto L_10051dfc;
    case 0x10051e36u: goto L_10051e36;
    case 0x10051e4fu: goto L_10051e4f;
    case 0x10051ea4u: goto L_10051ea4;
    case 0x10051f53u: goto L_10051f53;
    case 0x10052081u: goto L_10052081;
    case 0x100522bbu: goto L_100522bb;
    case 0x1005237eu: goto L_1005237e;
    case 0x100523bfu: goto L_100523bf;
    default: XI_TRAP(0x1004e933u, "switch");
    }
    return 0;
L_1004e93a: ;
E_1004e93a:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xcu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t1743 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1744 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1743) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xcu);
    t1745 = (*out_edx);
    eax = t1744;
    edx = t1745;
E_1004e943:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_1004e94b:
        t1746 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        xi_st32(XI_PTR(unsigned char *, ebx) + (404), (uint32_t)(t1746));
        t1747 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        xi_st32(XI_PTR(unsigned char *, ebx) + (408), (uint32_t)(t1747));
        t1748 = xi_ld8(XI_PTR(unsigned char *, ebp) + (12));
        xi_st8(XI_PTR(unsigned char *, ebx) + (414), (uint8_t)((uint8_t)t1748));
        xi_st8(XI_PTR(unsigned char *, ebx) + (413), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (13))));
        t1749 = xi_ld8(XI_PTR(unsigned char *, ebp) + (14));
        xi_st8(XI_PTR(unsigned char *, ebx) + (412), (uint8_t)((uint8_t)t1749));
        xi_st8(XI_PTR(unsigned char *, ebx) + (415), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (15))));
        edx = (t1747 & 0xffffff00u) | t1749;
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
L_100523bf: ;
E_100523bf:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u) goto L_100523d8;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_100523c6:
    if (ebp + (eax >> 8u & 0x1fu) * 4u != 0u)
    {
        ebp = ebp + (eax >> 8u & 0x1fu) * 4u;
        goto L_1004e91a;
    }
L_100523d8: ;
E_100523d8:
    if (arg1 == 0u) goto L_1005243f;
E_100523e3:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1750 = (ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper(arg1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1751 = (*out_edx);
    eax = t1750;
    edx = t1751;
E_100523ec:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1752 = (ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper(ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    esi = eax;
    eax = t1752;
E_100523f5:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t1753 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t1753));
    t1754 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t1754));
    t1755 = xi_ld32(XI_PTR(unsigned char *, arg1) + (312));
    xi_st32(XI_PTR(unsigned char *, ebx) + (312), (uint32_t)(t1755));
    *out_eax = t1755;
    *out_edx = t1754;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1756 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_a(XI_CAST(unsigned char *, arg1), pnx_st, pnx_top, 0u);
    t1757 = (*out_ecx);
    t1758 = (*out_edx);
    d1759 = xi_fpop(pnx_st, pnx_top);
    eax = t1756;
    ecx = t1757;
    edx = t1758;
    x0 = d1759;
E_1005241a:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-288), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1760 = (ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a(XI_CAST(uint32_t *, ebx), cow_f2bits((double)(float)x0), 0u), 0u);
    t1761 = (*out_edx);
    eax = t1760;
    edx = t1761;
E_10052425:
L_1005245a: ;
E_1005245a:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1768 = (ElemFog_UpdateTransform(0u, XI_CAST(unsigned char *, ebx), eax, ebp, edi, (*out_edx), esi, ebp, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t1769 = (*out_edx);
    eax = t1768;
    edx = t1769;
L_10052461: ;
E_10052461:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1770 = (Pool_FreeSlot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-164)))), 0u);
    t1771 = (*out_edx);
    eax = t1770;
    edx = t1771;
E_1005246a:
    *out_ebx = xi_ld32(pnx_sp0 + (-268));
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = xi_ld32(pnx_sp0 + (-280));
    *out_ebp = xi_ld32(pnx_sp0 + (-272));
    *out_edx = edx;
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-221));
L_1004e986: ;
E_1004e986:
    t1736 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1736));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_eax = t1736;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1737 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, edi + (esi >> 0xdu & 0x3fu) * 4u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), t1736), 0u);
    t1738 = (*out_edx);
    eax = t1737;
    edx = t1738;
E_1004e9a0:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(2u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1739 = GeneratorClone_FindRecordByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 2u, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t1739;
E_1004e9ab:
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_1004e9b3:
        d1740 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u));
        xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (float)((float)d1740));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
L_10050427: ;
E_10050427:
    t1741 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    t1742 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(XI_PTR(unsigned char *, edi + (t1742 >> 0xdu & 0x3fu) * 4u + 4u), (uint32_t)(t1741));
    edx = t1742 >> 0xdu & 0x3fu;
    goto L_100523bf;
L_1004e9c7: ;
E_1004e9c7:
    t1729 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1729));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1730 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, edi + (esi >> 0xdu & 0x3fu) * 4u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), t1729), 0u);
    t1731 = (*out_edx);
    eax = t1730;
    edx = t1731;
E_1004e9e1:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1732 = GeneratorClone_FindRecordByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 2u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1733 = (*out_edx);
    eax = t1732;
    edx = t1733;
E_1004e9ec:
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_1004e9f4:
        d1734 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 4u));
        xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (float)((float)d1734));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
L_10050406: ;
E_10050406:
    t1735 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u), (uint32_t)(t1735));
    goto L_100523bf;
L_1004ea09: ;
E_1004ea09:
    t1723 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1723));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
    *out_eax = t1723;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1724 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, edi + (esi >> 0xdu & 0x3fu) * 4u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-60))), t1723), 0u);
    t1725 = (*out_edx);
    eax = t1724;
    edx = t1725;
E_1004ea23:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1726 = GeneratorClone_FindRecordByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 2u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1727 = (*out_edx);
    eax = t1726;
    edx = t1727;
E_1004ea2e:
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_1004ea36:
        d1728 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 8u));
        xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (float)((float)d1728));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_10050406;
L_1004ea4d: ;
E_1004ea4d:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == 0u)
    {
        esi = esi >> 0xdu & 0x3fu;
E_1004eaae:
        xi_st32(XI_PTR(unsigned char *, edi + esi * 4u), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        esi = esi >> 0xdu & 0x3fu;
E_1004ea5a:
        xi_st32(XI_PTR(unsigned char *, edi + esi * 4u), (uint32_t)(eax));
        edx = ebp;
L_1004ea5f: ;
E_1004ea5f:
        if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, edx) + (0)) == 0x4eu) goto L_1004ea8d;
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        ecx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_1004ea6e:
        if (ecx == 0x4fu) goto L_1004ea8d;
E_1004ea73:
        if (ecx == 0u) goto L_100523bf;
E_1004ea7b:
        if (edx + (eax >> 8u & 0x1fu) * 4u != 0u)
        {
            edx = edx + (eax >> 8u & 0x1fu) * 4u;
            goto L_1004ea5f;
        }
        edx = edx + (eax >> 8u & 0x1fu) * 4u;
E_1004ea88: ;
    }
    goto L_100523bf;
L_1004ea8d: ;
E_1004ea8d:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == 0u)
    {
E_1004eaa1:
        xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x14u) + (0))));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1004ea94:
        t1722 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20));
        xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(t1722));
    }
    goto L_100523bf;
L_1004eaba: ;
E_1004eaba:
    if ((xi_ld32(XI_PTR(unsigned char *, loc_108) + (216)) & 0x20000000u) == 0x20000000u)
    {
E_1004ec2c:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t1712 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1713 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1712) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 8u);
        t1714 = (*out_edx);
        eax = t1713;
        edx = t1714;
E_1004ec3d:
        if ((uint8_t)eax == 0u)
        {
E_1004ec49:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0xau));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            *out_edx = edx;
            t1715 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1716 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1715) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xau);
            t1717 = (*out_edx);
            eax = t1716;
            edx = t1717;
E_1004ec52:
            if ((uint8_t)eax == 0u)
            {
E_1004ec5e:
                xi_st32(pnx_sp0 + (-284), (uint32_t)(9u));
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                t1718 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                t1719 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1718) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 9u);
                t1720 = (*out_edx);
                eax = t1719;
                edx = t1720;
E_1004ec67:
                if ((uint8_t)eax != 0u)
                {
                    eax = ebx + 0x194u;
                }
                else
                {
E_1004ec71:
                    eax = xi_ld32(pnx_sp0 + (-260));
                }
            }
            else
            {
E_1004ec56:
                eax = ebx + 0x198u;
            }
        }
        else
        {
E_1004ec41:
            eax = ebx + 0x194u;
        }
E_1004ec75:
        if (xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) != 0x4fu)
        {
E_1004ec8d:
            xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0xffffffffu));
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
E_1004ec7b:
            t1721 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (156));
            xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t1721));
            edx = t1721;
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, loc_108) + (216)) & 0x20000000u;
        edx = loc_108;
E_1004ead6:
        if (eax != 0x4eu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1004eb02:
            if (eax == 0u)
            {
E_1004eb0a:
                ecx = 0u;
            }
            else
            {
E_1004eb06:
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004eb0c:
            t1695 = xi_divu(xi_ld32(XI_PTR(unsigned char *, loc_108) + (156)), xi_ld32(XI_PTR(unsigned char *, ecx) + (48)));
            t1696 = xi_modu(xi_ld32(XI_PTR(unsigned char *, loc_108) + (156)), xi_ld32(XI_PTR(unsigned char *, ecx) + (48)));
            eax = t1696;
            edx = t1696;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1004eade:
            if (eax == 0u)
            {
E_1004eaf2:
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x30u) + (0))));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, 0x30u) + (0));
                *out_edx = edx;
                t1692 = xi_ld32(XI_PTR(unsigned char *, 0x30u) + (0));
                pnx_esp = pnx_sp0_src - 0x110u;
                t1693 = pnx_gcall_at(pnx_esp, 0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1692), (uint32_t)(uintptr_t)(loc_118), (uint32_t)(uintptr_t)(loc_114));
                t1694 = (*out_edx);
                eax = t1693;
                edx = t1694;
E_1004eafd:
                loc_10c = xi_ld32(pnx_sp0 + (-268));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                loc_114 = xi_ld32(pnx_sp0 + (-276));
                loc_118 = xi_ld32(pnx_sp0 + (-280));
                loc_108 = xi_ld32(pnx_sp0 + (-264));
                loc_dc = xi_ld32(pnx_sp0 + (-220));
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
                loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                loc_d0 = xi_ld32(pnx_sp0 + (-208));
                loc_cc = xi_ld32(pnx_sp0 + (-204));
                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
                loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
                loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
            }
            else
            {
E_1004eae2:
                t1689 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (48));
                xi_st32(pnx_sp0 + (-284), (uint32_t)(t1689));
                *out_eax = t1689;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x110u;
                t1690 = pnx_gcall_at(pnx_esp, 0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1689), (uint32_t)(uintptr_t)(loc_118), (uint32_t)(uintptr_t)(loc_114));
                t1691 = (*out_edx);
                eax = t1690;
                edx = t1691;
E_1004eaed:
                loc_10c = xi_ld32(pnx_sp0 + (-268));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                loc_114 = xi_ld32(pnx_sp0 + (-276));
                loc_118 = xi_ld32(pnx_sp0 + (-280));
                loc_108 = xi_ld32(pnx_sp0 + (-264));
                loc_dc = xi_ld32(pnx_sp0 + (-220));
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
                loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                loc_d0 = xi_ld32(pnx_sp0 + (-208));
                loc_cc = xi_ld32(pnx_sp0 + (-204));
                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
                loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
                loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
            }
        }
E_1004eb1d:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == 0u)
        {
E_1004eb28:
            ecx = 0u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1004eb24:
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
E_1004eb2a:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1697 = YmSpline_CalcTable(XI_CAST(unsigned char *, ecx + 0x30u), eax, (uint32_t *)(uintptr_t)(out_edx));
        eax = t1697;
E_1004eb33:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t1698 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t1698));
        t1699 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t1699));
        t1700 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t1700));
        if (!(xi_ld8(XI_PTR(unsigned char *, ebp) + (12)) & 1u))
        {
            edx = t1700;
            loc_88 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_84 = t1698;
            loc_80 = t1699;
        }
        else
        {
            edx = t1700;
            loc_88 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (12));
            loc_84 = t1698;
            loc_80 = t1699;
E_1004eb65:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1701 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t1702 = (*out_edx);
            eax = t1701;
            edx = t1702;
E_1004eb6c:
            if (eax == 0u)
            {
                loc_88 = xi_ld32(pnx_sp0 + (-136));
                loc_84 = xi_ld32(pnx_sp0 + (-132));
                loc_80 = xi_ld32(pnx_sp0 + (-128));
            }
            else
            {
E_1004eb74:
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                t1703 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
                eax = t1703;
E_1004eb7b:
                esi = eax;
                edi = xi_ld32(pnx_sp0 + (-240));
                ecx = 0x10u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                t1704 = xi_ld32(pnx_sp0 + (-240));
                xi_st32(XI_PTR(unsigned char *, t1704) + (48), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, t1704) + (52), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, t1704) + (56), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, t1704) + (60), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(t1704));
                xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (72))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))), (uint32_t)(uintptr_t)(t1704), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                esi = t1704;
E_1004ebba:
                xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
                t1705 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb90u;
                xi_st32(pnx_sp0 + (-288), (uint32_t)(t1705));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
                *out_edx = t1705;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t1705), (uint32_t)(uintptr_t)(esi));
                t1706 = (*out_edx);
                edx = t1706;
E_1004ebd4:
                xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(esi));
E_1004ebe0:
                xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                t1707 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1707) + (72))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                t1708 = (*out_edx);
                edx = t1708;
E_1004ebfc:
                edi = xi_ld32(pnx_sp0 + (-220));
                loc_88 = xi_ld32(pnx_sp0 + (-136));
                loc_84 = xi_ld32(pnx_sp0 + (-132));
                loc_80 = xi_ld32(pnx_sp0 + (-128));
            }
        }
E_1004ec00:
        d1709 = xi_fr(pnx_fcw, cow_bits2f(loc_88) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (84)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (84), (float)((float)d1709));
        d1710 = xi_fr(pnx_fcw, cow_bits2f(loc_84) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (88)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (88), (float)((float)d1710));
        d1711 = xi_fr(pnx_fcw, cow_bits2f(loc_80) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (92)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (92), (float)((float)d1711));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_1004ec99: ;
E_1004ec99:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
E_1004eca4:
        xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u + 0x1cu), (uint32_t)(eax));
        t1678 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
        xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u), (uint32_t)(t1678));
        t1679 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t1679));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), t1679), 0u);
E_1004ecdb:
        if (xi_ld32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x1cu)) == 0u)
        {
E_1004ecf4:
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x1cu));
E_1004ecf0:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_1004ecf6:
        t1680 = xi_ld32(XI_PTR(unsigned char *, eax) + (56)) + 1u;
        xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(t1680));
        xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0xcu), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x10u), (uint32_t)(0u));
        t1681 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        xi_st32(XI_PTR(unsigned char *, edi + (t1681 >> 0xdu & 0x3fu) * 4u + 0x14u), (uint32_t)(0u));
        edx = t1681 >> 0xdu & 0x3fu;
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
E_1004ed26:
    if (xi_ld32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x1cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x1cu));
E_1004ed3f:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
E_1004ed48:
            if (eax == 0u)
            {
E_1004ed52:
                eax = 0u;
            }
            else
            {
                ecx = eax;
E_1004ed4e:
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            }
E_1004ed54:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = CMoSpline_SetValue(XI_CAST(unsigned char *, eax + 0x30u), (uint32_t)(pnx_sp0_src + (uint32_t)(-252)), 0u, ebp, ebx, edi, esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_1004ed63:
            d1682 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0xcu)));
            xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)d1682));
            d1683 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x10u)));
            xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d1683));
            d1684 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x14u)));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(cow_f2bits((double)(float)d1682)));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(cow_f2bits((double)(float)d1683)));
            xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d1684));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(cow_f2bits((double)(float)d1684)));
            xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0xcu), (float)((float)d1682));
            xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x10u), (float)((float)cow_bits2f(cow_f2bits((double)(float)d1683))));
            t1685 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            xi_stf32(XI_PTR(unsigned char *, edi + (t1685 >> 0xdu & 0x3fu) * 4u + 0x14u), (float)((float)cow_bits2f(cow_f2bits((double)(float)d1684))));
            d1686 = xi_fr(pnx_fcw, cow_bits2f(cow_f2bits((double)(float)d1682)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (84)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (84), (float)((float)d1686));
            d1687 = xi_fr(pnx_fcw, cow_bits2f(cow_f2bits((double)(float)d1683)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (88)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (88), (float)((float)d1687));
            d1688 = xi_fr(pnx_fcw, cow_bits2f(cow_f2bits((double)(float)d1684)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (92)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (92), (float)((float)d1688));
            edx = t1685 >> 0xdu & 0x3fu;
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    goto L_100523bf;
L_1004ee0e: ;
E_1004ee0e:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1004ee19:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (204), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == 0u)
        {
E_1004ee3b:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(ebx));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = Idle_11YmGeneraterFP6YmElem_native(0u, XI_CAST(unsigned char *, 0u), ebx, 0u, ebp, ebx, edi, (*out_edx), esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x8u), ebx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t1677 = (*out_edx);
            edx = t1677;
E_1004ee45:
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1004ee2c:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(ebx));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = Idle_11YmGeneraterFP6YmElem_native(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), ebp, ebx, edi, (*out_edx), esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x8u), ebx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t1676 = (*out_edx);
            edx = t1676;
E_1004ee36:
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    goto L_100523bf;
L_1004ee4a: ;
E_1004ee4a:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1004ee55:
        if (eax == 0u)
        {
E_1004ee61:
            xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
            loc_100 = 0u;
        }
        else
        {
E_1004ee59:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-256), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            loc_100 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_1004ee69:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1633 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, loc_108 + 0x30u), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t1634 = (*out_edx);
        eax = t1633;
        edx = t1634;
        esi = loc_108 + 0x30u;
E_1004ee79:
        xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x11cu;
        t1635 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, esi), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t1636 = (*out_edx);
        eax = t1635;
        edx = t1636;
E_1004ee81:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1637 = CMoGeneratorClone_CreateInstance(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-256))), eax, xi_ld32(pnx_sp0 + (-288)), xi_ld32(pnx_sp0 + (-284)), ebp, ebx, edi, edx, esi, in_fswx, ebp, edi, esi, (pnx_esp - 0x10u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t1638 = (*out_edx);
        eax = t1637;
        edx = t1638;
E_1004ee8b:
        xi_st32(pnx_sp0 + (-196), (uint32_t)(eax));
        if (eax == 0u)
        {
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
            loc_c4 = eax;
E_1004ee97:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1639 = (YmResource_AddRef(eax, eax, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t1640 = (*out_edx);
            eax = t1639;
            edx = t1640;
E_1004ee9e:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1032b108u));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1641 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 0x1032b108u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t1642 = (*out_edx);
            eax = t1641;
            edx = t1642;
E_1004eeac:
            if ((uint8_t)eax == 0u)
            {
                esi = xi_ld32(pnx_sp0 + (-196));
            }
            else
            {
                esi = xi_ld32(pnx_sp0 + (-196));
E_1004eeb4:
                t1643 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (100));
                t1644 = xi_ld32(pnx_sp0 + (-264));
                xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(t1643));
                edx = t1644;
            }
E_1004eebe:
            t1645 = xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 0xfffefff0u;
            xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t1645));
            t1646 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
            xi_st32(XI_PTR(unsigned char *, ebx) + (356), (uint32_t)(t1646));
            t1647 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
            xi_st32(XI_PTR(unsigned char *, esi) + (248), (uint32_t)(ebx));
            xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1647));
            xi_st32(XI_PTR(unsigned char *, esi) + (204), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (200), (uint32_t)(0u));
            if (xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) == 0x44u)
            {
                eax = 0u;
            }
            else
            {
E_1004eeff:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (356));
                t1648 = xi_ld32(XI_PTR(unsigned char *, ebx) + (356));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                t1649 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1648) + (0))) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1648) + (0))));
                eax = t1649;
E_1004ef0c:
                xi_st32(pnx_sp0 + (-256), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-284), (uint32_t)(ebx + 0xe0u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ebx + 0xe0u));
E_1004ef27:
                if (xi_ld32(XI_PTR(unsigned char *, ebx) + (356)) == 0u)
                {
E_1004ef35:
                    eax = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (356));
E_1004ef31:
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                }
E_1004ef37:
                t1650 = xi_ld32(XI_PTR(unsigned char *, ebx) + (236));
                xi_st32(XI_PTR(unsigned char *, eax) + (120), (uint32_t)(t1650));
                t1651 = xi_ld32(XI_PTR(unsigned char *, ebx) + (240));
                xi_st32(XI_PTR(unsigned char *, eax) + (124), (uint32_t)(t1651));
                t1652 = xi_ld32(XI_PTR(unsigned char *, ebx) + (244));
                xi_st32(XI_PTR(unsigned char *, eax) + (128), (uint32_t)(t1652));
                if (xi_ld32(XI_PTR(unsigned char *, ebx) + (356)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (356));
                    edx = t1651;
E_1004ef62:
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
                    loc_104 = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (356));
E_1004ef5a:
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-260), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
                    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    loc_104 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                }
E_1004ef6a:
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                t1653 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                eax = t1653;
E_1004ef71:
                t1654 = xi_ld32(pnx_sp0 + (-260));
                xi_st32(XI_PTR(unsigned char *, t1654) + (132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
                t1655 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(XI_PTR(unsigned char *, t1654) + (136), (uint32_t)(t1655));
                t1656 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(XI_PTR(unsigned char *, t1654) + (140), (uint32_t)(t1656));
                *out_eax = t1656;
                *out_edx = t1655;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                t1657 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
                t1658 = (*out_edx);
                eax = t1657;
                edx = t1658;
E_1004ef96:
                if (eax != 0u)
                {
E_1004ef9a:
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                    t1659 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
                    eax = t1659;
E_1004efa1:
                    t1660 = xi_ld32(pnx_sp0 + (-240));
                    esi = eax;
                    edi = xi_ld32(pnx_sp0 + (-240));
                    ecx = 0x10u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(XI_PTR(unsigned char *, t1660) + (60), (uint32_t)(0x3f800000u));
                    xi_st32(XI_PTR(unsigned char *, t1660) + (48), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t1660) + (52), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t1660) + (56), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1660));
                    t1661 = xi_ld32(pnx_sp0 + (-256));
                    xi_st32(pnx_sp0 + (-288), (uint32_t)(t1661));
                    xi_st32(pnx_sp0 + (-292), (uint32_t)(t1661));
                    *out_eax = t1661;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    t1662 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                    t1663 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1662) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t1661), (uint32_t)(uintptr_t)(t1661), (uint32_t)(uintptr_t)(t1660));
                    t1664 = (*out_edx);
                    eax = t1663;
                    edx = t1664;
E_1004efd6:
                    esi = xi_ld32(pnx_sp0 + (-196));
                    edi = xi_ld32(pnx_sp0 + (-220));
                }
E_1004efde:
                if (xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) == 0x6au)
                {
E_1004efe4:
                    t1665 = xi_ld32(pnx_sp0 + (-256));
                    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1665));
                    t1666 = xi_ld32(pnx_sp0 + (-240));
                    xi_st32(pnx_sp0 + (-288), (uint32_t)(t1666));
                    esi = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xc10u;
                    edi = t1666;
                    ecx = 0x10u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(XI_PTR(unsigned char *, t1666) + (60), (uint32_t)(0x3f800000u));
                    xi_st32(XI_PTR(unsigned char *, t1666) + (48), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t1666) + (52), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t1666) + (56), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-292), (uint32_t)(t1665));
                    *out_eax = t1666;
                    *out_edx = t1665;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                    t1667 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t1665), (uint32_t)(uintptr_t)(t1666), (uint32_t)(uintptr_t)(t1665));
                    t1668 = (*out_edx);
                    eax = t1667;
                    edx = t1668;
E_1004f020:
                    esi = xi_ld32(pnx_sp0 + (-196));
                    edi = xi_ld32(pnx_sp0 + (-220));
                }
E_1004f028:
                xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                t1669 = (ElemFog_ComputeWorldPos(XI_CAST(unsigned char *, ebx), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t1670 = (*out_edx);
                eax = t1669;
                edx = t1670;
E_1004f037:
                t1671 = xi_ld32(pnx_sp0 + (-256));
                d1672 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-256))) + (48)));
                xi_stf32(XI_PTR(unsigned char *, t1671) + (48), (float)((float)d1672));
                d1673 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) + (double)xi_ldf32(XI_PTR(unsigned char *, t1671) + (52)));
                xi_stf32(XI_PTR(unsigned char *, t1671) + (52), (float)((float)d1673));
                d1674 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, t1671) + (56)));
                xi_stf32(XI_PTR(unsigned char *, t1671) + (56), (float)((float)d1674));
            }
E_1004f055:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(ebx));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = Idle_11YmGeneraterFP6YmElem_native(0u, XI_CAST(unsigned char *, esi), ebx, eax, ebp, ebx, edi, (*out_edx), esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x8u), ebx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t1675 = (*out_edx);
            edx = t1675;
E_1004f05d:
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    goto L_100523bf;
L_1004f062: ;
E_1004f062:
    d1626 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (272))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (84)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (84), (float)((float)d1626));
    d1627 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (272))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (88)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (88), (float)((float)d1627));
    d1628 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (272))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (92)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (92), (float)((float)d1628));
    d1629 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u));
    xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u), (float)((float)-d1629));
    t1630 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    d1631 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u));
    xi_stf32(XI_PTR(unsigned char *, edi + (t1630 >> 0xdu & 0x3fu) * 4u + 4u), (float)((float)-d1631));
    d1632 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u));
    xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (float)((float)-d1632));
    edx = t1630 >> 0xdu & 0x3fu;
    goto L_100523bf;
L_1004f0eb: ;
E_1004f0eb:
    d1623 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (84)) - cow_bits2f(loc_d0));
    xi_stf32(pnx_sp0 + (-252), (float)((float)(double)(float)d1623));
    d1624 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (88)) - cow_bits2f(loc_cc));
    xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)d1624));
    d1625 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (92)) - cow_bits2f(loc_c8));
    xi_stf32(pnx_sp0 + (-244), (float)((float)(double)(float)d1625));
    xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0xcu), (float)((float)-xi_fr(pnx_fcw, atan2(d1625, (double)(float)d1623))));
    loc_fc_f = (double)(float)d1623;
    loc_f8_f = (double)(float)d1624;
    loc_f4_f = (double)(float)d1625;
    goto L_100523bf;
L_1004f126: ;
E_1004f126:
    if (arg1 == 0u) goto L_100523bf;
E_1004f135:
    d1615 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (272));
    if (d1615 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        edx = arg1;
        goto L_100523bf;
    }
E_1004f14e:
    t1616 = xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
    xi_st32(XI_PTR(unsigned char *, ebx) + (272), (uint32_t)(t1616));
    t1617 = xi_ld32(XI_PTR(unsigned char *, arg1) + (276));
    xi_st32(XI_PTR(unsigned char *, ebx) + (276), (uint32_t)(t1617));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
    {
        edx = t1617;
        esi = arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (374));
E_1004f17f:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
        edx = t1617;
        esi = arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (374));
E_1004f17b:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1004f181:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x3eu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1618 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, eax), 0x3eu, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1619 = (*out_edx);
    eax = t1618;
    edx = t1619;
E_1004f18a:
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        goto L_100523bf;
    }
E_1004f192:
    t1620 = xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1620));
L_1004f2bd: ;
E_1004f2bd:
    t1621 = xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 0xcu));
    t1622 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0xcu), (uint32_t)(t1621));
    edx = t1622 >> 0xdu & 0x3fu;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_1004f1ae: ;
E_1004f1ae:
    if (arg1 == 0u) goto L_100523bf;
E_1004f1bd:
    d1609 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (272));
    if (d1609 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        edx = arg1;
        goto L_100523bf;
    }
E_1004f1d6:
    t1610 = xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
    xi_st32(XI_PTR(unsigned char *, ebx) + (272), (uint32_t)(t1610));
    t1611 = xi_ld32(XI_PTR(unsigned char *, arg1) + (276));
    xi_st32(XI_PTR(unsigned char *, ebx) + (276), (uint32_t)(t1611));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
    {
        edx = t1611;
        esi = arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (374));
E_1004f207:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
        edx = t1611;
        esi = arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (374));
E_1004f203:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1004f209:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1612 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, eax), 0x3fu, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1613 = (*out_edx);
    eax = t1612;
    edx = t1613;
E_1004f212:
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        goto L_100523bf;
    }
E_1004f21a:
    t1614 = xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 4u));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u), (uint32_t)(t1614));
    goto L_1004f2bd;
L_1004f238: ;
E_1004f238:
    if (arg1 == 0u) goto L_100523bf;
E_1004f247:
    d1603 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (272));
    if (d1603 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        edx = arg1;
        goto L_100523bf;
    }
E_1004f260:
    t1604 = xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
    xi_st32(XI_PTR(unsigned char *, ebx) + (272), (uint32_t)(t1604));
    t1605 = xi_ld32(XI_PTR(unsigned char *, arg1) + (276));
    xi_st32(XI_PTR(unsigned char *, ebx) + (276), (uint32_t)(t1605));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
    {
        edx = t1605;
        esi = arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (374));
E_1004f291:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
        edx = t1605;
        esi = arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (374));
E_1004f28d:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1004f293:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x40u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1606 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, eax), 0x40u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1607 = (*out_edx);
    eax = t1606;
    edx = t1607;
E_1004f29c:
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        goto L_100523bf;
    }
E_1004f2a4:
    t1608 = xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 8u));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (uint32_t)(t1608));
    goto L_1004f2bd;
L_1004f2db: ;
E_1004f2db:
    t1598 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1598));
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu;
    edx = t1598;
    esi = edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u;
L_1004f32b: ;
E_1004f32b:
    t1599 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1599));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = Rand_SignedUniformTimes(t1599, 0u, (pnx_esp - 0x8u), t1599, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t1600 = (*out_edx);
    d1601 = xi_fpop(pnx_st, pnx_top);
    edx = t1600;
    x0 = d1601;
E_1004f334:
    d1602 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d1602));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_1004f2f5: ;
E_1004f2f5:
    t1597 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u + 4u), (uint32_t)(t1597));
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu;
    edx = t1597;
    esi = edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u;
    goto L_1004f32b;
L_1004f311: ;
E_1004f311:
    t1596 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u + 8u), (uint32_t)(t1596));
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu;
    edx = t1596;
    esi = edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u;
    goto L_1004f32b;
L_1004f340: ;
E_1004f340:
    d1581 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (84)) - cow_bits2f(loc_d0));
    xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d1581));
    d1582 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (88)) - cow_bits2f(loc_cc));
    xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d1582));
    d1583 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (92)) - cow_bits2f(loc_c8));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(cow_f2bits((double)(float)d1581)));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(cow_f2bits((double)(float)d1582)));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d1583));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(cow_f2bits((double)(float)d1583)));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-252));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t1584 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1585 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1584) + (164))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
    t1586 = (*out_edx);
    eax = t1585;
    edx = t1586;
E_1004f39e:
    t1587 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1587));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = Rand_SignedUniformTimes(t1587, 0u, (pnx_esp - 0x8u), t1587, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    d1588 = xi_fpop(pnx_st, pnx_top);
    x0 = d1588;
E_1004f3a7:
    d1589 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * x0);
    xi_stf32(pnx_sp0 + (-252), (float)((float)(double)(float)d1589));
    d1590 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * x0);
    xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)d1590));
    d1591 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-244)));
    xi_stf32(pnx_sp0 + (-244), (float)((float)(double)(float)d1591));
    t1592 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    d1593 = xi_fr(pnx_fcw, (double)(float)d1589 + (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u)));
    xi_stf32(XI_PTR(unsigned char *, edi + (t1592 >> 0xdu & 0x3fu) * 4u), (float)((float)d1593));
    d1594 = xi_fr(pnx_fcw, (double)(float)d1590 + (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u)));
    xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u), (float)((float)d1594));
    d1595 = xi_fr(pnx_fcw, (double)(float)d1591 + (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u)));
    xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (float)((float)d1595));
    edx = t1592 >> 0xdu & 0x3fu;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)(float)d1589;
    loc_f8_f = (double)(float)d1590;
    loc_f4_f = (double)(float)d1591;
    goto L_100523bf;
L_1004f40e: ;
E_1004f40e:
    *out_eax = eax;
    *out_edx = loc_108;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1532 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, loc_108 + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t1533 = (*out_edx);
    eax = t1532;
    edx = t1533;
E_1004f41a:
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        goto L_100523bf;
    }
E_1004f422:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t1534 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1535 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1534) + (392))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t1536 = (*out_ecx);
    t1537 = (*out_edx);
    eax = t1535;
    ecx = t1536;
    edx = t1537;
E_1004f42c:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1538 = (XiZone_FindSubArea(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t1539 = (*out_edx);
    eax = t1538;
    edx = t1539;
E_1004f432:
    xi_st32(pnx_sp0 + (-256), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        goto L_100523bf;
    }
    esi = eax;
E_1004f443:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1540 = (XiArea_GetCharaMainLightCol(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t1540;
E_1004f44a:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-236), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t1541 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t1541));
    t1542 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t1542));
    *out_eax = t1542;
    *out_edx = t1541;
    t1543 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1544 = (Env_GetColorPtr84(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1545 = (*out_edx);
    eax = t1544;
    edx = t1545;
E_1004f465:
    d1546 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-236)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(pnx_sp0 + (-236), (float)((float)(double)(float)d1546));
    d1547 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-232)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(pnx_sp0 + (-232), (float)((float)(double)(float)d1547));
    d1548 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-228)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
    xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)d1548));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1549 = XiZone_TestHeadFlag(0u, XI_CAST(unsigned char *, esi), eax, esi, (uint32_t *)(uintptr_t)(out_edx));
    t1550 = (*out_edx);
    eax = t1549;
    edx = t1550;
E_1004f48c:
    if ((uint8_t)eax == 0u)
    {
        loc_ec = xi_ld32(pnx_sp0 + (-236));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
    }
    else
    {
E_1004f494:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1551 = (XiArea_GetCharaSubLightCol(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        eax = t1551;
E_1004f49b:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-252), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t1552 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t1552));
        t1553 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t1553));
        *out_eax = t1553;
        t1554 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1555 = (Env_GetColorPtr84(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        eax = t1555;
E_1004f4b6:
        d1556 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(pnx_sp0 + (-252), (float)((float)(double)(float)d1556));
        d1557 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
        xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)d1557));
        d1558 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        xi_stf32(pnx_sp0 + (-244), (float)((float)(double)(float)d1558));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        d1559 = xi_fpop(pnx_st, pnx_top);
        x0 = d1559;
E_1004f4eb:
        xi_stf32(pnx_sp0 + (-260), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-252));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t1560 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1561 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1560) + (56))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        t1562 = (*out_edx);
        d1563 = xi_fpop(pnx_st, pnx_top);
        eax = t1561;
        edx = t1562;
        x0 = d1563;
E_1004f504:
        d1564 = (double)xi_ldf32(pnx_sp0 + (-260));
        if ((xi_fsw(x0, d1564, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, d1564, (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_ec = xi_ld32(pnx_sp0 + (-236));
            loc_e8 = xi_ld32(pnx_sp0 + (-232));
            loc_e4 = xi_ld32(pnx_sp0 + (-228));
        }
        else
        {
E_1004f511:
            t1565 = xi_ld32(pnx_sp0 + (-252));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(t1565));
            t1566 = xi_ld32(pnx_sp0 + (-248));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(t1566));
            t1567 = xi_ld32(pnx_sp0 + (-244));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(t1567));
            eax = t1567;
            edx = t1566;
            loc_ec = t1565;
            loc_e8 = t1566;
            loc_e4 = t1567;
        }
    }
E_1004f529:
    t1568 = xi_ld8(XI_PTR(unsigned char *, ebx) + (250));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1568));
    d1569 = xi_fr(pnx_fcw, (double)(int32_t)t1568 * cow_bits2f(loc_ec));
    if (!(d1569 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1569, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t1568;
        x0 = d1569;
E_1004f550:
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1570 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t1571 = (*out_ecx);
        eax = t1570;
        ecx = t1571;
E_1004f555:
        eax = (uint8_t)eax;
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
    }
    else
    {
        ecx = t1568;
        x0 = d1569;
E_1004f54a:
        eax = 0u;
    }
E_1004f55a:
    xi_st8(XI_PTR(unsigned char *, ebx) + (250), (uint8_t)((uint8_t)eax));
    t1572 = xi_ld8(XI_PTR(unsigned char *, ebx) + (249));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1572));
    d1573 = xi_fr(pnx_fcw, (double)(int32_t)t1572 * cow_bits2f(loc_e8));
    if (!(d1573 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1573, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        edx = t1572;
        x0 = d1573;
E_1004f587:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1574 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t1575 = (*out_ecx);
        t1576 = (*out_edx);
        eax = t1574;
        ecx = t1575;
        edx = t1576;
E_1004f58c:
        eax = (uint8_t)eax;
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
    }
    else
    {
        edx = t1572;
        x0 = d1573;
E_1004f581:
        eax = 0u;
    }
E_1004f591:
    xi_st8(XI_PTR(unsigned char *, ebx) + (249), (uint8_t)((uint8_t)eax));
    t1577 = xi_ld8(XI_PTR(unsigned char *, ebx) + (248));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1577));
    eax = t1577;
    x0 = (double)(int32_t)t1577;
L_1004f722: ;
E_1004f722:
    d1578 = xi_fr(pnx_fcw, x0 * cow_bits2f(loc_e4));
    if (!(d1578 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1578, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d1578;
E_1004f742:
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1579 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t1580 = (*out_edx);
        eax = t1579;
        edx = t1580;
E_1004f747:
        xi_st8(XI_PTR(unsigned char *, ebx) + (248), (uint8_t)((uint8_t)eax));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
        x0 = d1578;
E_1004f733:
        xi_st8(XI_PTR(unsigned char *, ebx) + (248), (uint8_t)(0u));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_1004f5ac: ;
E_1004f5ac:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-256), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065cb04u))));
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) == 0u) goto L_100523bf;
    esi = (XI_GLOBAL(uint32_t, 0x1065cb04u));
E_1004f5be:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1494 = (XiArea_GetCharaMainLightCol(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t1494;
E_1004f5c5:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-236), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t1495 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t1495));
    t1496 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t1496));
    *out_eax = t1496;
    *out_edx = t1495;
    t1497 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1498 = (Env_GetColorPtr84(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1499 = (*out_edx);
    eax = t1498;
    edx = t1499;
E_1004f5e0:
    d1500 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-236)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(pnx_sp0 + (-236), (float)((float)(double)(float)d1500));
    d1501 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-232)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(pnx_sp0 + (-232), (float)((float)(double)(float)d1501));
    d1502 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-228)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
    xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)d1502));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1503 = XiZone_TestHeadFlag(0u, XI_CAST(unsigned char *, esi), eax, esi, (uint32_t *)(uintptr_t)(out_edx));
    t1504 = (*out_edx);
    eax = t1503;
    edx = t1504;
E_1004f607:
    if ((uint8_t)eax == 0u)
    {
        loc_ec = xi_ld32(pnx_sp0 + (-236));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
    }
    else
    {
E_1004f60f:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1505 = (XiArea_GetCharaSubLightCol(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        eax = t1505;
E_1004f616:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-252), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t1506 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t1506));
        t1507 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t1507));
        *out_eax = t1507;
        t1508 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1509 = (Env_GetColorPtr84(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        eax = t1509;
E_1004f631:
        d1510 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(pnx_sp0 + (-252), (float)((float)(double)(float)d1510));
        d1511 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
        xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)d1511));
        d1512 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        xi_stf32(pnx_sp0 + (-244), (float)((float)(double)(float)d1512));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        d1513 = xi_fpop(pnx_st, pnx_top);
        x0 = d1513;
E_1004f666:
        xi_stf32(pnx_sp0 + (-260), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-252));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t1514 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1515 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1514) + (56))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        t1516 = (*out_edx);
        d1517 = xi_fpop(pnx_st, pnx_top);
        eax = t1515;
        edx = t1516;
        x0 = d1517;
E_1004f67f:
        d1518 = (double)xi_ldf32(pnx_sp0 + (-260));
        if ((xi_fsw(x0, d1518, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, d1518, (*pnx_top), 0u, in_fswx) & 0x4100u;
            loc_ec = xi_ld32(pnx_sp0 + (-236));
            loc_e8 = xi_ld32(pnx_sp0 + (-232));
            loc_e4 = xi_ld32(pnx_sp0 + (-228));
        }
        else
        {
E_1004f68c:
            t1519 = xi_ld32(pnx_sp0 + (-252));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(t1519));
            t1520 = xi_ld32(pnx_sp0 + (-248));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(t1520));
            t1521 = xi_ld32(pnx_sp0 + (-244));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(t1521));
            eax = t1521;
            edx = t1520;
            loc_ec = t1519;
            loc_e8 = t1520;
            loc_e4 = t1521;
        }
    }
E_1004f6a4:
    t1522 = xi_ld8(XI_PTR(unsigned char *, ebx) + (250));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1522));
    d1523 = xi_fr(pnx_fcw, (double)(int32_t)t1522 * cow_bits2f(loc_ec));
    if (!(d1523 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1523, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t1522;
        x0 = d1523;
E_1004f6cb:
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1524 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t1525 = (*out_ecx);
        eax = t1524;
        ecx = t1525;
E_1004f6d0:
        eax = (uint8_t)eax;
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
    }
    else
    {
        ecx = t1522;
        x0 = d1523;
E_1004f6c5:
        eax = 0u;
    }
E_1004f6d5:
    xi_st8(XI_PTR(unsigned char *, ebx) + (250), (uint8_t)((uint8_t)eax));
    t1526 = xi_ld8(XI_PTR(unsigned char *, ebx) + (249));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1526));
    d1527 = xi_fr(pnx_fcw, (double)(int32_t)t1526 * cow_bits2f(loc_e8));
    if (!(d1527 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1527, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        edx = t1526;
        x0 = d1527;
E_1004f702:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1528 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t1529 = (*out_ecx);
        t1530 = (*out_edx);
        eax = t1528;
        ecx = t1529;
        edx = t1530;
E_1004f707:
        eax = (uint8_t)eax;
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
    }
    else
    {
        edx = t1526;
        x0 = d1527;
E_1004f6fc:
        eax = 0u;
    }
E_1004f70c:
    xi_st8(XI_PTR(unsigned char *, ebx) + (249), (uint8_t)((uint8_t)eax));
    t1531 = xi_ld8(XI_PTR(unsigned char *, ebx) + (248));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1531));
    eax = t1531;
    x0 = (double)(int32_t)t1531;
    goto L_1004f722;
L_1004f757: ;
E_1004f757:
    t1493 = xi_ld32(XI_PTR(unsigned char *, ebx) + (248));
    xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1493));
    goto L_100523bf;
L_1004f76b: ;
E_1004f76b:
    *out_eax = eax;
    *out_edx = loc_108;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1485 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, loc_108 + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t1486 = (*out_edx);
    eax = t1485;
    edx = t1486;
E_1004f777:
    if (eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
        esi = eax;
E_1004f781:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (ElemFog_UpdateTransform(0u, XI_CAST(unsigned char *, ebx), eax, ebp, edi, (*out_edx), esi, ebp, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t1487 = (*out_edx);
        edx = t1487;
E_1004f788:
        t1488 = xi_ld32(pnx_sp0 + (-240));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t1488));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (XiSkeletonActor_GetFootMarkMatrix(XI_CAST(unsigned char *, esi), t1488, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_1004f794:
        t1489 = xi_ld32(pnx_sp0 + (-240));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t1489));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(ebx + 0x60u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx + 0x60u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebx + 0x60u), (uint32_t)(uintptr_t)(ebx + 0x60u), (uint32_t)(uintptr_t)(t1489));
E_1004f7af:
        t1490 = xi_ld32(XI_PTR(unsigned char *, esi) + (1596));
        xi_st32(XI_PTR(unsigned char *, ebx) + (84), (uint32_t)(t1490));
        t1491 = xi_ld32(XI_PTR(unsigned char *, esi) + (1600));
        xi_st32(XI_PTR(unsigned char *, ebx) + (88), (uint32_t)(t1491));
        t1492 = xi_ld32(XI_PTR(unsigned char *, esi) + (1604));
        xi_st32(XI_PTR(unsigned char *, ebx) + (92), (uint32_t)(t1492));
        xi_st8(XI_PTR(unsigned char *, ebx) + (391), (uint8_t)(0u));
        edx = t1490;
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_1004f7d6: ;
E_1004f7d6:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1465 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t1465;
E_1004f7dd:
    if (eax == 0u)
    {
        eax = ebx + 0x54u;
E_1004f805:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-252), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t1470 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t1470));
        t1471 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t1471));
        loc_fc = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_f8 = t1470;
        loc_f4 = t1471;
    }
    else
    {
        eax = ebx + 0x54u;
E_1004f7e4:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t1466 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t1467 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1468 = YmGenerater_MakeRefMatrix(ebx, XI_CAST(unsigned char *, eax), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t1469 = (*out_edx);
        eax = t1468;
        edx = t1469;
        esi = t1467;
E_1004f7f4:
        xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))));
E_1004f803:
        loc_fc = xi_ld32(pnx_sp0 + (-252));
        loc_f8 = xi_ld32(pnx_sp0 + (-248));
        loc_f4 = xi_ld32(pnx_sp0 + (-244));
    }
E_1004f819:
    d1472 = xi_fr(pnx_fcw, cow_bits2f(loc_f8) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(loc_f8));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(loc_fc));
    xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)d1472));
    d1473 = xi_fr(pnx_fcw, cow_bits2f(loc_f8) + (double)(XI_GLOBAL(float, 0x1032a3e8u)));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(loc_f4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
    xi_stf32(pnx_sp0 + (-232), (float)((float)(double)(float)d1473));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-252));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-236));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1474 = (KO_LineCollision_PfPfiii_10181590((XI_GLOBAL(uint32_t, 0x10631f24u)), ebp, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-252)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1475 = (*out_edx);
    eax = t1474;
    edx = t1475;
E_1004f86a:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_1004f872:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1476 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t1477 = (*out_edx);
        eax = t1476;
        edx = t1477;
E_1004f879:
        if (eax == 0u)
        {
E_1004f8c2:
            t1482 = xi_ld32(pnx_sp0 + (-80));
            t1483 = xi_ld32(pnx_sp0 + (-72));
            t1484 = xi_ld32(pnx_sp0 + (-76));
            xi_st32(XI_PTR(unsigned char *, ebx) + (84), (uint32_t)(t1482));
            xi_st32(XI_PTR(unsigned char *, ebx) + (88), (uint32_t)(t1484));
            xi_st32(XI_PTR(unsigned char *, ebx) + (92), (uint32_t)(t1483));
            edx = t1484;
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
E_1004f87d:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1478 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
            eax = t1478;
E_1004f884:
            esi = eax;
            edi = xi_ld32(pnx_sp0 + (-240));
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t1479 = xi_ld32(pnx_sp0 + (-240));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(t1479));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t1479));
            esi = t1479;
E_1004f8a1:
            xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx + 0x54u));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t1480 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1480) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebx + 0x54u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
            t1481 = (*out_edx);
            edx = t1481;
E_1004f8b9:
            edi = xi_ld32(pnx_sp0 + (-220));
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    goto L_100523bf;
L_1004f8e5: ;
E_1004f8e5:
    if (arg1 == 0u) goto L_100523bf;
E_1004f8f4:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
    {
E_1004f904:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
E_1004f900:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1004f906:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + 0x30u));
    *out_edx = loc_108;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (AttachNotify_CopyFields(XI_CAST(unsigned char *, loc_108 + 0x30u), eax + 0x30u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1431 = (*out_edx);
    edx = t1431;
    esi = loc_108 + 0x30u;
E_1004f918:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
E_1004f92d:
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
E_1004f929:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1004f92f:
    if (eax == 0u)
    {
E_1004f93b:
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
        loc_104 = 0u;
    }
    else
    {
E_1004f933:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-260), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_104 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1004f943:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1432 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, ecx + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t1433 = (*out_edx);
    eax = t1432;
    edx = t1433;
E_1004f94b:
    xi_st32(pnx_sp0 + (-256), (uint32_t)(eax));
    *out_eax = xi_ld32(pnx_sp0 + (-260));
    *out_edx = edx;
    t1434 = xi_ld32(pnx_sp0 + (-260));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1435 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, t1434 + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t1436 = (*out_edx);
    eax = t1435;
    edx = t1436;
E_1004f95b:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1437 = (CMoAttachments_SetCaster(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t1438 = (*out_edx);
    eax = t1437;
    edx = t1438;
E_1004f963:
    t1439 = xi_ld32(pnx_sp0 + (-256));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1439));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1440 = (CMoAttachments_SetTarget(XI_CAST(unsigned char *, esi), t1439, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t1440;
E_1004f96f:
    if (!(xi_ld32(XI_PTR(unsigned char *, ebx) + (268)) >> 0x17u & 1u))
    {
        ecx = ebx;
        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (268)) >> 0x17u;
        goto L_1004fa7d;
    }
    ecx = ebx;
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (268)) >> 0x17u;
E_1004f983:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1441 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1442 = (*out_edx);
    eax = t1441;
    edx = t1442;
E_1004f988:
    if (eax != 0u)
    {
E_1004f990:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1443 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
        t1444 = (*out_edx);
        eax = t1443;
        edx = t1444;
E_1004f99c:
        if (eax != 0u)
        {
E_1004f9a4:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1445 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
            t1446 = (*out_edx);
            eax = t1445;
            edx = t1446;
E_1004f9b0:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1447 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
            esi = eax;
            eax = t1447;
E_1004f9b9:
            edi = eax;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) == 0u)
            {
E_1004f9df:
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
            }
            else
            {
E_1004f9d5:
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
            }
E_1004f9e5:
            if (eax == 0u)
            {
E_1004f9ed:
                ecx = 0u;
            }
            else
            {
E_1004f9e9:
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004f9ef:
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (256)) == 0u)
            {
E_1004f9fb:
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (252));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
E_1004f9f9: ;
            }
E_1004fa01:
            if (eax == 0u)
            {
E_1004fa09:
                eax = 0u;
            }
            else
            {
E_1004fa05:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004fa0b:
            t1448 = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
            xi_st32(XI_PTR(unsigned char *, eax) + (120), (uint32_t)(t1448));
            t1449 = xi_ld32(XI_PTR(unsigned char *, ecx) + (124));
            xi_st32(XI_PTR(unsigned char *, eax) + (124), (uint32_t)(t1449));
            t1450 = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
            xi_st32(XI_PTR(unsigned char *, eax) + (128), (uint32_t)(t1450));
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) == 0u)
            {
E_1004fa2d:
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
E_1004fa2b: ;
            }
E_1004fa33:
            if (eax == 0u)
            {
E_1004fa3b:
                ecx = 0u;
            }
            else
            {
E_1004fa37:
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004fa3d:
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (256)) == 0u)
            {
E_1004fa49:
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (252));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
E_1004fa47: ;
            }
E_1004fa4f:
            if (eax == 0u)
            {
E_1004fa57:
                eax = 0u;
            }
            else
            {
E_1004fa53:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004fa59:
            t1451 = xi_ld32(XI_PTR(unsigned char *, ecx) + (132));
            t1452 = xi_ld32(pnx_sp0 + (-220));
            xi_st32(XI_PTR(unsigned char *, eax) + (132), (uint32_t)(t1451));
            t1453 = xi_ld32(XI_PTR(unsigned char *, ecx) + (136));
            xi_st32(XI_PTR(unsigned char *, eax) + (136), (uint32_t)(t1453));
            t1454 = xi_ld32(XI_PTR(unsigned char *, ecx) + (140));
            xi_st32(XI_PTR(unsigned char *, eax) + (140), (uint32_t)(t1454));
            edi = t1452;
        }
    }
L_1004fc49: ;
E_1004fc49:
    d1459 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (84)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (84)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (84), (float)((float)d1459));
    d1460 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (88)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (88)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (88), (float)((float)d1460));
    d1461 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (92)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (92)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (92), (float)((float)d1461));
    t1462 = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t1462));
    t1463 = xi_ld32(XI_PTR(unsigned char *, ebx) + (88));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t1463));
    t1464 = xi_ld32(XI_PTR(unsigned char *, ebx) + (92));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t1464));
    edx = t1462;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = t1462;
    loc_cc = t1463;
    loc_c8 = t1464;
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_1004fa7d: ;
E_1004fa7d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1455 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1456 = (*out_edx);
    eax = t1455;
    edx = t1456;
E_1004fa82:
    if (eax != 0u) goto L_1004fc49;
E_1004fa8a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1457 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1458 = (*out_edx);
    eax = t1457;
    edx = t1458;
E_1004fa98:
    if (eax == 0u) goto L_1004fc49;
E_1004faa0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) == 0u)
    {
E_1004faae:
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
E_1004faaa:
        esi = eax;
    }
E_1004fab4:
    if (esi == 0u) goto L_1004fc3f;
E_1004fabc:
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_1004fc41: ;
E_1004fc41:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (YmElem_SetAttachDocument(XI_CAST(unsigned char *, ebx), eax, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1004fc49;
L_1004fac3: ;
E_1004fac3:
    if (arg1 == 0u) goto L_100523bf;
E_1004fad2:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u) goto L_1004fae9;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
E_1004fade:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1004fae9;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1004fae4:
    eax = eax + 0x30u;
L_1004faeb: ;
E_1004faeb:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (AttachNotify_CopyFields(XI_CAST(unsigned char *, loc_108 + 0x30u), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1388 = (*out_edx);
    edx = t1388;
E_1004faf8:
    if ((xi_ld32(XI_PTR(unsigned char *, ebx) + (268)) & 0x800000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (268));
        ecx = ebx;
        goto L_1004fc03;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (268));
    ecx = ebx;
E_1004fb0b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1389 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1390 = (*out_edx);
    eax = t1389;
    edx = t1390;
E_1004fb10:
    if (eax != 0u)
    {
E_1004fb18:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1391 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
        t1392 = (*out_edx);
        eax = t1391;
        edx = t1392;
E_1004fb26:
        if (eax != 0u)
        {
E_1004fb2e:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1393 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t1394 = (*out_edx);
            eax = t1393;
            edx = t1394;
E_1004fb35:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1395 = (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t1396 = (*out_edx);
            eax = t1395;
            edx = t1396;
E_1004fb3c:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1397 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
            t1398 = (*out_edx);
            eax = t1397;
            edx = t1398;
E_1004fb43:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1399 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
            esi = eax + 0x30u;
            eax = t1399;
E_1004fb4f:
            xi_st32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            t1400 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(t1400));
            t1401 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(t1401));
            *out_eax = eax;
            *out_edx = t1401;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1402 = (YmElem_fn_10047450(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1403 = (*out_edx);
            eax = t1402;
            edx = t1403;
E_1004fb6e:
            xi_st32(pnx_sp0 + (-260), (uint32_t)(eax));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1404 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            eax = t1404;
E_1004fb79:
            t1405 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-260))) + (0));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1405));
            *out_eax = eax;
            *out_edx = t1405;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1406 = (YmElem_fn_10047450(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1407 = (*out_edx);
            eax = t1406;
            edx = t1407;
E_1004fb88:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1408 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1409 = (*out_edx);
            edx = t1409;
            esi = eax;
            eax = t1408;
E_1004fb91:
            t1410 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t1410));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1411 = (YmElem_fn_10047450(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1412 = (*out_edx);
            eax = t1411;
            edx = t1412;
E_1004fba3:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1413 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            esi = eax;
            eax = t1413;
E_1004fbac:
            t1414 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t1414));
            *out_eax = eax;
            *out_edx = t1414;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1415 = (YmElem_fn_10047490(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1416 = (*out_edx);
            eax = t1415;
            edx = t1416;
E_1004fbbe:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1417 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1418 = (*out_edx);
            edx = t1418;
            esi = eax;
            eax = t1417;
E_1004fbc7:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1419 = (YmElem_fn_10047490(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1420 = (*out_edx);
            eax = t1419;
            edx = t1420;
E_1004fbd7:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1421 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            esi = eax;
            eax = t1421;
E_1004fbe0:
            t1422 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t1422));
            *out_eax = eax;
            *out_edx = t1422;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1423 = (YmElem_fn_10047490(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1424 = (*out_edx);
            eax = t1423;
            edx = t1424;
E_1004fbf2:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1425 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            esi = eax;
            eax = t1425;
E_1004fbfb:
            t1426 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t1426));
        }
    }
    goto L_1004fc49;
L_1004fae9: ;
E_1004fae9:
    eax = 0u;
    goto L_1004faeb;
L_1004fc03: ;
E_1004fc03:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1427 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1428 = (*out_edx);
    eax = t1427;
    edx = t1428;
E_1004fc08:
    if (eax != 0u) goto L_1004fc49;
E_1004fc0c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1429 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
    t1430 = (*out_edx);
    eax = t1429;
    edx = t1430;
E_1004fc18:
    if (eax == 0u) goto L_1004fc49;
E_1004fc1c:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) == 0u)
    {
E_1004fc31:
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
E_1004fc2d:
        eax = ecx;
    }
E_1004fc37:
    if (eax == 0u) goto L_1004fc3f;
E_1004fc3b:
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_1004fc41;
L_1004fc3f: ;
E_1004fc3f:
    eax = 0u;
    goto L_1004fc41;
L_1004fc85: ;
E_1004fc85:
    if (arg1 != 0u)
    {
E_1004fc94:
        t1377 = arg1 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (374));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t1377));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
        {
            eax = t1377;
            loc_104 = t1377;
E_1004fcb1:
            ecx = 0u;
        }
        else
        {
            eax = t1377;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
            loc_104 = t1377;
E_1004fcad:
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
E_1004fcb3:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1378 = GeneratorClone_FindRecordByType(XI_CAST(unsigned char *, ecx), 2u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t1379 = (*out_edx);
        eax = t1378;
        edx = t1379;
E_1004fcba:
        if (eax == 0u)
        {
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
E_1004fcc2:
            t1380 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-260)) + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u));
            t1381 = xi_ld32(pnx_sp0 + (-260));
            xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1380));
            t1382 = xi_ld32(XI_PTR(unsigned char *, t1381 + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 4u));
            xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u), (uint32_t)(t1382));
            t1383 = xi_ld32(XI_PTR(unsigned char *, t1381 + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 0xdu & 0x3fu) * 4u + 8u));
            xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (uint32_t)(t1383));
            xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0xcu), (uint32_t)(0x3f800000u));
            t1384 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            d1385 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4)));
            xi_stf32(XI_PTR(unsigned char *, edi + (t1384 >> 0xdu & 0x3fu) * 4u), (float)((float)d1385));
            d1386 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4)));
            xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u), (float)((float)d1386));
            d1387 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4)));
            xi_stf32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (float)((float)d1387));
            edx = t1384 >> 0xdu & 0x3fu;
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    goto L_100523bf;
L_1004fd62: ;
E_1004fd62:
    if (arg1 != 0u)
    {
E_1004fd71:
        t1374 = xi_ld32(XI_PTR(unsigned char *, arg1) + (224));
        xi_st32(XI_PTR(unsigned char *, ebx) + (224), (uint32_t)(t1374));
        t1375 = xi_ld32(XI_PTR(unsigned char *, arg1) + (228));
        xi_st32(XI_PTR(unsigned char *, ebx) + (228), (uint32_t)(t1375));
        t1376 = xi_ld32(XI_PTR(unsigned char *, arg1) + (232));
        xi_st32(XI_PTR(unsigned char *, ebx) + (232), (uint32_t)(t1376));
        edx = t1376;
    }
    goto L_100523bf;
L_1004fd94: ;
E_1004fd94:
    if (arg1 != 0u)
    {
E_1004fda3:
        t1371 = xi_ld32(XI_PTR(unsigned char *, arg1) + (236));
        xi_st32(XI_PTR(unsigned char *, ebx) + (236), (uint32_t)(t1371));
        t1372 = xi_ld32(XI_PTR(unsigned char *, arg1) + (240));
        xi_st32(XI_PTR(unsigned char *, ebx) + (240), (uint32_t)(t1372));
        t1373 = xi_ld32(XI_PTR(unsigned char *, arg1) + (244));
        xi_st32(XI_PTR(unsigned char *, ebx) + (244), (uint32_t)(t1373));
        edx = t1372;
    }
    goto L_100523bf;
L_1004fdc3: ;
E_1004fdc3:
    if (arg1 != 0u)
    {
E_1004fdd2:
        d1368 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (224)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (224)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (224), (float)((float)d1368));
        d1369 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (228)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (228)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (228), (float)((float)d1369));
        d1370 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (232)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (232)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (232), (float)((float)d1370));
    }
    goto L_100523bf;
L_1004fe0d: ;
E_1004fe0d:
    if (arg1 != 0u)
    {
E_1004fe1c:
        d1365 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (236)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (236)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (236), (float)((float)d1365));
        d1366 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (240)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (240)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (240), (float)((float)d1366));
        d1367 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (244)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (244)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (244), (float)((float)d1367));
    }
    goto L_100523bf;
L_1004fe57: ;
E_1004fe57:
    if (arg1 != 0u)
    {
E_1004fe66:
        t1364 = xi_ld32(XI_PTR(unsigned char *, arg1) + (248));
        xi_st32(XI_PTR(unsigned char *, ebx) + (248), (uint32_t)(t1364));
        edx = t1364;
    }
    goto L_100523bf;
L_1004fe79: ;
E_1004fe79:
    t1360 = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
    xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1360));
    t1361 = xi_ld32(XI_PTR(unsigned char *, ebx) + (88));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 4u), (uint32_t)(t1361));
    t1362 = xi_ld32(XI_PTR(unsigned char *, ebx) + (92));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 8u), (uint32_t)(t1362));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi + (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 0xdu & 0x3fu) * 4u + 0x10u), (uint32_t)(0u));
    t1363 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(XI_PTR(unsigned char *, edi + (t1363 >> 0xdu & 0x3fu) * 4u + 0x14u), (uint32_t)(0u));
    edx = t1363 >> 0xdu & 0x3fu;
    goto L_100523bf;
L_1004fed3: ;
E_1004fed3:
    if (arg1 != 0u)
    {
E_1004fee2:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x4eu));
        *out_eax = arg1;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1355 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, loc_108), 0x4eu, edx, (uint32_t *)(uintptr_t)(out_edx));
        t1356 = (*out_edx);
        eax = t1355;
        edx = t1356;
E_1004feed:
        if (eax == 0u)
        {
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
            esi = eax;
E_1004fef7:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
E_1004ff0c:
                ecx = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
E_1004ff08:
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004ff0e:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0x4eu));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1357 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, ecx), 0x4eu, edx, (uint32_t *)(uintptr_t)(out_edx));
            t1358 = (*out_edx);
            eax = t1357;
            edx = t1358;
E_1004ff15:
            if (eax == 0u)
            {
                loc_10c = xi_ld32(pnx_sp0 + (-268));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                loc_114 = xi_ld32(pnx_sp0 + (-276));
                loc_118 = xi_ld32(pnx_sp0 + (-280));
                loc_108 = xi_ld32(pnx_sp0 + (-264));
                loc_dc = xi_ld32(pnx_sp0 + (-220));
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
                loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                loc_d0 = xi_ld32(pnx_sp0 + (-208));
                loc_cc = xi_ld32(pnx_sp0 + (-204));
                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
                loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
                loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
            }
            else
            {
E_1004ff1d:
                t1359 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t1359));
                loc_10c = xi_ld32(pnx_sp0 + (-268));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                loc_114 = xi_ld32(pnx_sp0 + (-276));
                loc_118 = xi_ld32(pnx_sp0 + (-280));
                loc_108 = xi_ld32(pnx_sp0 + (-264));
                loc_dc = xi_ld32(pnx_sp0 + (-220));
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
                loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                loc_d0 = xi_ld32(pnx_sp0 + (-208));
                loc_cc = xi_ld32(pnx_sp0 + (-204));
                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
                loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
                loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
            }
        }
    }
    goto L_100523bf;
L_1004ff28: ;
E_1004ff28:
    if (arg1 != 0u)
    {
E_1004ff37:
        d1353 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (288));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (288), (float)((float)d1353));
        d1354 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (292));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (292), (float)((float)d1354));
    }
    goto L_100523bf;
L_1004ff54: ;
E_1004ff54:
    if (arg1 != 0u)
    {
E_1004ff63:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0xbu));
        *out_eax = arg1;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t1349 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1350 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1349) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xbu);
        t1351 = (*out_edx);
        eax = t1350;
        edx = t1351;
E_1004ff6c:
        if ((uint8_t)eax == 0u)
        {
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
E_1004ff74:
            d1352 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (416));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (416), (float)((float)d1352));
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    goto L_100523bf;
L_1004ff8c: ;
E_1004ff8c:
    if (arg1 != 0u)
    {
E_1004ff9b:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0xbu));
        *out_eax = arg1;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t1345 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1346 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1345) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xbu);
        t1347 = (*out_edx);
        eax = t1346;
        edx = t1347;
E_1004ffa4:
        if ((uint8_t)eax == 0u)
        {
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
E_1004ffac:
            d1348 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (412));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (412), (float)((float)d1348));
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    goto L_100523bf;
L_1004ffc4: ;
E_1004ffc4:
    if (arg1 != 0u)
    {
E_1004ffd3:
        d1343 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (316));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (316), (float)((float)d1343));
        t1344 = xi_ld32(XI_PTR(unsigned char *, arg1) + (296));
        xi_st32(XI_PTR(unsigned char *, ebx) + (296), (uint32_t)(t1344));
    }
    goto L_100523bf;
L_1004fff0: ;
E_1004fff0:
    if (arg1 != 0u)
    {
E_1004ffff:
        t1306 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t1307 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t1306));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(t1307));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
        {
            edx = t1307;
            loc_100 = t1307;
E_10050031:
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
            edx = t1307;
            loc_100 = t1307;
E_1005002d:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_10050033:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1308 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, eax + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t1309 = (*out_edx);
        eax = t1308;
        edx = t1309;
        esi = loc_108 + 0x30u;
E_10050042:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (CMoAttachments_SetCaster(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t1310 = (*out_edx);
        edx = t1310;
E_1005004a:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
        {
E_1005005f:
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
E_1005005b:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_10050061:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1311 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, eax + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        eax = t1311;
E_10050069:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = xi_ld32(pnx_sp0 + (-264));
        t1312 = xi_ld32(pnx_sp0 + (-264));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1313 = (CMoAttachments_SetTarget(XI_CAST(unsigned char *, t1312 + 0x30u), eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t1314 = (*out_edx);
        eax = t1313;
        edx = t1314;
E_10050076:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1315 = YmGenerater_AttachCalc(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), in_df, ebp, ebx, edi, edx, esi, in_fswx, ebp, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t1316 = (*out_edx);
        eax = t1315;
        edx = t1316;
E_1005007f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1317 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
        t1318 = (*out_edx);
        eax = t1317;
        edx = t1318;
E_10050086:
        if (eax == 0u)
        {
E_100500b8:
            t1324 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t1324));
            t1325 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t1325));
            t1326 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t1326));
            t1327 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t1327));
            eax = t1327;
            edx = t1326;
            loc_98 = t1324;
            loc_94 = t1325;
            loc_90 = t1326;
        }
        else
        {
E_1005008a:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1 + 0x54u));
            t1319 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(t1319));
            *out_eax = t1319;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1320 = YmGenerater_MakeRefMatrix(arg1, XI_CAST(unsigned char *, arg1 + 0x54u), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
            eax = t1320;
E_100500a0:
            xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
            *out_eax = xi_ld32(pnx_sp0 + (-260));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
            t1321 = xi_ld32(pnx_sp0 + (-260));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1322 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1321) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))));
            t1323 = (*out_edx);
            eax = t1322;
            edx = t1323;
E_100500b6:
            loc_98 = xi_ld32(pnx_sp0 + (-152));
            loc_94 = xi_ld32(pnx_sp0 + (-148));
            loc_90 = xi_ld32(pnx_sp0 + (-144));
        }
E_100500e0:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1328 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t1329 = (*out_edx);
        eax = t1328;
        edx = t1329;
E_100500e7:
        if (eax == 0u)
        {
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        }
        else
        {
E_100500eb:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1330 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
            eax = t1330;
E_100500f2:
            esi = eax;
            edi = xi_ld32(pnx_sp0 + (-256));
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t1331 = xi_ld32(pnx_sp0 + (-256));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(t1331));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t1331));
            esi = t1331;
E_1005010f:
            xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
E_1005012b:
            d1332 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (120));
            if (d1332 == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                edi = xi_ld32(pnx_sp0 + (-220));
                loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            }
            else
            {
                edi = xi_ld32(pnx_sp0 + (-220));
E_10050143:
                d1333 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) / (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (120)));
                xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d1333));
                loc_98_f = (double)(float)d1333;
            }
        }
E_10050158:
        d1334 = xi_fr(pnx_fcw, loc_98_f + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (84)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (84), (float)((float)d1334));
        d1335 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (88)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (88), (float)((float)d1335));
        d1336 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-144)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (92)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (92), (float)((float)d1336));
        t1337 = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t1337));
        t1338 = xi_ld32(XI_PTR(unsigned char *, ebx) + (88));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t1338));
        t1339 = xi_ld32(XI_PTR(unsigned char *, ebx) + (92));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(t1339));
        t1340 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t1341 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t1342 = xi_ld32(pnx_sp0 + (-256));
        xi_st32(XI_PTR(unsigned char *, t1341) + (2704), (uint32_t)(t1340));
        xi_st32(XI_PTR(unsigned char *, t1340 * 4u + t1341 + 0xa10u), (uint32_t)(t1342));
        edx = t1342;
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_d0 = t1337;
        loc_cc = t1338;
        loc_c8 = t1339;
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_100501b6: ;
E_100501b6:
    t1304 = xi_ld16(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1304));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t1304));
    t1305 = (*out_edx);
    edx = t1305;
E_100501c4:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_100501c9: ;
E_100501c9:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t1281 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1282 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1281) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xeu);
    t1283 = (*out_ecx);
    t1284 = (*out_edx);
    eax = t1282;
    ecx = t1283;
    edx = t1284;
E_100501d2:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_100501da:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
        {
E_100501e5:
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_100501e1:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_100501e7:
        xi_st32(XI_PTR(unsigned char *, ebx) + (408), (uint32_t)(eax));
        if (eax == 0u)
        {
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
        else
        {
E_100501f5:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1285 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1286 = (*out_edx);
            eax = t1285;
            edx = t1286;
E_100501fa:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + 0x60u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-120))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-120));
            *out_edx = edx;
            t1287 = xi_ld32(XI_PTR(unsigned char *, ebx) + (408));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1288 = CYySoundElem_UpdateFromCamera_shared_step(0u, XI_CAST(unsigned char *, t1287 + 0x30u), (uint32_t)(pnx_sp0_src + (uint32_t)(-120)), eax + 0x60u, ebp, ebx, edi, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t1289 = (*out_ecx);
            t1290 = (*out_edx);
            d1291 = xi_fpop(pnx_st, pnx_top);
            eax = t1288;
            ecx = t1289;
            edx = t1290;
            x0 = d1291;
E_10050214:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1292 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1293 = (*out_ecx);
            t1294 = (*out_edx);
            eax = t1292;
            ecx = t1293;
            edx = t1294;
E_1005021b:
            d1295 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (96)));
            xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d1295));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1296 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t1297 = (*out_ecx);
            t1298 = (*out_edx);
            eax = t1296;
            ecx = t1297;
            edx = t1298;
E_10050231:
            d1299 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (100)));
            xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d1299));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t1300 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            eax = t1300;
E_10050247:
            t1301 = xi_ld32(pnx_sp0 + (-120));
            t1302 = xi_ld32(pnx_sp0 + (-116));
            d1303 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (104)));
            xi_st32(XI_PTR(unsigned char *, ebx) + (84), (uint32_t)(t1301));
            xi_st32(XI_PTR(unsigned char *, ebx) + (88), (uint32_t)(t1302));
            xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d1303));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (92), (float)((float)d1303));
            edx = t1302;
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_70_f = (double)(float)d1303;
            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
            loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
            loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        }
    }
    goto L_100523bf;
L_10050274: ;
E_10050274:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xeu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t1278 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1279 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1278) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xeu);
    t1280 = (*out_edx);
    eax = t1279;
    edx = t1280;
E_1005027d:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_10050285:
        xi_st8(XI_PTR(unsigned char *, ebx) + (488), (uint8_t)(1u));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_10050291: ;
E_10050291:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t1275 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1276 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1275) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xeu);
    t1277 = (*out_edx);
    eax = t1276;
    edx = t1277;
E_1005029a:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_100502a2:
        xi_st32(XI_PTR(unsigned char *, ebx) + (489), (uint32_t)(1u));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_100502b1: ;
E_100502b1:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xeu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t1272 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1273 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1272) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xeu);
    t1274 = (*out_edx);
    eax = t1273;
    edx = t1274;
E_100502ba:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_100502c2:
        xi_st32(XI_PTR(unsigned char *, ebx) + (489), (uint32_t)(2u));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_100502d1: ;
E_100502d1:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t1262 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1263 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1262) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xeu);
    t1264 = (*out_edx);
    eax = t1263;
    edx = t1264;
E_100502da:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_100502e2:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        *out_edx = edx;
        t1265 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t1266 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1265) + (64))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
        t1267 = (*out_ecx);
        t1268 = (*out_edx);
        eax = t1266;
        ecx = t1267;
        edx = t1268;
E_100502e9:
        if ((uint8_t)eax == 0u)
        {
            esi = xi_ld32(pnx_sp0 + (-264));
        }
        else
        {
            esi = xi_ld32(pnx_sp0 + (-264));
E_100502f1:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, esi), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t1269 = (*out_ecx);
            ecx = t1269;
        }
E_100502fa:
        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, esi) + (54)) & 1u) * 0x10u != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 0xfu;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 0xfu;
E_1005030d:
            xi_st32(XI_PTR(unsigned char *, ebx) + (489), (uint32_t)(1u));
        }
E_10050317:
        t1270 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        xi_st32(XI_PTR(unsigned char *, ebx) + (432), (uint32_t)(t1270));
        t1271 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        xi_st32(XI_PTR(unsigned char *, ebx) + (436), (uint32_t)(t1271));
        xi_st32(XI_PTR(unsigned char *, ebx) + (440), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (464), (uint32_t)(0x42800000u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (468), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (472), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (476), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, ebx) + (446), (uint16_t)(0x7fu));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_1005035b: ;
E_1005035b:
    *out_ebx = ebx;
    *out_edx = edx;
    d1246 = (XI_GLOBAL(double, 0x1032b168u));
    d1247 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, loc_108) + (156)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (224)));
    xi_fpush(pnx_st, pnx_top, d1246);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1248 = free_CIfmod_103138fa(ebp, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1249 = (*out_ecx);
    t1250 = (*out_edx);
    eax = t1248;
    ecx = t1249;
    edx = t1250;
    esi = loc_108;
    x0 = d1247;
E_10050379:
    xi_stf32(XI_PTR(unsigned char *, ebx) + (224), (float)((float)x0));
    *out_ebx = ebx;
    *out_edx = edx;
    d1251 = (XI_GLOBAL(double, 0x1032b168u));
    d1252 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (156)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (8))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (228)));
    xi_fpush(pnx_st, pnx_top, d1251);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1253 = free_CIfmod_103138fa(ebp, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1254 = (*out_ecx);
    t1255 = (*out_edx);
    eax = t1253;
    ecx = t1254;
    edx = t1255;
    x0 = d1252;
E_10050399:
    xi_stf32(XI_PTR(unsigned char *, ebx) + (228), (float)((float)x0));
    *out_ebx = ebx;
    *out_edx = edx;
    d1256 = (XI_GLOBAL(double, 0x1032b168u));
    d1257 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (156)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (12))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (232)));
    xi_fpush(pnx_st, pnx_top, d1256);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = free_CIfmod_103138fa(ebp, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1258 = (*out_edx);
    edx = t1258;
    x0 = d1257;
E_100503b9:
    xi_stf32(XI_PTR(unsigned char *, ebx) + (232), (float)((float)x0));
    d1259 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (224)) - (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (224), (float)((float)d1259));
    d1260 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (228)) - (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (228), (float)((float)d1260));
    d1261 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (232)) - (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (232), (float)((float)d1261));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_100503fa: ;
E_100503fa:
    t1245 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1245));
    goto L_10050406;
L_1005041b: ;
E_1005041b:
    t1244 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1244));
    goto L_10050427;
L_1005043c: ;
E_1005043c:
    t1239 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, edi + (esi >> 0xdu & 0x3fu) * 4u), (uint32_t)(t1239));
    t1240 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1240));
    eax = t1240;
    loc_11c = t1240;
L_10050cbd: ;
E_10050cbd:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1241 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1242 = (*out_edx);
    eax = t1241;
    edx = t1242;
E_10050cc4:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1243 = (*out_edx);
    edx = t1243;
E_10050ccd:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050451: ;
E_10050451:
    t1234 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1234));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1235 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1236 = (*out_edx);
    eax = t1235;
    edx = t1236;
E_1005045c:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1237 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1237;
E_10050465:
L_10050cb9: ;
E_10050cb9:
    t1238 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1238));
    edx = t1238;
    loc_11c = t1238;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_10050cbd;
L_1005046a: ;
E_1005046a:
    t1228 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1228));
    *out_eax = t1228;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1229 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1230 = (*out_edx);
    eax = t1229;
    edx = t1230;
E_10050475:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1231 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1232 = (*out_edx);
    eax = t1231;
    edx = t1232;
E_1005047e:
    t1233 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1233));
    loc_11c = t1233;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_10050cbd;
L_10050487: ;
E_10050487:
    t1223 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1223));
    *out_eax = eax;
    *out_edx = t1223;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1224 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1225 = (*out_edx);
    eax = t1224;
    edx = t1225;
E_10050492:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1226 = (*out_edx);
    edx = t1226;
E_1005049b:
    t1227 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1227));
    eax = t1227;
    loc_11c = t1227;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_10050cbd;
L_100504a4: ;
E_100504a4:
    t1218 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1218));
    *out_eax = eax;
    *out_edx = t1218;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1219 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1220 = (*out_edx);
    eax = t1219;
    edx = t1220;
E_100504af:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1221 = (*out_edx);
    edx = t1221;
E_100504b8:
    t1222 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1222));
    eax = t1222;
    loc_11c = t1222;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_10050cbd;
L_100504c1: ;
E_100504c1:
    t1204 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1204));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1205 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1206 = (*out_edx);
    eax = t1205;
    edx = t1206;
E_100504cc:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1207 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1207;
E_100504d5:
    t1208 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1208));
    *out_eax = eax;
    *out_edx = t1208;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1209 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1210 = (*out_edx);
    eax = t1209;
    edx = t1210;
E_100504e0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1211 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1212 = (*out_edx);
    eax = t1211;
    edx = t1212;
E_100504e9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1213 = (GeneratorClone_GetSelf(ebx + 0x54u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1214 = (*out_edx);
    eax = t1213;
    edx = t1214;
E_100504f1:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_1005088e: ;
E_1005088e:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1215 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1216 = (*out_edx);
    eax = t1215;
    edx = t1216;
E_10050895:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set8(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1217 = (*out_edx);
    edx = t1217;
E_1005089e:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_100504f9: ;
E_100504f9:
    t1190 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1190));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1191 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1192 = (*out_edx);
    eax = t1191;
    edx = t1192;
E_10050504:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1193 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1193;
E_1005050d:
    t1194 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1194));
    *out_eax = eax;
    *out_edx = t1194;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1195 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1196 = (*out_edx);
    eax = t1195;
    edx = t1196;
E_10050518:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1197 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1198 = (*out_edx);
    eax = t1197;
    edx = t1198;
E_10050521:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1199 = (GeneratorClone_GetSelf(ebx + 0xe0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1200 = (*out_edx);
    eax = t1199;
    edx = t1200;
E_1005052c:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    loc_11c = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_1005097e: ;
E_1005097e:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1201 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1202 = (*out_edx);
    eax = t1201;
    edx = t1202;
E_10050985:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_SetFloat8FromRadians(XI_CAST(unsigned char *, eax + edi), xi_ld32(pnx_sp0 + (-284)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), pnx_st, pnx_top, 0u), 0u);
    t1203 = (*out_edx);
    edx = t1203;
E_1005098e:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050534: ;
E_10050534:
    t1178 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1178));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1179 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1180 = (*out_edx);
    eax = t1179;
    edx = t1180;
E_1005053f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1181 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1181;
E_10050548:
    t1182 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1182));
    *out_eax = eax;
    *out_edx = t1182;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1183 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1184 = (*out_edx);
    eax = t1183;
    edx = t1184;
E_10050553:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1185 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1186 = (*out_edx);
    eax = t1185;
    edx = t1186;
E_1005055c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1187 = (GeneratorClone_GetSelf(ebx + 0xe0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1188 = (*out_edx);
    eax = t1187;
    edx = t1188;
E_10050567:
    t1189 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1189));
    eax = t1189;
    loc_11c = t1189;
    goto L_1005097e;
L_10050570: ;
E_10050570:
    t1166 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1166));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1167 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1168 = (*out_edx);
    eax = t1167;
    edx = t1168;
E_1005057b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1169 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1169;
E_10050584:
    t1170 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1170));
    *out_eax = eax;
    *out_edx = t1170;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1171 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1172 = (*out_edx);
    eax = t1171;
    edx = t1172;
E_1005058f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1173 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1174 = (*out_edx);
    eax = t1173;
    edx = t1174;
E_10050598:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1175 = (GeneratorClone_GetSelf(ebx + 0xe0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1176 = (*out_edx);
    eax = t1175;
    edx = t1176;
E_100505a3:
    t1177 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1177));
    eax = t1177;
    loc_11c = t1177;
    goto L_1005097e;
L_100505ac: ;
E_100505ac:
    t1155 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1155));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1156 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1157 = (*out_edx);
    eax = t1156;
    edx = t1157;
E_100505b7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1158 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1158;
E_100505c0:
    t1159 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1159));
    *out_eax = eax;
    *out_edx = t1159;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1160 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1161 = (*out_edx);
    eax = t1160;
    edx = t1161;
E_100505cb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1162 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1163 = (*out_edx);
    eax = t1162;
    edx = t1163;
E_100505d4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1164 = (GeneratorClone_GetSelf(ebx + 0xecu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1165 = (*out_edx);
    eax = t1164;
    edx = t1165;
E_100505df:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_1005088e;
L_100505e7: ;
E_100505e7:
    t1143 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1143));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1144 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1145 = (*out_edx);
    eax = t1144;
    edx = t1145;
E_100505f2:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1146 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1146;
E_100505fb:
    t1147 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1147));
    *out_eax = eax;
    *out_edx = t1147;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1148 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1149 = (*out_edx);
    eax = t1148;
    edx = t1149;
E_10050606:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1150 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1151 = (*out_edx);
    eax = t1150;
    edx = t1151;
E_1005060f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1152 = (GeneratorClone_GetSelf(ebx + 0xecu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1153 = (*out_edx);
    eax = t1152;
    edx = t1153;
E_1005061a:
    t1154 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1154));
    eax = t1154;
    goto L_1005088e;
L_10050623: ;
E_10050623:
    t1131 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1131));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1132 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1133 = (*out_edx);
    eax = t1132;
    edx = t1133;
E_1005062e:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1134 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1134;
E_10050637:
    t1135 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1135));
    *out_eax = eax;
    *out_edx = t1135;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1136 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1137 = (*out_edx);
    eax = t1136;
    edx = t1137;
E_10050642:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1138 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1139 = (*out_edx);
    eax = t1138;
    edx = t1139;
E_1005064b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1140 = (GeneratorClone_GetSelf(ebx + 0xecu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1141 = (*out_edx);
    eax = t1140;
    edx = t1141;
E_10050656:
    t1142 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1142));
    eax = t1142;
    goto L_1005088e;
L_1005065f: ;
E_1005065f:
    t1115 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1115));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1116 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1117 = (*out_edx);
    eax = t1116;
    edx = t1117;
E_1005066a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1118 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1118;
E_10050673:
    t1119 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1119));
    *out_eax = eax;
    *out_edx = t1119;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1120 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1121 = (*out_edx);
    eax = t1120;
    edx = t1121;
E_1005067e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1122 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1123 = (*out_edx);
    eax = t1122;
    edx = t1123;
E_10050687:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1124 = (GeneratorClone_GetByte2Ptr(ebx + 0xf8u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1125 = (*out_edx);
    eax = t1124;
    edx = t1125;
E_10050692:
L_10050a68: ;
E_10050a68:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1126 = (GeneratorClone_GetByte(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1127 = (*out_edx);
    eax = t1126;
    edx = t1127;
E_10050a6f:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1128 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1129 = (*out_edx);
    eax = t1128;
    edx = t1129;
E_10050a77:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_SetFloat8FromByte(XI_CAST(unsigned char *, eax + edi), xi_ld32(pnx_sp0 + (-284)), eax, pnx_st, pnx_top, 0u), 0u);
    t1130 = (*out_edx);
    edx = t1130;
E_10050a80:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050697: ;
E_10050697:
    t1103 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1103));
    *out_eax = t1103;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1104 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1105 = (*out_edx);
    eax = t1104;
    edx = t1105;
E_100506a2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1106 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1107 = (*out_edx);
    eax = t1106;
    edx = t1107;
E_100506ab:
    t1108 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1108));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1109 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1110 = (*out_edx);
    eax = t1109;
    edx = t1110;
E_100506b6:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1111 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1112 = (*out_edx);
    eax = t1111;
    edx = t1112;
E_100506bf:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1113 = (GeneratorClone_GetByte1Ptr(ebx + 0xf8u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1114 = (*out_edx);
    eax = t1113;
    edx = t1114;
E_100506ca:
    goto L_10050a68;
L_100506cf: ;
E_100506cf:
    t1092 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1092));
    *out_eax = eax;
    *out_edx = t1092;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1093 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1094 = (*out_edx);
    eax = t1093;
    edx = t1094;
E_100506da:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1095 = (*out_edx);
    edx = t1095;
E_100506e3:
    t1096 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1096));
    *out_eax = t1096;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1097 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1098 = (*out_edx);
    eax = t1097;
    edx = t1098;
E_100506ee:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1099 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1100 = (*out_edx);
    eax = t1099;
    edx = t1100;
E_100506f7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1101 = (GeneratorClone_ReturnThisB(ebx + 0xf8u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1102 = (*out_edx);
    eax = t1101;
    edx = t1102;
E_10050702:
    goto L_10050a68;
L_10050707: ;
E_10050707:
    t1080 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1080));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1081 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1082 = (*out_edx);
    eax = t1081;
    edx = t1082;
E_10050712:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1083 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1083;
E_1005071b:
    t1084 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1084));
    *out_eax = eax;
    *out_edx = t1084;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1085 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1086 = (*out_edx);
    eax = t1085;
    edx = t1086;
E_10050726:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1087 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1088 = (*out_edx);
    eax = t1087;
    edx = t1088;
E_1005072f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1089 = (GeneratorClone_GetSelf(ebx + 0x54u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1090 = (*out_edx);
    eax = t1089;
    edx = t1090;
E_10050737:
    t1091 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1091));
    eax = t1091;
    goto L_1005088e;
L_10050740: ;
E_10050740:
    t1068 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1068));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1069 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1070 = (*out_edx);
    eax = t1069;
    edx = t1070;
E_1005074b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1071 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1071;
E_10050754:
    t1072 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1072));
    *out_eax = eax;
    *out_edx = t1072;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1073 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1074 = (*out_edx);
    eax = t1073;
    edx = t1074;
E_1005075f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1075 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1076 = (*out_edx);
    eax = t1075;
    edx = t1076;
E_10050768:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1077 = (GeneratorClone_GetSelf(ebx + 0x54u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1078 = (*out_edx);
    eax = t1077;
    edx = t1078;
E_10050770:
    t1079 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1079));
    eax = t1079;
    goto L_1005088e;
L_10050779: ;
E_10050779:
    t1055 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1055));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1056 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1057 = (*out_edx);
    eax = t1056;
    edx = t1057;
E_10050784:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1058 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1058;
E_1005078d:
    t1059 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1059));
    *out_eax = eax;
    *out_edx = t1059;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1060 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1061 = (*out_edx);
    eax = t1060;
    edx = t1061;
E_10050798:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1062 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1063 = (*out_edx);
    eax = t1062;
    edx = t1063;
E_100507a1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1064 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_e(XI_CAST(unsigned char *, ebx), pnx_st, pnx_top, 0u);
    t1065 = (*out_ecx);
    t1066 = (*out_edx);
    d1067 = xi_fpop(pnx_st, pnx_top);
    eax = t1064;
    ecx = t1065;
    edx = t1066;
    x0 = d1067;
E_100507a8:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)x0));
    goto L_1005088e;
L_100507b1: ;
E_100507b1:
    t1038 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1038));
    *out_eax = t1038;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1039 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1040 = (*out_edx);
    eax = t1039;
    edx = t1040;
E_100507bc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1041 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1042 = (*out_edx);
    eax = t1041;
    edx = t1042;
E_100507c5:
    t1043 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1043));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1044 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1045 = (*out_edx);
    eax = t1044;
    edx = t1045;
E_100507d0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1046 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1047 = (*out_edx);
    eax = t1046;
    edx = t1047;
E_100507d9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1048 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_d(XI_CAST(unsigned char *, ebx), pnx_st, pnx_top, 0u);
    t1049 = (*out_ecx);
    t1050 = (*out_edx);
    d1051 = xi_fpop(pnx_st, pnx_top);
    eax = t1048;
    ecx = t1049;
    edx = t1050;
    x0 = d1051;
E_100507e0:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)x0));
L_10050810: ;
E_10050810:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1052 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1053 = (*out_edx);
    eax = t1052;
    edx = t1053;
E_10050817:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set8(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1054 = (*out_edx);
    edx = t1054;
E_10050820:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_100507e6: ;
E_100507e6:
    t1028 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1028));
    *out_eax = t1028;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1029 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1030 = (*out_edx);
    eax = t1029;
    edx = t1030;
E_100507f1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1031 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1032 = (*out_edx);
    eax = t1031;
    edx = t1032;
E_100507fa:
    t1033 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1033));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1034 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1035 = (*out_edx);
    eax = t1034;
    edx = t1035;
E_10050805:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1036 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1037 = (*out_edx);
    eax = t1036;
    edx = t1037;
E_1005080e:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    goto L_10050810;
L_10050825: ;
E_10050825:
    t1016 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1016));
    *out_eax = eax;
    *out_edx = t1016;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1017 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1018 = (*out_edx);
    eax = t1017;
    edx = t1018;
E_10050830:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1019 = (*out_edx);
    edx = t1019;
E_10050839:
    t1020 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1020));
    *out_eax = t1020;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1021 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1022 = (*out_edx);
    eax = t1021;
    edx = t1022;
E_10050844:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1023 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1024 = (*out_edx);
    eax = t1023;
    edx = t1024;
E_1005084d:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1025 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1026 = (*out_edx);
    eax = t1025;
    edx = t1026;
E_10050856:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set8(XI_CAST(uint32_t *, eax + edi), 0u), 0u);
    t1027 = (*out_edx);
    edx = t1027;
E_1005085f:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050864: ;
E_10050864:
    t1007 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1007));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1008 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1009 = (*out_edx);
    eax = t1008;
    edx = t1009;
E_1005086f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1010 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t1010;
E_10050878:
    t1011 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1011));
    *out_eax = eax;
    *out_edx = t1011;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1012 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1013 = (*out_edx);
    eax = t1012;
    edx = t1013;
E_10050883:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1014 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t1015 = (*out_edx);
    eax = t1014;
    edx = t1015;
E_1005088c:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    goto L_1005088e;
L_100508a3: ;
E_100508a3:
    t990 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t990));
    *out_eax = t990;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t991 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t992 = (*out_edx);
    eax = t991;
    edx = t992;
E_100508ae:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t993 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t994 = (*out_edx);
    eax = t993;
    edx = t994;
E_100508b7:
    t995 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t995));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t996 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t997 = (*out_edx);
    eax = t996;
    edx = t997;
E_100508c2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t998 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t999 = (*out_edx);
    eax = t998;
    edx = t999;
E_100508cb:
    *out_eax = eax;
    *out_ecx = ebx + 0x194u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1000 = DistInit_ReturnOne(eax, pnx_st, pnx_top, 0u);
    t1001 = (*out_ecx);
    t1002 = (*out_edx);
    d1003 = xi_fpop(pnx_st, pnx_top);
    eax = t1000;
    ecx = t1001;
    edx = t1002;
    x0 = d1003;
E_100508d6:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t1004 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1005 = (*out_edx);
    eax = t1004;
    edx = t1005;
E_100508e1:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (ElemGenerate_11YmGeneraterFP6YmElem_inner_step(XI_CAST(unsigned char *, eax + edi), xi_ld32(pnx_sp0 + (-284)), (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), pnx_st, pnx_top, 0u), 0u);
    t1006 = (*out_edx);
    edx = t1006;
E_100508ea:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_100508ef: ;
E_100508ef:
    t981 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t981));
    *out_eax = eax;
    *out_edx = t981;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t982 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t983 = (*out_edx);
    eax = t982;
    edx = t983;
E_100508fa:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t984 = (*out_edx);
    edx = t984;
E_10050903:
    t985 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t985));
    *out_eax = t985;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t986 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t987 = (*out_edx);
    eax = t986;
    edx = t987;
E_1005090e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t988 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t989 = (*out_edx);
    eax = t988;
    edx = t989;
E_10050917:
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (412));
L_1005097d: ;
E_1005097d:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(ecx));
    loc_11c = ecx;
    goto L_1005097e;
L_1005091f: ;
E_1005091f:
    t972 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t972));
    *out_eax = eax;
    *out_edx = t972;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t973 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t974 = (*out_edx);
    eax = t973;
    edx = t974;
E_1005092a:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t975 = (*out_edx);
    edx = t975;
E_10050933:
    t976 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t976));
    *out_eax = t976;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t977 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t978 = (*out_edx);
    eax = t977;
    edx = t978;
E_1005093e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t979 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t980 = (*out_edx);
    eax = t979;
    edx = t980;
E_10050947:
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (416));
    goto L_1005097d;
L_1005094f: ;
E_1005094f:
    t963 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t963));
    *out_eax = eax;
    *out_edx = t963;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t964 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t965 = (*out_edx);
    eax = t964;
    edx = t965;
E_1005095a:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t966 = (*out_edx);
    edx = t966;
E_10050963:
    t967 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t967));
    *out_eax = t967;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t968 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t969 = (*out_edx);
    eax = t968;
    edx = t969;
E_1005096e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t970 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t971 = (*out_edx);
    eax = t970;
    edx = t971;
E_10050977:
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (420));
    goto L_1005097d;
L_10050993: ;
E_10050993:
    t952 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t952));
    *out_eax = eax;
    *out_edx = t952;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t953 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t954 = (*out_edx);
    eax = t953;
    edx = t954;
E_1005099e:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t955 = (*out_edx);
    edx = t955;
E_100509a7:
    t956 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t956));
    *out_eax = t956;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t957 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t958 = (*out_edx);
    eax = t957;
    edx = t958;
E_100509b2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t959 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t960 = (*out_edx);
    eax = t959;
    edx = t960;
E_100509bb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t961 = (GeneratorClone_GetByte2Ptr(ebx + 0x1acu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t962 = (*out_edx);
    eax = t961;
    edx = t962;
E_100509c6:
    goto L_10050a68;
L_100509cb: ;
E_100509cb:
    t941 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t941));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t942 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t943 = (*out_edx);
    eax = t942;
    edx = t943;
E_100509d6:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t944 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t944;
E_100509df:
    t945 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t945));
    *out_eax = eax;
    *out_edx = t945;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t946 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t947 = (*out_edx);
    eax = t946;
    edx = t947;
E_100509ea:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t948 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t949 = (*out_edx);
    eax = t948;
    edx = t949;
E_100509f3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t950 = (GeneratorClone_GetByte1Ptr(ebx + 0x1acu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t951 = (*out_edx);
    eax = t950;
    edx = t951;
E_100509fe:
    goto L_10050a68;
L_10050a00: ;
E_10050a00:
    t929 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t929));
    *out_eax = t929;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t930 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t931 = (*out_edx);
    eax = t930;
    edx = t931;
E_10050a0b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t932 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t933 = (*out_edx);
    eax = t932;
    edx = t933;
E_10050a14:
    t934 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t934));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t935 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t936 = (*out_edx);
    eax = t935;
    edx = t936;
E_10050a1f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t937 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t938 = (*out_edx);
    eax = t937;
    edx = t938;
E_10050a28:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t939 = (GeneratorClone_ReturnThisB(ebx + 0x1acu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t940 = (*out_edx);
    eax = t939;
    edx = t940;
E_10050a33:
    goto L_10050a68;
L_10050a35: ;
E_10050a35:
    t918 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t918));
    *out_eax = eax;
    *out_edx = t918;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t919 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t920 = (*out_edx);
    eax = t919;
    edx = t920;
E_10050a40:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t921 = (*out_edx);
    edx = t921;
E_10050a49:
    t922 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t922));
    *out_eax = t922;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t923 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t924 = (*out_edx);
    eax = t923;
    edx = t924;
E_10050a54:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t925 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t926 = (*out_edx);
    eax = t925;
    edx = t926;
E_10050a5d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t927 = (GeneratorClone_GetByte3Ptr(ebx + 0x1acu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t928 = (*out_edx);
    eax = t927;
    edx = t928;
    goto L_10050a68;
L_10050a85: ;
E_10050a85:
    t900 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t900));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t901 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t902 = (*out_edx);
    eax = t901;
    edx = t902;
E_10050a90:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t903 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t903;
E_10050a99:
    t904 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t904));
    *out_eax = eax;
    *out_edx = t904;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t905 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t906 = (*out_edx);
    eax = t905;
    edx = t906;
E_10050aa4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t907 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t908 = (*out_edx);
    eax = t907;
    edx = t908;
E_10050aad:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t909 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_b(XI_CAST(unsigned char *, ebx), eax, pnx_st, pnx_top, 0u);
    t910 = (*out_ecx);
    t911 = (*out_edx);
    d912 = xi_fpop(pnx_st, pnx_top);
    eax = t909;
    ecx = t910;
    edx = t911;
    x0 = d912;
E_10050ab4:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t913 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t914 = (*out_edx);
    eax = t913;
    edx = t914;
E_10050abf:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t915 = (GeneratorClone_Set8(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t916 = (*out_edx);
    eax = t915;
    edx = t916;
E_10050ac8:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (YmGenerater_fn_10052960(XI_CAST(uint32_t *, ebx), 1u), 0u);
    t917 = (*out_edx);
    edx = t917;
E_10050ad1:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050ad6: ;
E_10050ad6:
    t881 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t881));
    *out_eax = t881;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t882 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t883 = (*out_edx);
    eax = t882;
    edx = t883;
E_10050ae1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t884 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t885 = (*out_edx);
    eax = t884;
    edx = t885;
E_10050aea:
    t886 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t886));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t887 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t888 = (*out_edx);
    eax = t887;
    edx = t888;
E_10050af5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t889 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t890 = (*out_edx);
    eax = t889;
    edx = t890;
E_10050afe:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t891 = ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_c(XI_CAST(unsigned char *, ebx), eax, pnx_st, pnx_top, 0u);
    t892 = (*out_ecx);
    t893 = (*out_edx);
    d894 = xi_fpop(pnx_st, pnx_top);
    eax = t891;
    ecx = t892;
    edx = t893;
    x0 = d894;
E_10050b05:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t895 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t896 = (*out_edx);
    eax = t895;
    edx = t896;
E_10050b10:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t897 = (GeneratorClone_Set8(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t898 = (*out_edx);
    eax = t897;
    edx = t898;
E_10050b19:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = YmGenerater_fn_10052980(XI_CAST(struct YmGenerater *, ebx), (uint32_t)(uint8_t)(1u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t899 = (*out_edx);
    edx = t899;
E_10050b22:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050b27: ;
E_10050b27:
    t868 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t868));
    *out_eax = eax;
    *out_edx = t868;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t869 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t870 = (*out_edx);
    eax = t869;
    edx = t870;
E_10050b32:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t871 = (*out_edx);
    edx = t871;
E_10050b3b:
    t872 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t872));
    *out_eax = t872;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t873 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t874 = (*out_edx);
    eax = t873;
    edx = t874;
E_10050b46:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t875 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t876 = (*out_edx);
    eax = t875;
    edx = t876;
E_10050b4f:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x2cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t877 = GeneratorClone_FindRecordByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 0x2cu, edx, (uint32_t *)(uintptr_t)(out_edx));
    t878 = (*out_edx);
    eax = t877;
    edx = t878;
E_10050b5a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t879 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t880 = (*out_edx);
    edx = t880;
    esi = eax;
    eax = t879;
E_10050b63:
    if (esi == 0u) goto L_10050bb9;
E_10050b67:
    xi_st32(XI_PTR(unsigned char *, eax + edi + 8u), (uint32_t)(esi));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050b70: ;
E_10050b70:
    t855 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t855));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t856 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t857 = (*out_edx);
    eax = t856;
    edx = t857;
E_10050b7b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t858 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t858;
E_10050b84:
    t859 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t859));
    *out_eax = eax;
    *out_edx = t859;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t860 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t861 = (*out_edx);
    eax = t860;
    edx = t861;
E_10050b8f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t862 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t863 = (*out_edx);
    eax = t862;
    edx = t863;
E_10050b98:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x65u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t864 = GeneratorClone_FindRecordByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 0x65u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t865 = (*out_edx);
    eax = t864;
    edx = t865;
E_10050ba3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t866 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t867 = (*out_edx);
    edx = t867;
    esi = eax;
    eax = t866;
E_10050bac:
    if (esi == 0u) goto L_10050bb9;
E_10050bb0:
    xi_st32(XI_PTR(unsigned char *, eax + edi + 8u), (uint32_t)(esi));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050bb9: ;
E_10050bb9:
    xi_st32(XI_PTR(unsigned char *, eax + edi + 8u), (uint32_t)(0u));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050bc6: ;
E_10050bc6:
    t827 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t827));
    *out_eax = t827;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t828 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t829 = (*out_edx);
    eax = t828;
    edx = t829;
E_10050bd1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t830 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t831 = (*out_edx);
    eax = t830;
    edx = t831;
E_10050bda:
    t832 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t832));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t833 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t834 = (*out_edx);
    eax = t833;
    edx = t834;
E_10050be5:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t835 = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    eax = t835;
E_10050bee:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t836 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t837 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t836) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 1u);
    t838 = (*out_edx);
    eax = t837;
    edx = t838;
E_10050bf7:
    if ((uint8_t)eax == 0u) goto L_10050c0b;
E_10050bfb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t839 = (DistInit_ReturnSelf(ebx + 0x194u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t840 = (*out_edx);
    eax = t839;
    edx = t840;
E_10050c06:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    loc_11c = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_10050c49: ;
E_10050c49:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t852 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t853 = (*out_edx);
    eax = t852;
    edx = t853;
E_10050c50:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_d(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t854 = (*out_edx);
    edx = t854;
E_10050c59:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050c0b: ;
E_10050c0b:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1032af20u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t841 = CYyObject_IsKindOf(XI_CAST(unsigned char *, ebx), 0x1032af20u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t842 = (*out_edx);
    eax = t841;
    edx = t842;
E_10050c17:
    if ((uint8_t)eax == 0u) goto L_10050c2b;
E_10050c1b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t843 = (DistInit_ReturnSelf(ebx + 0x194u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t844 = (*out_edx);
    eax = t843;
    edx = t844;
E_10050c26:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    loc_11c = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_10050c49;
L_10050c2b: ;
E_10050c2b:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1032af38u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t845 = CYyObject_IsKindOf(XI_CAST(unsigned char *, ebx), 0x1032af38u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t846 = (*out_edx);
    eax = t845;
    edx = t846;
E_10050c37:
    if ((uint8_t)eax == 0u) goto L_10050c5e;
E_10050c3b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t847 = (DistInit_ReturnSelf(ebx + 0x1b6u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t847;
E_10050c46:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    loc_11c = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_10050c49;
L_10050c5e: ;
E_10050c5e:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1032af2cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t848 = CYyObject_IsKindOf(XI_CAST(unsigned char *, ebx), 0x1032af2cu, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t849 = (*out_edx);
    eax = t848;
    edx = t849;
E_10050c6a:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
        goto L_100523bf;
    }
E_10050c72:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t850 = (DistInit_ReturnSelf(ebx + 0x1c0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t851 = (*out_edx);
    eax = t850;
    edx = t851;
E_10050c7d:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    loc_11c = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_10050c49;
L_10050c82: ;
E_10050c82:
    t815 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t815));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t816 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t817 = (*out_edx);
    eax = t816;
    edx = t817;
E_10050c8d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t818 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t819 = (*out_edx);
    eax = t818;
    edx = t819;
E_10050c96:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t820 = (GeneratorClone_GetSelfPlus3(ebx + 0xf8u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t821 = (*out_edx);
    eax = t820;
    edx = t821;
E_10050ca1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t822 = (GeneratorClone_GetByte(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t823 = (*out_edx);
    eax = t822;
    edx = t823;
E_10050ca8:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t824 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t825 = (*out_edx);
    eax = t824;
    edx = t825;
E_10050cb0:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t826 = (GeneratorClone_SetFloat8FromByte(XI_CAST(unsigned char *, eax + edi), xi_ld32(pnx_sp0 + (-284)), eax, pnx_st, pnx_top, 0u), 0u);
    eax = t826;
    goto L_10050cb9;
L_10050cd2: ;
E_10050cd2:
    t800 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t800));
    *out_eax = t800;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t801 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t802 = (*out_edx);
    eax = t801;
    edx = t802;
E_10050cdd:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t803 = (GeneratorClone_Set0(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
    t804 = (*out_edx);
    eax = t803;
    edx = t804;
E_10050ce6:
    t805 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t805));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t806 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t807 = (*out_edx);
    eax = t806;
    edx = t807;
E_10050cf1:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set4(XI_CAST(uint32_t *, eax + edi), xi_ld32(pnx_sp0 + (-284))), 0u);
E_10050cfa:
    t808 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t808));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp + 0x14u));
    *out_ebx = ebx;
    *out_edx = t808;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t809 = YmGenerater_check_attachment_kinds(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264)) + 0x30u), ebp + 0x14u, t808, ebx, (*out_edx), (pnx_esp - 0xcu), t808, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t810 = (*out_edx);
    d811 = xi_fpop(pnx_st, pnx_top);
    eax = t809;
    edx = t810;
    x0 = d811;
E_10050d0e:
    xi_stf32(pnx_sp0 + (-260), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t812 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t813 = (*out_edx);
    eax = t812;
    edx = t813;
E_10050d19:
    d814 = (double)xi_ldf32(pnx_sp0 + (-260));
    xi_stf32(XI_PTR(unsigned char *, eax + edi + 8u), (float)((float)d814));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050d26: ;
E_10050d26:
    t521 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (33));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(t521));
    if (t521 - 0xbu > 0x16u)
    {
        edi = t521;
        loc_100 = t521;
        goto L_10050d5c;
    }
    eax = t521 - 0xbu;
    edi = t521;
    loc_100 = t521;
E_10050d36:
    t522 = xi_ld32(XI_PTR(unsigned char *, 0x100526f4u + xi_ld8(XI_PTR(unsigned char *, 0x10052704u + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10052704u + eax));
    switch (t522 - XI_RD)
    {
    case 0x10050d45u: goto L_10050d45;
    case 0x10050d4cu: goto L_10050d4c;
    case 0x10050d53u: goto L_10050d53;
    case 0x10050d5cu: goto L_10050d5c;
    default: XI_TRAP(0x10050d3eu, "switch");
    }
    return 0;
L_10050d45: ;
E_10050d45:
    edi = 0x1fu;
L_10050d58: ;
E_10050d58:
    xi_st32(pnx_sp0 + (-256), (uint32_t)(edi));
    loc_100 = edi;
L_10050d5c: ;
E_10050d5c:
    t523 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t523));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    *out_eax = t523;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t524 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-212))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-52))), t523), 0u);
    t525 = (*out_ecx);
    t526 = (*out_edx);
    eax = t524;
    ecx = t525;
    edx = t526;
E_10050d71:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) > 1u)
    {
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        goto L_10050d8a;
    }
E_10050d76:
    if (xi_ld32(pnx_sp0 + (-212)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-212));
        goto L_10052427;
    }
E_10050d82:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    loc_d4 = 0u;
L_10050d8a: ;
E_10050d8a:
    t529 = xi_ld8(XI_PTR(unsigned char *, ebp) + (32));
    if (edi - 1u > 0x5bu)
    {
        eax = edi - 1u;
        edx = t529;
        esi = t529;
        goto L_1005117a;
    }
    eax = edi - 1u;
    edx = t529;
    esi = t529;
E_10050d9d:
    t530 = xi_ld32(XI_PTR(unsigned char *, 0x1005271cu + xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)) * 4u));
    switch (t530 - XI_RD)
    {
    case 0x10050dacu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_10050dac;
    case 0x10050ddau: goto L_10050dda;
    case 0x10050e66u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_10050e66;
    case 0x10050e8au: goto L_10050e8a;
    case 0x10050f0au: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_10050f0a;
    case 0x10050f3du: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_10050f3d;
    case 0x10050f8eu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_10050f8e;
    case 0x1005102eu: goto L_1005102e;
    case 0x10051082u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_10051082;
    case 0x100510abu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_100510ab;
    case 0x100510fcu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_100510fc;
    case 0x1005111du: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_1005111d;
    case 0x1005115du: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_1005115d;
    case 0x1005117au: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10052754u + eax)); goto L_1005117a;
    default: XI_TRAP(0x10050da5u, "switch");
    }
    return 0;
L_10050d4c: ;
E_10050d4c:
    edi = 0x21u;
    goto L_10050d58;
L_10050d53: ;
E_10050d53:
    edi = 0x25u;
    goto L_10050d58;
L_10050dac: ;
E_10050dac:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1d9u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t651 = GeneratorClone_AllocWithFallback(0x1d9u, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t652 = (*out_edx);
    eax = t651;
    edx = t652;
E_10050db7:
    if (eax == 0u) goto L_10051197;
E_10050dc2:
    t653 = xi_ld32(pnx_sp0 + (-212));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t653));
    t654 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t654));
    *out_eax = eax;
    *out_edx = t653;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t655 = YmSkeletonElem_ctor(eax, XI_CAST(unsigned char *, t654), t653, eax, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t656 = (*out_edx);
    eax = t655;
    edx = t656;
E_10050dd3:
    ebx = eax;
L_10051199: ;
E_10051199:
    t661 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (40));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t661));
    *out_edx = t661;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t662 = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper(XI_CAST(uint32_t *, ebx), t661), 0u);
    t663 = (*out_ecx);
    t664 = (*out_edx);
    eax = t662;
    ecx = t663;
    edx = t664;
E_100511a4:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t665 = (ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t666 = (*out_ecx);
    t667 = (*out_edx);
    eax = t665;
    ecx = t666;
    edx = t667;
E_100511a9:
    if (eax != 0u)
    {
E_100511ad:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t668 = (ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t669 = (*out_edx);
        eax = t668;
        edx = t669;
E_100511b2:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t670 = (glow_tasks_walk(ebx, eax, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t671 = (*out_edx);
        eax = t670;
        edx = t671;
    }
E_100511ba:
    t672 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t672));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t673 = (YmElem_YmElem_forward_to_YmGenerater_AddRef_v(XI_CAST(struct YmElem *, ebx), t672, t672, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t674 = (*out_edx);
    eax = t673;
    edx = t674;
    edi = t672;
E_100511c6:
    if ((xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) & 0x800000u) == 0u)
    {
E_1005137b:
        xi_st32(XI_PTR(unsigned char *, ebx) + (264), (uint32_t)(0u));
    }
    else
    {
E_100511d3:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t675 = (GeneratorClone_IsA4NonZero(XI_CAST(uint32_t *, edi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t676 = (*out_ecx);
        t677 = (*out_edx);
        eax = t675;
        ecx = t676;
        edx = t677;
E_100511da:
        if ((uint8_t)eax == 0u) goto L_100512bd;
E_100511e2:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0x60u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t678 = (YmGenerater_fn_1006c0f0(0x60u, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t679 = (*out_edx);
        eax = t678;
        edx = t679;
E_100511eb:
        xi_st32(XI_PTR(unsigned char *, ebx) + (264), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t680 = (GeneratorClone_GetA4(XI_CAST(uint32_t *, edi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t681 = (*out_edx);
        eax = t680;
        edx = t681;
E_100511fb:
        esi = eax;
        edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (264));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t682 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t683 = (*out_edx);
        eax = t682;
        edx = t683;
E_10051211:
        t684 = xi_ld32(pnx_sp0 + (-264));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t685 = (GeneratorClone_GetPtr78(t684, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t686 = (*out_edx);
        edx = t686;
        esi = t684;
        edi = eax;
        eax = t685;
E_1005121e:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t687 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t688 = (*out_edx);
        eax = t687;
        edx = t688;
E_10051225:
        t689 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t689));
        *out_eax = t689;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t690 = (GeneratorClone_GetPtr78(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t691 = (*out_edx);
        eax = t690;
        edx = t691;
E_10051230:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t692 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t693 = (*out_edx);
        eax = t692;
        edx = t693;
E_10051237:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t694 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t695 = (*out_edx);
        edx = t695;
        edi = eax;
        eax = t694;
E_10051240:
        t696 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t696));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t697 = (GeneratorClone_GetPtr78(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t698 = (*out_edx);
        eax = t697;
        edx = t698;
E_1005124d:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t699 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t700 = (*out_edx);
        eax = t699;
        edx = t700;
E_10051254:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t701 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        edi = eax;
        eax = t701;
E_1005125d:
        t702 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t702));
        *out_eax = eax;
        *out_edx = t702;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t703 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t704 = (*out_edx);
        eax = t703;
        edx = t704;
E_1005126a:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t705 = (GeneratorClone_GetPtr84(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t706 = (*out_edx);
        edx = t706;
        edi = eax;
        eax = t705;
E_10051273:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t707 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t708 = (*out_edx);
        eax = t707;
        edx = t708;
E_1005127a:
        t709 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t709));
        *out_eax = t709;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t710 = (GeneratorClone_GetPtr84(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t711 = (*out_edx);
        eax = t710;
        edx = t711;
E_10051285:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t712 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t713 = (*out_edx);
        eax = t712;
        edx = t713;
E_1005128c:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t714 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t715 = (*out_edx);
        edx = t715;
        edi = eax;
        eax = t714;
E_10051295:
        t716 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t716));
        ecx = esi;
L_1005129d: ;
E_1005129d:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t755 = (GeneratorClone_GetPtr84(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t756 = (*out_edx);
        eax = t755;
        edx = t756;
E_100512a2:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t757 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t758 = (*out_edx);
        eax = t757;
        edx = t758;
E_100512a9:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t759 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        esi = eax;
        eax = t759;
E_100512b2:
        t760 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t760));
        edx = t760;
    }
L_10051385: ;
E_10051385:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (YmResource_AddRef(xi_ld32(pnx_sp0 + (-264)), eax, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-264))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t761 = (*out_edx);
    edx = t761;
E_1005138e:
    t762 = xi_ld32(pnx_sp0 + (-256));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t762));
    xi_st16(XI_PTR(unsigned char *, ebx) + (368), (uint16_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_a(XI_CAST(uint32_t *, ebx), t762), 0u);
E_100513a3:
    t763 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (268), (uint32_t)(t763));
    t764 = xi_ld32(pnx_sp0 + (-212));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t764));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = t764;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t765 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, ebx + 0x104u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), t764), 0u);
    t766 = (*out_edx);
    eax = t765;
    edx = t766;
E_100513c4:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t767 = (GeneratorClone_SetLow2Bits17B(XI_CAST(uint32_t *, ebx), 0u), 0u);
    t768 = (*out_edx);
    eax = t767;
    edx = t768;
E_100513cd:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t769 = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_b(XI_CAST(uint32_t *, ebx), 0u), 0u);
    t770 = (*out_edx);
    eax = t769;
    edx = t770;
E_100513d6:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_c(XI_CAST(uint32_t *, ebx), 0u), 0u);
E_100513df:
    t771 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(XI_PTR(unsigned char *, ebx) + (84), (uint32_t)(t771));
    t772 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(XI_PTR(unsigned char *, ebx) + (88), (uint32_t)(t772));
    t773 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
    xi_st32(XI_PTR(unsigned char *, ebx) + (92), (uint32_t)(t773));
    xi_st32(XI_PTR(unsigned char *, ebx) + (360), (uint32_t)(0x3f800000u));
    if ((xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) & 0x4000000u) == 0u)
    {
        esi = ebx + 0x54u;
    }
    else
    {
        eax = t773;
        edx = t772;
        esi = ebx + 0x54u;
E_10051406:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t774 = (MoProcessor_PopFreeIndex((uint32_t)(pnx_sp0_src + (uint32_t)(-156)), (uint32_t)(pnx_sp0_src + (uint32_t)(-156)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t775 = (*out_edx);
        eax = t774;
        edx = t775;
E_1005140f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t776 = (GeneratorClone_GetFirst(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-156))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t777 = (*out_edx);
        eax = t776;
        edx = t777;
E_10051418:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t778 = (Dx_GetCachedTransform2((XI_GLOBAL(uint32_t, 0x1047bfa8u)), eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        edi = eax;
        eax = t778;
E_10051426:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t779 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t779) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(edi));
        t780 = (*out_edx);
        edx = t780;
E_10051432:
        d781 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (92)) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (92), (float)((float)d781));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        *out_edx = edx;
        t782 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t783 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t782) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi));
        t784 = (*out_edx);
        eax = t783;
        edx = t784;
E_1005144c:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (Pool_FreeSlot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-156)))), 0u);
    }
E_10051455:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-208), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t785 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t785));
    t786 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t786));
    t787 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (34));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t787));
    t788 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (272), (float)((float)(double)(int32_t)t787));
    if (xi_ld16(XI_PTR(unsigned char *, ebp) + (36)) == 0u)
    {
        eax = (t786 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (36));
        edx = t785;
        loc_d0 = t788;
        loc_cc = t785;
        loc_c8 = t786;
    }
    else
    {
        eax = (t786 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (36));
        ecx = t787;
        loc_d0 = t788;
        loc_cc = t785;
        loc_c8 = t786;
E_10051484:
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(int16_t)eax));
        *out_eax = eax;
        *out_edx = (uint32_t)(int16_t)eax;
        pnx_esp = pnx_sp0_src - 0x110u;
        t789 = pnx_gcall_at(pnx_esp, 0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
        t790 = (*out_edx);
        eax = t789;
        edx = t790;
E_1005148d:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        d791 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(eax, 0u) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (272)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (272), (float)((float)d791));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
    }
E_100514b5:
    d792 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (272));
    xi_st8(pnx_sp0 + (-221), (uint8_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (276), (float)((float)d792));
    if (d792 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_100514d3:
        xi_st8(pnx_sp0 + (-221), (uint8_t)(1u));
    }
E_100514d8:
    xi_st16(XI_PTR(unsigned char *, ebx) + (364), (uint16_t)(0x48u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (296), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebx) + (366), (uint16_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t793 = (ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t794 = (*out_edx);
    eax = t793;
    edx = t794;
E_100514f7:
    t795 = xi_ld32(pnx_sp0 + (-264));
    t796 = ebx + (uint32_t)(int16_t)eax;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t796));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t797 = (GeneratorClone_Get9C(XI_CAST(uint32_t *, t795), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t798 = (*out_edx);
    eax = t797;
    edx = t798;
    esi = t795;
    edi = t796;
E_1005150b:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + 1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (GeneratorClone_Set9C(XI_CAST(uint32_t *, esi), eax + 1u), 0u);
    t799 = (*out_edx);
    edx = t799;
E_10051514:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10050dda: ;
E_10050dda:
    if (arg1 != 0u)
    {
E_10050e25:
        *out_eax = arg1;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t642 = (ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_f(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t643 = (*out_ecx);
        t644 = (*out_edx);
        eax = t642;
        ecx = t643;
        edx = t644;
E_10050e31:
        edi = xi_ld32(pnx_sp0 + (-264));
    }
    else
    {
E_10050de5:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1032b108u));
        t629 = xi_ld32(pnx_sp0 + (-264));
        *out_eax = arg1;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t630 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t629), 0x1032b108u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t631 = (*out_edx);
        eax = t630;
        edx = t631;
        edi = t629;
E_10050df5:
        if ((uint8_t)eax == 0u)
        {
E_10050e1b:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t639 = (GeneratorClone_GetDword(XI_CAST(uint32_t *, edi + 0x20u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t640 = (*out_ecx);
            t641 = (*out_edx);
            eax = t639;
            ecx = t640;
            edx = t641;
E_10050e23: ;
        }
        else
        {
E_10050df9:
            xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
            *out_eax = eax;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t632 = (GeneratorClone_CopyF4Out(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)))), 0u);
            t633 = (*out_edx);
            eax = t632;
            edx = t633;
E_10050e08:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t634 = GeneratorClone_GetDwordThroughPtr(XI_CAST(unsigned char *, eax));
            t635 = (*out_edx);
            eax = t634;
            edx = t635;
E_10050e0f:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t636 = (GeneratorClone_GetDword(XI_CAST(uint32_t *, eax + 0x20u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t637 = (*out_ecx);
            t638 = (*out_edx);
            eax = t636;
            ecx = t637;
            edx = t638;
E_10050e19: ;
        }
    }
E_10050e35:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1b4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t645 = GeneratorClone_AllocWithFallback(0x1b4u, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t646 = (*out_edx);
    edx = t646;
    ebx = eax;
    eax = t645;
E_10050e42:
    if (eax == 0u) goto L_10051197;
    esi = eax;
E_10050e4f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t647 = (GeneratorClone_GetC4(XI_CAST(uint32_t *, edi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t648 = (*out_edx);
    eax = t647;
    edx = t648;
E_10050e56:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t649 = (CMoPointLightProgElem_Construct(esi, ebx, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t650 = (*out_edx);
    eax = t649;
    edx = t650;
E_10050e5f:
    ebx = eax;
    goto L_10051199;
L_10050e66: ;
E_10050e66:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x194u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t625 = GeneratorClone_AllocWithFallback(0x194u, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t626 = (*out_edx);
    eax = t625;
    edx = t626;
E_10050e71:
    if (eax == 0u) goto L_10051197;
E_10050e7c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t627 = (YmNullProgElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t628 = (*out_edx);
    eax = t627;
    edx = t628;
E_10050e83:
    ebx = eax;
    goto L_10051199;
L_10050e8a: ;
E_10050e8a:
    *out_eax = eax;
    *out_edx = edx;
    t609 = xi_ld32(pnx_sp0 + (-264));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t610 = YmGenerater_YmGenerater_is_paused_flag(XI_CAST(struct YmGenerater *, t609), t609, edx, (uint32_t *)(uintptr_t)(out_ecx));
    t611 = (*out_ecx);
    t612 = (*out_edx);
    eax = t610;
    ecx = t611;
    edx = t612;
E_10050e93:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    if ((uint8_t)eax == 0u)
    {
        loc_11c = esi;
        goto L_10050ebb;
    }
    loc_11c = esi;
E_10050e98:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x231u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t613 = GeneratorClone_AllocWithFallback(0x231u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t614 = (*out_edx);
    eax = t613;
    edx = t614;
E_10050ea2:
    if (eax == 0u) goto L_10051197;
E_10050ead:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t615 = (YmVuAnmElem_YmVuAnmElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t616 = (*out_edx);
    eax = t615;
    edx = t616;
E_10050eb4:
    ebx = eax;
    goto L_10051199;
L_10050ebb: ;
E_10050ebb:
    if ((xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) & 0x200000u) == 0u) goto L_10050ee7;
E_10050ec4:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x198u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t617 = GeneratorClone_AllocWithFallback(0x198u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t618 = (*out_edx);
    eax = t617;
    edx = t618;
E_10050ece:
    if (eax == 0u) goto L_10051197;
E_10050ed9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t619 = (YmLightMapMmdElem_YmLightMapMmdElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t620 = (*out_edx);
    eax = t619;
    edx = t620;
E_10050ee0:
    ebx = eax;
    goto L_10051199;
L_10050ee7: ;
E_10050ee7:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x194u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t621 = GeneratorClone_AllocWithFallback(0x194u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t622 = (*out_edx);
    eax = t621;
    edx = t622;
E_10050ef1:
    if (eax == 0u) goto L_10051197;
E_10050efc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t623 = (YmMmdElem_YmMmdElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t624 = (*out_edx);
    eax = t623;
    edx = t624;
E_10050f03:
    ebx = eax;
    goto L_10051199;
L_10050f0a: ;
E_10050f0a:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1e0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t602 = GeneratorClone_AllocWithFallback(0x1e0u, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t603 = (*out_edx);
    eax = t602;
    edx = t603;
E_10050f15:
    if (eax == 0u) goto L_10051197;
    esi = eax;
E_10050f22:
    *out_eax = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    t604 = xi_ld32(pnx_sp0 + (-264));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t605 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, t604 + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t606 = (*out_edx);
    eax = t605;
    edx = t606;
E_10050f2e:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t607 = (CMoDisintegrateProgElem_Construct(esi, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t608 = (*out_edx);
    eax = t607;
    edx = t608;
E_10050f36:
    ebx = eax;
    goto L_10051199;
L_10050f3d: ;
E_10050f3d:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    if ((xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) & 0x100000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        loc_11c = esi;
        goto L_10050f6b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    loc_11c = esi;
E_10050f48:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1c4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t594 = GeneratorClone_AllocWithFallback(0x1c4u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t595 = (*out_edx);
    eax = t594;
    edx = t595;
E_10050f52:
    if (eax == 0u) goto L_10051197;
E_10050f5d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t596 = (YmDistVumElem_YmDistVumElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t597 = (*out_edx);
    eax = t596;
    edx = t597;
E_10050f64:
    ebx = eax;
    goto L_10051199;
L_10050f6b: ;
E_10050f6b:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1c0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t598 = GeneratorClone_AllocWithFallback(0x1c0u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t599 = (*out_edx);
    eax = t598;
    edx = t599;
E_10050f75:
    if (eax == 0u) goto L_10051197;
E_10050f80:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t600 = (YmAnmElem_fn_1003fb70(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t601 = (*out_edx);
    eax = t600;
    edx = t601;
E_10050f87:
    ebx = eax;
    goto L_10051199;
L_10050f8e: ;
E_10050f8e:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    if ((xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) & 0x200000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        loc_11c = esi;
        goto L_10050fb5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    loc_11c = esi;
E_10050f99:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x19cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t574 = GeneratorClone_AllocWithFallback(0x19cu, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t575 = (*out_edx);
    eax = t574;
    edx = t575;
E_10050fa3:
    if (eax == 0u) goto L_10051016;
E_10050faa:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t576 = (CMoD3mLightmapElem_Ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t577 = (*out_edx);
    eax = t576;
    edx = t577;
E_10050fb1:
    ebx = eax;
L_10051018: ;
E_10051018:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t590 = (GeneratorClone_GetC4(XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-264))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t591 = (*out_edx);
    eax = t590;
    edx = t591;
E_10051021:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t592 = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_e(XI_CAST(uint32_t *, ebx), eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t593 = (*out_edx);
    eax = t592;
    edx = t593;
E_10051029:
    goto L_10051199;
L_10050fb5: ;
E_10050fb5:
    if ((eax & 0x100000u) == 0u) goto L_10050fd8;
E_10050fbc:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x198u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t578 = GeneratorClone_AllocWithFallback(0x198u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t579 = (*out_edx);
    eax = t578;
    edx = t579;
E_10050fc6:
    if (eax == 0u) goto L_10051016;
E_10050fcd:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t580 = (YmDistMmdElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t581 = (*out_edx);
    eax = t580;
    edx = t581;
E_10050fd4:
    ebx = eax;
    goto L_10051018;
L_10050fd8: ;
E_10050fd8:
    if (!(xi_ld8(XI_PTR(unsigned char *, ebp) + (7)) & 1u)) goto L_10050ffa;
E_10050fde:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1c0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t582 = GeneratorClone_AllocWithFallback(0x1c0u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t583 = (*out_edx);
    eax = t582;
    edx = t583;
E_10050fe8:
    if (eax == 0u) goto L_10051016;
E_10050fef:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t584 = YmSpecularVumElem_YmSpecularVumElem_ctor(0u, XI_CAST(struct YmSpecularVumElem *, eax), eax, esi, eax, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t585 = (*out_edx);
    eax = t584;
    edx = t585;
E_10050ff6:
    ebx = eax;
    goto L_10051018;
L_10050ffa: ;
E_10050ffa:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x198u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t586 = GeneratorClone_AllocWithFallback(0x198u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t587 = (*out_edx);
    eax = t586;
    edx = t587;
E_10051004:
    if (eax == 0u) goto L_10051016;
E_1005100b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t588 = (CMoD3mElem_Ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t589 = (*out_edx);
    eax = t588;
    edx = t589;
E_10051012:
    ebx = eax;
    goto L_10051018;
L_10051016: ;
E_10051016:
    ebx = 0u;
    goto L_10051018;
L_1005102e: ;
E_1005102e:
    *out_eax = eax;
    *out_edx = edx;
    t562 = xi_ld32(pnx_sp0 + (-264));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t563 = YmGenerater_YmGenerater_is_paused_flag(XI_CAST(struct YmGenerater *, t562), t562, edx, (uint32_t *)(uintptr_t)(out_ecx));
    t564 = (*out_ecx);
    t565 = (*out_edx);
    eax = t563;
    ecx = t564;
    edx = t565;
E_10051037:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    if ((uint8_t)eax == 0u)
    {
        loc_11c = esi;
        goto L_1005105f;
    }
    loc_11c = esi;
E_1005103c:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1e0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t566 = GeneratorClone_AllocWithFallback(0x1e0u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t567 = (*out_edx);
    eax = t566;
    edx = t567;
E_10051046:
    if (eax == 0u) goto L_10051197;
E_10051051:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t568 = (YmVuDistProgElem_YmVuDistProgElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t569 = (*out_edx);
    eax = t568;
    edx = t569;
E_10051058:
    ebx = eax;
    goto L_10051199;
L_1005105f: ;
E_1005105f:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x198u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t570 = GeneratorClone_AllocWithFallback(0x198u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t571 = (*out_edx);
    eax = t570;
    edx = t571;
E_10051069:
    if (eax == 0u) goto L_10051197;
E_10051074:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t572 = (YmDistProgElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t573 = (*out_edx);
    eax = t572;
    edx = t573;
E_1005107b:
    ebx = eax;
    goto L_10051199;
L_10051082: ;
E_10051082:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1a8u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t557 = GeneratorClone_AllocWithFallback(0x1a8u, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t558 = (*out_edx);
    eax = t557;
    edx = t558;
E_1005108d:
    if (eax == 0u) goto L_10051197;
E_10051098:
    t559 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t559));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t560 = CMoDamValueProgElem_Construct(XI_CAST(unsigned char *, eax), t559, eax, ebp, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t561 = (*out_edx);
    eax = t560;
    edx = t561;
E_100510a4:
    ebx = eax;
    goto L_10051199;
L_100510ab: ;
E_100510ab:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    if ((xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) & 0x100000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        loc_11c = esi;
        goto L_100510d9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    loc_11c = esi;
E_100510b6:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1bau));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t549 = GeneratorClone_AllocWithFallback(0x1bau, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t550 = (*out_edx);
    eax = t549;
    edx = t550;
E_100510c0:
    if (eax == 0u) goto L_10051197;
E_100510cb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t551 = (YmDistRingElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t552 = (*out_edx);
    eax = t551;
    edx = t552;
E_100510d2:
    ebx = eax;
    goto L_10051199;
L_100510d9: ;
E_100510d9:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1b6u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t553 = GeneratorClone_AllocWithFallback(0x1b6u, loc_11c, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t554 = (*out_edx);
    eax = t553;
    edx = t554;
E_100510e3:
    if (eax == 0u) goto L_10051197;
E_100510ee:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t555 = (CMoRingProgElem_Ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t556 = (*out_edx);
    eax = t555;
    edx = t556;
E_100510f5:
    ebx = eax;
    goto L_10051199;
L_100510fc: ;
E_100510fc:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1e8u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t545 = GeneratorClone_AllocWithFallback(0x1e8u, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t546 = (*out_edx);
    eax = t545;
    edx = t546;
E_10051107:
    if (eax == 0u) goto L_10051197;
E_10051112:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t547 = (YmVuLineProgElem_YmVuLineProgElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t548 = (*out_edx);
    eax = t547;
    edx = t548;
E_10051119:
    ebx = eax;
    goto L_10051199;
L_1005111d: ;
E_1005111d:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1edu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t535 = GeneratorClone_AllocWithFallback(0x1edu, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t536 = (*out_edx);
    eax = t535;
    edx = t536;
E_10051128:
    if (eax == 0u)
    {
E_1005113a:
        ebx = 0u;
    }
    else
    {
E_1005112f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t537 = (CYySoundElem_Constructor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t538 = (*out_edx);
        eax = t537;
        edx = t538;
E_10051136:
        ebx = eax;
    }
E_1005113c:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t539 = (GeneratorClone_IsFirstDwordNotEqual(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-212))), 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t540 = (*out_edx);
    eax = t539;
    edx = t540;
E_10051147:
    if ((uint8_t)eax != 0u)
    {
E_1005114b:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t541 = GeneratorClone_GetDwordThroughPtr(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-212))));
        t542 = (*out_edx);
        eax = t541;
        edx = t542;
E_10051154:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t543 = (YmResource_AddRef(eax, eax, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t544 = (*out_edx);
        eax = t543;
        edx = t544;
E_1005115b: ;
    }
    goto L_10051199;
L_1005115d: ;
E_1005115d:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1a0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t531 = GeneratorClone_AllocWithFallback(0x1a0u, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t532 = (*out_edx);
    eax = t531;
    edx = t532;
E_10051168:
    if (eax == 0u) goto L_10051197;
E_1005116f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t533 = (YmLfdElem_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t534 = (*out_edx);
    eax = t533;
    edx = t534;
E_10051176:
    ebx = eax;
    goto L_10051199;
L_1005117a: ;
E_1005117a:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x194u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t657 = GeneratorClone_AllocWithFallback(0x194u, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t658 = (*out_edx);
    eax = t657;
    edx = t658;
E_10051185:
    if (eax == 0u) goto L_10051197;
E_1005118c:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t659 = (CMoElem_Constructor(eax, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t660 = (*out_edx);
    eax = t659;
    edx = t660;
E_10051193:
    ebx = eax;
    goto L_10051199;
L_10051197: ;
E_10051197:
    ebx = 0u;
    goto L_10051199;
L_100512bd: ;
E_100512bd:
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_10051385;
    }
E_100512cc:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x60u));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t717 = (YmGenerater_fn_1006c0f0(0x60u, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t718 = (*out_edx);
    eax = t717;
    edx = t718;
E_100512d5:
    xi_st32(XI_PTR(unsigned char *, ebx) + (264), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t719 = (ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t720 = (*out_edx);
    eax = t719;
    edx = t720;
E_100512e7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t721 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t722 = (*out_edx);
    eax = t721;
    edx = t722;
E_100512ee:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t723 = (GeneratorClone_GetPtr78(edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t724 = (*out_edx);
    edx = t724;
    esi = eax;
    eax = t723;
E_100512f7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t725 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t726 = (*out_edx);
    eax = t725;
    edx = t726;
E_100512fe:
    t727 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t727));
    *out_eax = t727;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t728 = (GeneratorClone_GetPtr78(edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t729 = (*out_edx);
    eax = t728;
    edx = t729;
E_10051309:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t730 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t731 = (*out_edx);
    eax = t730;
    edx = t731;
E_10051310:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t732 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t733 = (*out_edx);
    edx = t733;
    esi = eax;
    eax = t732;
E_10051319:
    t734 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t734));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t735 = (GeneratorClone_GetPtr78(edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t736 = (*out_edx);
    eax = t735;
    edx = t736;
E_10051326:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t737 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t738 = (*out_edx);
    eax = t737;
    edx = t738;
E_1005132d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t739 = (YmElem_fn_10047450(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    esi = eax;
    eax = t739;
E_10051336:
    t740 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t740));
    *out_eax = eax;
    *out_edx = t740;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t741 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t742 = (*out_edx);
    eax = t741;
    edx = t742;
E_10051343:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t743 = (GeneratorClone_GetPtr84(edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t744 = (*out_edx);
    edx = t744;
    esi = eax;
    eax = t743;
E_1005134c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t745 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t746 = (*out_edx);
    eax = t745;
    edx = t746;
E_10051353:
    t747 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t747));
    *out_eax = t747;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t748 = (GeneratorClone_GetPtr84(edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t749 = (*out_edx);
    eax = t748;
    edx = t749;
E_1005135e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t750 = (GeneratorClone_GetSelf(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t751 = (*out_edx);
    eax = t750;
    edx = t751;
E_10051365:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t752 = (YmElem_fn_10047490(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t753 = (*out_edx);
    edx = t753;
    esi = eax;
    eax = t752;
E_1005136e:
    t754 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t754));
    ecx = edi;
    goto L_1005129d;
L_10051519: ;
E_10051519:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xbu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t506 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t507 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t506) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xbu);
    t508 = (*out_edx);
    eax = t507;
    edx = t508;
E_10051522:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_1005152a:
        t509 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t509));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t510 = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_f(XI_CAST(uint32_t *, ebx), t509), 0u);
        eax = t510;
E_10051535:
        t511 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t511));
        *out_eax = eax;
        *out_edx = t511;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t512 = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_g(XI_CAST(uint32_t *, ebx), t511), 0u);
        t513 = (*out_ecx);
        t514 = (*out_edx);
        eax = t512;
        ecx = t513;
        edx = t514;
E_10051540:
        d515 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (12)) + (double)(XI_GLOBAL(float, 0x1032961cu)));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(ecx));
        xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)d515));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t516 = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_i(XI_CAST(uint32_t *, ebx), cow_f2bits((double)(float)d515), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t517 = (*out_ecx);
        t518 = (*out_edx);
        eax = t516;
        ecx = t517;
        edx = t518;
E_10051554:
        d519 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (16)) + (double)(XI_GLOBAL(float, 0x1032961cu)));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(ecx));
        xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)d519));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_h(XI_CAST(uint32_t *, ebx), cow_f2bits((double)(float)d519)), 0u);
        t520 = (*out_edx);
        edx = t520;
E_10051568:
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_1005156d: ;
E_1005156d:
    t505 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (352), (uint32_t)(t505));
    goto L_100523bf;
L_1005157b: ;
E_1005157b:
    if (arg1 != 0u)
    {
E_1005158a:
        t504 = xi_ld32(XI_PTR(unsigned char *, arg1) + (352));
        xi_st32(XI_PTR(unsigned char *, ebx) + (352), (uint32_t)(t504));
        edx = t504;
    }
    goto L_100523bf;
L_1005159d: ;
E_1005159d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t492 = YmGenerater_YmGenerater_is_paused_flag(XI_CAST(struct YmGenerater *, loc_108), loc_108, edx, (uint32_t *)(uintptr_t)(out_ecx));
    t493 = (*out_edx);
    eax = t492;
    edx = t493;
E_100515a6:
    if ((uint8_t)eax != 0u)
    {
        ecx = ebp;
E_100515c5:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t498 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t499 = (*out_edx);
        eax = t498;
        edx = t499;
E_100515ca:
        xi_st32(XI_PTR(unsigned char *, eax + edi + 8u), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t500 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t501 = (*out_edx);
        eax = t500;
        edx = t501;
E_100515d7:
        xi_st32(XI_PTR(unsigned char *, eax + edi + 4u), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t502 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t503 = (*out_edx);
        eax = t502;
        edx = t503;
E_100515e2:
        xi_st32(XI_PTR(unsigned char *, eax + edi), (uint32_t)(0u));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
        ecx = ebp;
E_100515ac:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(ebp + 4u));
        *out_eax = ebp + 4u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x11cu;
        t494 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t495 = (*out_ecx);
        t496 = (*out_edx);
        eax = t494;
        ecx = t495;
        edx = t496;
E_100515b5:
        xi_st32(pnx_sp0 + (-288), (uint32_t)(eax + edi));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = GeneratorRelease_CopyFromPtr(XI_CAST(uint32_t *, eax + edi), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-284))), (uint32_t *)(uintptr_t)(out_edx));
        t497 = (*out_edx);
        edx = t497;
E_100515bd:
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_100515ea: ;
E_100515ea:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t471 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t472 = (*out_edx);
    eax = t471;
    edx = t472;
E_100515f1:
    t473 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t473));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t474 = Rand_SignedUniformTimes(t473, 0u, (pnx_esp - 0x8u), t473, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t475 = (*out_edx);
    d476 = xi_fpop(pnx_st, pnx_top);
    edx = t475;
    esi = eax + edi;
    eax = t474;
    x0 = d476;
E_100515fd:
    d477 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d477));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t478 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t479 = (*out_ecx);
    eax = t478;
    ecx = t479;
E_1005160b:
    t480 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t480));
    *out_edx = t480;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t481 = Rand_SignedUniformTimes(t480, 0u, (pnx_esp - 0x8u), t480, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t482 = (*out_edx);
    d483 = xi_fpop(pnx_st, pnx_top);
    edx = t482;
    esi = eax + edi + 4u;
    eax = t481;
    x0 = d483;
E_10051618:
    d484 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d484));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t485 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t486 = (*out_ecx);
    t487 = (*out_edx);
    eax = t485;
    ecx = t486;
    edx = t487;
E_10051626:
    t488 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t488));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = Rand_SignedUniformTimes(t488, 0u, (pnx_esp - 0x8u), t488, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t489 = (*out_edx);
    d490 = xi_fpop(pnx_st, pnx_top);
    edx = t489;
    esi = eax + edi + 8u;
    x0 = d490;
E_10051633:
    d491 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d491));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_1005163f: ;
E_1005163f:
    ecx = ebx + 0xe0u;
L_10051bd7: ;
E_10051bd7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t467 = (GeneratorClone_GetSelf(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t467;
E_10051bdc:
    t468 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t468));
    t469 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t469));
    t470 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t470));
    edx = t469;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_1005164a: ;
E_1005164a:
    t441 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t441));
    *out_ecx = ecx;
    *out_edx = t441;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = Rand_SignedUniformTimes(t441, 0u, (pnx_esp - 0x8u), t441, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t442 = (*out_ecx);
    t443 = (*out_edx);
    d444 = xi_fpop(pnx_st, pnx_top);
    ecx = t442;
    edx = t443;
    x0 = d444;
E_10051653:
    d445 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (224)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (224), (float)((float)d445));
    t446 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t446));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t447 = Rand_SignedUniformTimes(t446, 0u, (pnx_esp - 0x8u), t446, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t448 = (*out_edx);
    d449 = xi_fpop(pnx_st, pnx_top);
    eax = t447;
    edx = t448;
    x0 = d449;
E_10051668:
    d450 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (228)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (228), (float)((float)d450));
    t451 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t451));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x120u;
    t452 = Rand_SignedUniformTimes(t451, 0u, (pnx_esp - 0x8u), t451, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t453 = (*out_edx);
    d454 = xi_fpop(pnx_st, pnx_top);
    eax = t452;
    edx = t453;
    x0 = d454;
E_1005167d:
    d455 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (232)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (232), (float)((float)d455));
    d456 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (224));
    if ((xi_fsw(d456, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d456, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d455;
    }
    else
    {
        eax = xi_fsw(d456, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d455;
E_100516a1:
        d457 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (224)) - (double)(XI_GLOBAL(float, 0x1032a3b0u)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (224), (float)((float)d457));
    }
E_100516b3:
    d458 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (224));
    if (!(d458 < (double)(XI_GLOBAL(float, 0x1032a3b4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d458, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d458, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
E_100516c6:
        d459 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (224)) + (double)(XI_GLOBAL(float, 0x1032a3b0u)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (224), (float)((float)d459));
    }
E_100516d8:
    d460 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (228));
    if ((xi_fsw(d460, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d460, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d460, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100516ed:
        d461 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (228)) - (double)(XI_GLOBAL(float, 0x1032a3b0u)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (228), (float)((float)d461));
    }
E_100516ff:
    d462 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (228));
    if (!(d462 < (double)(XI_GLOBAL(float, 0x1032a3b4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d462, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d462, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
E_10051712:
        d463 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (228)) + (double)(XI_GLOBAL(float, 0x1032a3b0u)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (228), (float)((float)d463));
    }
E_10051724:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10051741: ;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10051733:
        d464 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032a3b0u)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (232), (float)((float)d464));
    }
E_10051743:
    d465 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (232));
    if (!(d465 < (double)(XI_GLOBAL(float, 0x1032a3b4u))))
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_1005175a:
        d466 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (232)) + (double)(XI_GLOBAL(float, 0x1032a3b0u)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (232), (float)((float)d466));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_10051771: ;
E_10051771:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t434 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t434;
E_10051778:
    t435 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, eax + edi), (uint32_t)(t435));
    *out_eax = eax;
    *out_edx = t435;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t436 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t437 = (*out_edx);
    eax = t436;
    edx = t437;
E_10051785:
    t438 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, eax + edi + 4u), (uint32_t)(t438));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t439 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t439;
E_10051793:
    t440 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, eax + edi + 8u), (uint32_t)(t440));
    edx = t440;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_1005179f: ;
E_1005179f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t413 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t414 = (*out_ecx);
    t415 = (*out_edx);
    eax = t413;
    ecx = t414;
    edx = t415;
E_100517a6:
    t416 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t416));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t417 = Rand_SignedUniformTimes(t416, 0u, (pnx_esp - 0x8u), t416, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t418 = (*out_edx);
    d419 = xi_fpop(pnx_st, pnx_top);
    edx = t418;
    esi = eax + edi;
    eax = t417;
    x0 = d419;
E_100517b2:
    d420 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d420));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t421 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t422 = (*out_edx);
    eax = t421;
    edx = t422;
E_100517c0:
    t423 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t423));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t424 = Rand_SignedUniformTimes(t423, 0u, (pnx_esp - 0x8u), t423, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t425 = (*out_edx);
    d426 = xi_fpop(pnx_st, pnx_top);
    edx = t425;
    esi = eax + edi + 4u;
    eax = t424;
    x0 = d426;
E_100517cd:
    d427 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d427));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t428 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t429 = (*out_ecx);
    eax = t428;
    ecx = t429;
E_100517db:
    t430 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t430));
    *out_edx = t430;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = Rand_SignedUniformTimes(t430, 0u, (pnx_esp - 0x8u), t430, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t431 = (*out_edx);
    d432 = xi_fpop(pnx_st, pnx_top);
    edx = t431;
    esi = eax + edi + 8u;
    x0 = d432;
E_100517e8:
    d433 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d433));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_100517f4: ;
E_100517f4:
    t400 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t400));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t401 = Rand_SignedUniformTimes(t400, 0u, (pnx_esp - 0x8u), t400, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t402 = (*out_edx);
    d403 = xi_fpop(pnx_st, pnx_top);
    eax = t401;
    edx = t402;
    x0 = d403;
E_100517fd:
    xi_stf32(pnx_sp0 + (-256), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t404 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t405 = (*out_edx);
    eax = t404;
    edx = t405;
E_1005180b:
    d406 = (double)xi_ldf32(pnx_sp0 + (-256));
    xi_stf32(XI_PTR(unsigned char *, eax + edi), (float)((float)d406));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t407 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t408 = (*out_edx);
    eax = t407;
    edx = t408;
E_10051819:
    d409 = (double)xi_ldf32(pnx_sp0 + (-256));
    xi_stf32(XI_PTR(unsigned char *, eax + edi + 4u), (float)((float)d409));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t410 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t411 = (*out_edx);
    eax = t410;
    edx = t411;
E_10051828:
    d412 = (double)xi_ldf32(pnx_sp0 + (-256));
    xi_stf32(XI_PTR(unsigned char *, eax + edi + 8u), (float)((float)d412));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051835: ;
E_10051835:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(7u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t362 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t363 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t362) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 7u);
    t364 = (*out_edx);
    eax = t363;
    edx = t364;
E_1005183e:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_10051846:
        t365 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t365));
        *out_eax = t365;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t366 = (GeneratorClone_SetPtrAndGetDword(XI_CAST(uint32_t *, ebx + 0x1a8u), t365, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t367 = (*out_edx);
        eax = t366;
        edx = t367;
        esi = ebx + 0x1a8u;
E_10051857:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t368 = GeneratorClone_GetDwordThroughPtrOrZero(XI_CAST(unsigned char *, esi));
        t369 = (*out_ecx);
        t370 = (*out_edx);
        eax = t368;
        ecx = t369;
        edx = t370;
E_1005185e:
        if (eax == 0u) goto L_10051889;
E_10051862:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t371 = GeneratorClone_GetFirstDeref(XI_CAST(unsigned char *, esi));
        t372 = (*out_edx);
        eax = t371;
        edx = t372;
E_10051869:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t373 = (GeneratorClone_GetDword(XI_CAST(uint32_t *, eax + 0x20u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t374 = (*out_ecx);
        t375 = (*out_edx);
        eax = t373;
        ecx = t374;
        edx = t375;
E_10051873:
        if ((eax & 0xffffffu) != 0x707321u)
        {
            eax = eax & 0xffffffu;
            goto L_10051897;
        }
E_1005187f:
        eax = (xi_ld32(XI_PTR(unsigned char *, ebx) + (408)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (408)) | 8u);
L_10051891: ;
E_10051891:
        xi_st32(XI_PTR(unsigned char *, ebx) + (408), (uint32_t)(eax));
L_10051897: ;
E_10051897:
        t376 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (32));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t376));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x11cu;
        t377 = (GeneratorClone_GetSelfPlus2(ebx + 0x1acu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t378 = (*out_edx);
        eax = t377;
        edx = t378;
        esi = ebx + 0x1acu;
E_100518a8:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t379 = (GeneratorClone_SetByte(XI_CAST(uint32_t *, eax), xi_ld32(pnx_sp0 + (-284))), 0u);
        t380 = (*out_edx);
        eax = t379;
        edx = t380;
E_100518af:
        t381 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (33));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t381));
        *out_eax = eax;
        *out_edx = t381;
        pnx_esp = pnx_sp0_src - 0x11cu;
        t382 = (GeneratorClone_GetSelfPlus1(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t383 = (*out_edx);
        eax = t382;
        edx = t383;
E_100518ba:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t384 = (GeneratorClone_SetByte(XI_CAST(uint32_t *, eax), xi_ld32(pnx_sp0 + (-284))), 0u);
        t385 = (*out_edx);
        eax = t384;
        edx = t385;
E_100518c1:
        t386 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (34));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t386));
        *out_eax = t386;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x11cu;
        t387 = (GeneratorClone_ReturnThisA(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t388 = (*out_edx);
        eax = t387;
        edx = t388;
E_100518cc:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t389 = (GeneratorClone_SetByte(XI_CAST(uint32_t *, eax), xi_ld32(pnx_sp0 + (-284))), 0u);
        t390 = (*out_ecx);
        t391 = (*out_edx);
        eax = t389;
        ecx = t390;
        edx = t391;
E_100518d3:
        t392 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (35));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t392));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x11cu;
        t393 = (GeneratorClone_GetSelfPlus3(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t394 = (*out_edx);
        eax = t393;
        edx = t394;
E_100518de:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (GeneratorClone_SetByte(XI_CAST(uint32_t *, eax), xi_ld32(pnx_sp0 + (-284))), 0u);
E_100518e5:
        t395 = ((xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) ^ xi_ld32(XI_PTR(unsigned char *, ebx) + (408))) & 1u) ^ xi_ld32(XI_PTR(unsigned char *, ebx) + (408));
        xi_st32(XI_PTR(unsigned char *, ebx) + (408), (uint32_t)(t395));
        t396 = ((xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) ^ t395) & 2u) ^ t395;
        xi_st32(XI_PTR(unsigned char *, ebx) + (408), (uint32_t)(t396));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(ebp + 4u));
        t397 = ((xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) ^ t396) & 4u) ^ t396;
        xi_st32(XI_PTR(unsigned char *, ebx) + (408), (uint32_t)(t397));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = GeneratorClone_CopyDwords(XI_CAST(unsigned char *, ebx + 0x19cu), ebp + 4u, (uint32_t *)(uintptr_t)(out_edx));
E_1005192a:
        t398 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
        xi_st32(XI_PTR(unsigned char *, ebx) + (432), (uint32_t)(t398));
        t399 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
        xi_st32(XI_PTR(unsigned char *, ebx) + (436), (uint32_t)(t399));
        edx = t399;
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_10051889: ;
E_10051889:
    eax = (xi_ld32(XI_PTR(unsigned char *, ebx) + (408)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, ebx) + (408)) & 0xf7u);
    goto L_10051891;
L_10051941: ;
E_10051941:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t308 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t309 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t308) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 8u);
    eax = t309;
E_10051952:
    if ((uint8_t)eax == 0u)
    {
        loc_100 = 0u;
    }
    else
    {
E_10051956:
        xi_st32(pnx_sp0 + (-256), (uint32_t)(ebx + 0x194u));
        loc_100 = ebx + 0x194u;
    }
E_10051960:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(9u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t310 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 9u);
    eax = t310;
E_10051969:
    if ((uint8_t)eax == 0u)
    {
        loc_100 = xi_ld32(pnx_sp0 + (-256));
    }
    else
    {
E_1005196d:
        xi_st32(pnx_sp0 + (-256), (uint32_t)(ebx + 0x194u));
        eax = ebx + 0x194u;
        loc_100 = ebx + 0x194u;
    }
E_10051977:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xau));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t311 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xau);
    eax = t311;
E_10051980:
    if ((uint8_t)eax == 0u)
    {
        loc_100 = xi_ld32(pnx_sp0 + (-256));
    }
    else
    {
E_10051984:
        xi_st32(pnx_sp0 + (-256), (uint32_t)(ebx + 0x198u));
        eax = ebx + 0x198u;
        loc_100 = ebx + 0x198u;
    }
E_1005198e:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xdu));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t312 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t313 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t312) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 0xdu);
    t314 = (*out_edx);
    eax = t313;
    edx = t314;
E_10051997:
    if ((uint8_t)eax != 0u)
    {
        esi = ebx + 0x194u;
    }
    else
    {
E_100519a1:
        esi = xi_ld32(pnx_sp0 + (-256));
    }
E_100519a5:
    if (esi == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_100519ad:
        t315 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (216));
        t316 = xi_ld32(pnx_sp0 + (-264));
        xi_st16(XI_PTR(unsigned char *, esi) + (68), (uint16_t)(t315 & 0x1ffu));
        *out_eax = t315 & 0x1ffu;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t317 = (GeneratorClone_GetPtrDE(t316, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t318 = (*out_ecx);
        t319 = (*out_edx);
        eax = t317;
        ecx = t318;
        edx = t319;
E_100519c6:
        t320 = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t320));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t321 = (GeneratorClone_Set46Short(XI_CAST(uint32_t *, esi), t320), 0u);
        t322 = (*out_edx);
        eax = t321;
        edx = t322;
E_100519d2:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(8u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t323 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 8u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t324 = (*out_edx);
        eax = t323;
        edx = t324;
E_100519dd:
        if (eax == 0u)
        {
E_100519e9:
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        }
        else
        {
E_100519e1:
            t325 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t325));
            edx = t325;
        }
E_100519f0:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(6u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t326 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 6u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t327 = (*out_edx);
        eax = t326;
        edx = t327;
E_100519fb:
        if (eax == 0u)
        {
E_10051a07:
            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
        }
        else
        {
E_100519ff:
            t328 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t328));
            eax = t328;
        }
E_10051a0e:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(7u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t329 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 7u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t330 = (*out_edx);
        eax = t329;
        edx = t330;
E_10051a19:
        if (eax == 0u)
        {
E_10051a31:
            xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0x3f800000u));
            eax = 0x3f800000u;
        }
        else
        {
E_10051a1d:
            t331 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t331));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + 0xcu));
            *out_eax = eax + 0xcu;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t332 = GeneratorClone_CopyDwords(XI_CAST(unsigned char *, esi + 0x34u), eax + 0xcu, (uint32_t *)(uintptr_t)(out_edx));
            t333 = (*out_edx);
            eax = t332;
            edx = t333;
E_10051a2f: ;
        }
E_10051a3f:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t334 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 2u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t335 = (*out_edx);
        eax = t334;
        edx = t335;
E_10051a4a:
        if (eax == 0u)
        {
E_10051a5c:
            xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
            eax = 0u;
        }
        else
        {
E_10051a4e:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + 4u));
            *out_eax = eax + 4u;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t336 = GeneratorClone_CopyDwords(XI_CAST(unsigned char *, esi + 0x1cu), eax + 4u, (uint32_t *)(uintptr_t)(out_edx));
            t337 = (*out_edx);
            eax = t336;
            edx = t337;
E_10051a5a: ;
        }
E_10051a67:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x4eu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t338 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 0x4eu, edx, (uint32_t *)(uintptr_t)(out_edx));
        t339 = (*out_edx);
        eax = t338;
        edx = t339;
E_10051a72:
        if (eax == 0u)
        {
E_10051a8b:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0x4fu));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t343 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 0x4fu, edx, (uint32_t *)(uintptr_t)(out_edx));
            t344 = (*out_edx);
            eax = t343;
            edx = t344;
E_10051a96:
            if (eax == 0u)
            {
E_10051aaf:
                xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                t348 = (GeneratorClone_SetDword(XI_CAST(uint32_t *, esi), 0u), 0u);
                t349 = (*out_edx);
                eax = t348;
                edx = t349;
            }
            else
            {
E_10051a9a:
                t345 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-284), (uint32_t)(t345));
                xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
                *out_eax = eax;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-56));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
                t346 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))), t345), 0u);
                t347 = (*out_edx);
                eax = t346;
                edx = t347;
E_10051aad: ;
            }
        }
        else
        {
E_10051a76:
            t340 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(t340));
            xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
            *out_edx = t340;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t341 = (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), t340), 0u);
            t342 = (*out_edx);
            eax = t341;
            edx = t342;
E_10051a89: ;
        }
E_10051ab8:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(3u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t350 = GeneratorClone_FindRecordByType(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-264))), 3u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t351 = (*out_edx);
        eax = t350;
        edx = t351;
E_10051ac3:
        if (eax == 0u)
        {
E_10051ad5:
            xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(0u));
            eax = 0u;
        }
        else
        {
E_10051ac7:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + 4u));
            *out_eax = eax + 4u;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t352 = GeneratorClone_CopyDwords(XI_CAST(unsigned char *, esi + 0x28u), eax + 4u, (uint32_t *)(uintptr_t)(out_edx));
            t353 = (*out_edx);
            eax = t352;
            edx = t353;
E_10051ad3: ;
        }
E_10051ae0:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x2cu));
        *out_eax = eax;
        *out_edx = edx;
        t354 = xi_ld32(pnx_sp0 + (-264));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t355 = GeneratorClone_FindRecordByType(XI_CAST(unsigned char *, t354), 0x2cu, edx, (uint32_t *)(uintptr_t)(out_edx));
        t356 = (*out_ecx);
        t357 = (*out_edx);
        eax = t355;
        ecx = t356;
        edx = t357;
E_10051aeb:
        if (eax == 0u)
        {
E_10051af7:
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x3f800000u));
        }
        else
        {
E_10051aef:
            t358 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t358));
            eax = t358;
        }
E_10051afe:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x7ffffffu));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x110u;
        t359 = pnx_gcall_at(pnx_esp, 0x1006bf40u, 0x0u, 0u, 0u, 0u, 3u, 0x7ffffffu, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
        t360 = (*out_edx);
        eax = t359;
        edx = t360;
E_10051b08:
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject(0u, XI_CAST(unsigned char *, esi), eax, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t361 = (*out_edx);
        edx = t361;
E_10051b15:
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_10051b1a: ;
E_10051b1a:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t302 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t303 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t302) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 9u);
    t304 = (*out_edx);
    eax = t303;
    edx = t304;
E_10051b23:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_10051b2b:
        t305 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        xi_st32(XI_PTR(unsigned char *, ebx) + (476), (uint32_t)(t305));
        t306 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
        xi_st32(XI_PTR(unsigned char *, ebx) + (480), (uint32_t)(t306));
        t307 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        xi_st32(XI_PTR(unsigned char *, ebx) + (484), (uint32_t)(t307));
        edx = t307;
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_10051b4b: ;
E_10051b4b:
    t300 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t300));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (52))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t300));
    t301 = (*out_edx);
    edx = t301;
E_10051b56:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051b5b: ;
E_10051b5b:
    xi_st8(XI_PTR(unsigned char *, ebx) + (436), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (36))));
    xi_st8(XI_PTR(unsigned char *, ebx) + (437), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (37)) + 2u)));
    t291 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (404), (uint32_t)(t291));
    t292 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (408), (uint32_t)(t292));
    t293 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, ebx) + (412), (uint32_t)(t293));
    t294 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(XI_PTR(unsigned char *, ebx) + (416), (uint32_t)(t294));
    t295 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(XI_PTR(unsigned char *, ebx) + (420), (uint32_t)(t295));
    t296 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(XI_PTR(unsigned char *, ebx) + (424), (uint32_t)(t296));
    t297 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
    t298 = xi_ld8(XI_PTR(unsigned char *, ebx) + (437));
    xi_st32(XI_PTR(unsigned char *, ebx) + (428), (uint32_t)(t297));
    t299 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
    xi_st32(XI_PTR(unsigned char *, ebx) + (432), (uint32_t)(t299));
    if ((int8_t)t298 <= 4)
    {
        edx = t299;
    }
    else
    {
        edx = t299;
E_10051bc5:
        xi_st8(XI_PTR(unsigned char *, ebx) + (437), (uint8_t)(4u));
    }
    goto L_100523bf;
L_10051bd1: ;
E_10051bd1:
    ecx = ebx + 0xecu;
    goto L_10051bd7;
L_10051bf2: ;
E_10051bf2:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t275 = (GeneratorClone_GetSelf(ebx + 0xecu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t276 = (*out_ecx);
    eax = t275;
    ecx = t276;
E_10051bfd:
    t277 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t277));
    *out_ecx = ecx;
    *out_edx = t277;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = Rand_UniformTimes(t277, 0u, (pnx_esp - 0x8u), t277, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t278 = (*out_ecx);
    t279 = (*out_edx);
    d280 = xi_fpop(pnx_st, pnx_top);
    ecx = t278;
    edx = t279;
    esi = eax;
    x0 = d280;
E_10051c08:
    d281 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d281));
    t282 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t282));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t283 = Rand_UniformTimes(t282, 0u, (pnx_esp - 0x8u), t282, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t284 = (*out_edx);
    d285 = xi_fpop(pnx_st, pnx_top);
    eax = t283;
    edx = t284;
    x0 = d285;
E_10051c15:
    d286 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (4), (float)((float)d286));
    t287 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t287));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x120u;
    *out_eax = Rand_UniformTimes(t287, 0u, (pnx_esp - 0x8u), t287, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t288 = (*out_edx);
    d289 = xi_fpop(pnx_st, pnx_top);
    edx = t288;
    x0 = d289;
E_10051c24:
    d290 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (8), (float)((float)d290));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051c32: ;
E_10051c32:
    t266 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t266));
    *out_edx = t266;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t267 = Rand_UniformTimes(t266, 0u, (pnx_esp - 0x8u), t266, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t268 = (*out_edx);
    d269 = xi_fpop(pnx_st, pnx_top);
    eax = t267;
    edx = t268;
    x0 = d269;
E_10051c3b:
    xi_stf32(pnx_sp0 + (-256), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t270 = (GeneratorClone_GetSelf(ebx + 0xecu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t271 = (*out_edx);
    eax = t270;
    edx = t271;
E_10051c4d:
    d272 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d272));
    d273 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d273));
    d274 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (8), (float)((float)d274));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051c6e: ;
E_10051c6e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t258 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t259 = (*out_edx);
    eax = t258;
    edx = t259;
E_10051c75:
    t260 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, eax + edi), (uint32_t)(t260));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t261 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t261;
E_10051c82:
    t262 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, eax + edi + 4u), (uint32_t)(t262));
    *out_eax = eax;
    *out_edx = t262;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t263 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t264 = (*out_edx);
    eax = t263;
    edx = t264;
E_10051c90:
    t265 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, eax + edi + 8u), (uint32_t)(t265));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051c9c: ;
E_10051c9c:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t237 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t238 = (*out_ecx);
    eax = t237;
    ecx = t238;
E_10051ca3:
    t239 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t239));
    *out_edx = t239;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t240 = Rand_SignedUniformTimes(t239, 0u, (pnx_esp - 0x8u), t239, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t241 = (*out_edx);
    d242 = xi_fpop(pnx_st, pnx_top);
    edx = t241;
    esi = eax + edi;
    eax = t240;
    x0 = d242;
E_10051caf:
    d243 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d243));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t244 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t245 = (*out_ecx);
    t246 = (*out_edx);
    eax = t244;
    ecx = t245;
    edx = t246;
E_10051cbd:
    t247 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t247));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t248 = Rand_SignedUniformTimes(t247, 0u, (pnx_esp - 0x8u), t247, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t249 = (*out_edx);
    d250 = xi_fpop(pnx_st, pnx_top);
    edx = t249;
    esi = eax + edi + 4u;
    eax = t248;
    x0 = d250;
E_10051cca:
    d251 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d251));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t252 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t253 = (*out_edx);
    eax = t252;
    edx = t253;
E_10051cd8:
    t254 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t254));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = Rand_SignedUniformTimes(t254, 0u, (pnx_esp - 0x8u), t254, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t255 = (*out_edx);
    d256 = xi_fpop(pnx_st, pnx_top);
    edx = t255;
    esi = eax + edi + 8u;
    x0 = d256;
E_10051ce5:
    d257 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d257));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051cf1: ;
E_10051cf1:
    t235 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t235));
    *out_edx = t235;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (Color_SetFromU32SwapRB(XI_CAST(unsigned char *, ebx + 0xf8u), t235, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t236 = (*out_edx);
    edx = t236;
E_10051d00:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051d05: ;
E_10051d05:
    xi_st16(XI_PTR(unsigned char *, ebx) + (364), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (4))));
    goto L_100523bf;
L_10051d15: ;
E_10051d15:
    t234 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (296), (uint32_t)(t234));
    goto L_100523bf;
L_10051d23: ;
E_10051d23:
    *out_eax = eax;
    *out_edx = loc_108;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t220 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, loc_108 + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t221 = (*out_edx);
    eax = t220;
    edx = t221;
    esi = loc_108 + 0x30u;
E_10051d31:
    if (eax == 0u) goto L_10051da1;
E_10051d35:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x10330ebcu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t222 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, esi), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t223 = (*out_edx);
    eax = t222;
    edx = t223;
E_10051d41:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t224 = CYyObject_IsKindOf(XI_CAST(unsigned char *, eax), 0x10330ebcu, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t225 = (*out_edx);
    eax = t224;
    edx = t225;
E_10051d48:
    if ((uint8_t)eax == 0u) goto L_10051da1;
E_10051d4c:
    d226 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (8));
    if (d226 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d226, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10051d65:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x3f800000u));
        loc_a0 = 0x3f800000u;
    }
    else
    {
E_10051d5c:
        t227 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t227));
        eax = t227;
        loc_a0 = t227;
    }
E_10051d6d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t228 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, xi_ld32(pnx_sp0 + (-264)) + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    eax = t228;
E_10051d79:
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t229 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t229) + (160))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t230 = (*out_edx);
    d231 = xi_fpop(pnx_st, pnx_top);
    edx = t230;
    x0 = d231;
E_10051d83:
    d232 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(pnx_sp0 + (-160))) + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (296), (float)((float)d232));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051da1: ;
E_10051da1:
    t233 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (296), (uint32_t)(t233));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051daf: ;
E_10051daf:
    t206 = xi_ld8(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t206));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x110u;
    t207 = pnx_gcall_at(pnx_esp, 0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t206), (uint32_t)(uintptr_t)(loc_118), (uint32_t)(uintptr_t)(loc_114));
    t208 = (*out_edx);
    eax = t207;
    edx = t208;
    esi = ebx + 0xf8u;
E_10051dc0:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t209 = SkyDome_AddToByte2(XI_CAST(unsigned char *, esi), eax, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
    t210 = (*out_ecx);
    eax = t209;
    ecx = t210;
E_10051dcb:
    t211 = xi_ld8(XI_PTR(unsigned char *, ebp) + (5));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t211));
    *out_eax = eax;
    *out_edx = t211;
    pnx_esp = pnx_sp0_src - 0x110u;
    t212 = pnx_gcall_at(pnx_esp, 0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t211), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
    t213 = (*out_edx);
    eax = t212;
    edx = t213;
E_10051dd6:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = SkyDome_AddToByte1(XI_CAST(unsigned char *, esi), (uint32_t)(uint8_t)(eax), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t214 = (*out_ecx);
    t215 = (*out_edx);
    ecx = t214;
    edx = t215;
E_10051de1:
    t216 = xi_ld8(XI_PTR(unsigned char *, ebp) + (6));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t216));
    *out_eax = t216;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x110u;
    t217 = pnx_gcall_at(pnx_esp, 0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t216), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
    t218 = (*out_edx);
    eax = t217;
    edx = t218;
E_10051dec:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = SkyDome_AddToByte0(XI_CAST(unsigned char *, esi), eax, eax, (uint32_t *)(uintptr_t)(out_edx));
    t219 = (*out_edx);
    edx = t219;
E_10051df7:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051dfc: ;
E_10051dfc:
    t198 = xi_ld8(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t198));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x110u;
    t199 = pnx_gcall_at(pnx_esp, 0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t198), (uint32_t)(uintptr_t)(loc_118), (uint32_t)(uintptr_t)(loc_114));
    t200 = (*out_edx);
    eax = t199;
    edx = t200;
E_10051e07:
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(int16_t)eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t201 = SkyDome_AddToByte2(XI_CAST(unsigned char *, ebx + 0xf8u), (uint32_t)(int16_t)eax, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
    t202 = (*out_edx);
    edx = t202;
    esi = (uint32_t)(int16_t)eax;
    eax = t201;
E_10051e19:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t203 = SkyDome_AddToByte1(XI_CAST(unsigned char *, ebx + 0xf8u), (uint32_t)(uint8_t)(esi), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
E_10051e25:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = SkyDome_AddToByte0(XI_CAST(unsigned char *, ebx + 0xf8u), esi, eax, (uint32_t *)(uintptr_t)(out_edx));
    t205 = (*out_edx);
    edx = t205;
E_10051e31:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051e36: ;
E_10051e36:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t195 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t195;
E_10051e3d:
    t196 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(XI_PTR(unsigned char *, eax + edi), (uint32_t)(t196));
    t197 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, eax + edi + 4u), (uint32_t)(t197));
    edx = t196;
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051e4f: ;
E_10051e4f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t179 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t180 = (*out_ecx);
    eax = t179;
    ecx = t180;
E_10051e56:
    t181 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t181));
    *out_eax = eax;
    *out_edx = t181;
    pnx_esp = pnx_sp0_src - 0x110u;
    t182 = pnx_gcall_at(pnx_esp, 0x1006bf40u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t181), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
    t183 = (*out_edx);
    edx = t183;
    esi = eax + edi;
    eax = t182;
E_10051e63:
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)) + (uint16_t)eax)));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t184 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t185 = (*out_ecx);
    t186 = (*out_edx);
    eax = t184;
    ecx = t185;
    edx = t186;
E_10051e70:
    t187 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t187));
    *out_eax = t187;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x110u;
    t188 = pnx_gcall_at(pnx_esp, 0x1006bf40u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t187), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
    t189 = (*out_edx);
    edx = t189;
    esi = eax + edi + 2u;
    eax = t188;
E_10051e7e:
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)) + (uint16_t)eax)));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t190 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t191 = (*out_edx);
    eax = t190;
    edx = t191;
E_10051e8b:
    t192 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (8));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t192));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x110u;
    t193 = pnx_gcall_at(pnx_esp, 0x1006bf40u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t192), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))));
    t194 = (*out_edx);
    edx = t194;
    esi = eax + edi + 4u;
    eax = t193;
E_10051e99:
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)) + (uint16_t)eax)));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10051ea4: ;
E_10051ea4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t153 = YmGenerater_YmGenerater_is_paused_flag(XI_CAST(struct YmGenerater *, loc_108), loc_108, edx, (uint32_t *)(uintptr_t)(out_ecx));
    t154 = (*out_ecx);
    t155 = (*out_edx);
    eax = t153;
    ecx = t154;
    edx = t155;
E_10051ead:
    if ((uint8_t)eax != 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_10051eb5:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
        t156 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t156));
        *out_edx = t156;
        pnx_esp = pnx_sp0_src - 0x120u;
        t157 = Rand_UniformTimes(t156, 0u, (pnx_esp - 0x8u), t156, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t158 = (*out_edx);
        d159 = xi_fpop(pnx_st, pnx_top);
        eax = t157;
        edx = t158;
        x0 = d159;
E_10051ec2:
        d160 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (8)));
        xi_stf32(pnx_sp0 + (-292), (float)((float)(double)(float)d160));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = GeneratorClone_Set3Dwords(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-252))), cow_f2bits((double)(float)d160), 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t161 = (*out_ecx);
        t162 = (*out_edx);
        ecx = t161;
        edx = t162;
E_10051ed1:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0x40490fd8u));
        t163 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t163));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x11cu;
        t164 = Rand_SignedUniformTimes(0x40490fd8u, 0u, (pnx_esp - 0x8u), 0x40490fd8u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t165 = (*out_ecx);
        t166 = (*out_edx);
        d167 = xi_fpop(pnx_st, pnx_top);
        eax = t164;
        ecx = t165;
        edx = t166;
        x0 = d167;
E_10051ee8:
        xi_stf32(pnx_sp0 + (-288), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x40490fd8u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x120u;
        *out_eax = Rand_SignedUniformTimes(0x40490fd8u, 0u, (pnx_esp - 0x8u), 0x40490fd8u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t168 = (*out_edx);
        d169 = xi_fpop(pnx_st, pnx_top);
        edx = t168;
        x0 = d169;
E_10051ef5:
        xi_stf32(pnx_sp0 + (-292), (float)((float)(double)(float)x0));
        t170 = xi_ld32(pnx_sp0 + (-240));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t170));
        *out_eax = xi_ld32(pnx_sp0 + (-260));
        t171 = xi_ld32(pnx_sp0 + (-260));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t172 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t171) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t170), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)x0)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))));
        eax = t172;
        esi = t170;
E_10051f0a:
        d173 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (144));
        if (d173 != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            ecx = xi_ld32(pnx_sp0 + (-264));
E_10051f21:
            d174 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) / (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (144)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d174));
        }
E_10051f2b:
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-236));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t175 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t176 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t175) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
        t177 = (*out_edx);
        eax = t176;
        edx = t177;
E_10051f41:
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (GeneratorClone_Accumulate(XI_CAST(uint32_t *, ebx + 0x54u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-236)))), 0u);
        t178 = (*out_edx);
        edx = t178;
E_10051f4e:
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_10051f53: ;
E_10051f53:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    t107 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t107));
    *out_edx = t107;
    pnx_esp = pnx_sp0_src - 0x120u;
    t108 = Rand_UniformTimes(t107, 0u, (pnx_esp - 0x8u), t107, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t109 = (*out_edx);
    d110 = xi_fpop(pnx_st, pnx_top);
    eax = t108;
    edx = t109;
    x0 = d110;
E_10051f60:
    d111 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (8)));
    xi_stf32(pnx_sp0 + (-292), (float)((float)(double)(float)d111));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = GeneratorClone_Set3Dwords(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-252))), cow_f2bits((double)(float)d111), 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t112 = (*out_ecx);
    t113 = (*out_edx);
    ecx = t112;
    edx = t113;
E_10051f6f:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x40490fd8u));
    *out_ecx = ecx;
    *out_edx = edx;
    t114 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t115 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = pnx_sp0_src - 0x11cu;
    t116 = Rand_SignedUniformTimes(0x40490fd8u, 0u, (pnx_esp - 0x8u), 0x40490fd8u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    d119 = xi_fpop(pnx_st, pnx_top);
    eax = t116;
    ecx = t117;
    edx = t118;
    esi = t115;
    x0 = d119;
E_10051f82:
    xi_stf32(pnx_sp0 + (-288), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x40490fd8u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x120u;
    t120 = Rand_SignedUniformTimes(0x40490fd8u, 0u, (pnx_esp - 0x8u), 0x40490fd8u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t121 = (*out_edx);
    d122 = xi_fpop(pnx_st, pnx_top);
    eax = t120;
    edx = t121;
    x0 = d122;
E_10051f8f:
    xi_stf32(pnx_sp0 + (-292), (float)((float)(double)(float)x0));
    t123 = xi_ld32(pnx_sp0 + (-240));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t123));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t124 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t123), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)x0)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))));
    t125 = (*out_edx);
    eax = t124;
    edx = t125;
E_10051fa0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t126 = (MoProcessor_PopFreeIndex((uint32_t)(pnx_sp0_src + (uint32_t)(-176)), (uint32_t)(pnx_sp0_src + (uint32_t)(-176)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
E_10051fa9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t128 = (GeneratorClone_GetFirst(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-176))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t129 = (*out_edx);
    eax = t128;
    edx = t129;
E_10051fb2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t130 = (MoProcessor_PopFreeIndex((uint32_t)(pnx_sp0_src + (uint32_t)(-168)), (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t131 = (*out_edx);
    edx = t131;
    esi = eax;
    eax = t130;
E_10051fbd:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t132 = (GeneratorClone_GetFirst(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-168))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_10051fc6:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10051fd3:
    t134 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t134));
    t135 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t135));
    t136 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(t136));
    t137 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t137));
    t138 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t138));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    t139 = xi_ld32(pnx_sp0 + (-260));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t139));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t139), 0u, (uint32_t)(uintptr_t)(t138), (uint32_t)(uintptr_t)(t137));
E_10051ffe:
    t140 = xi_ld32(pnx_sp0 + (-260));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t140));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t140));
E_10052010:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    t141 = xi_ld32(pnx_sp0 + (-240));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t141));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t141));
    *out_eax = t141;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t142 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t141), (uint32_t)(uintptr_t)(t141), (uint32_t)(uintptr_t)(esi));
    eax = t142;
E_10052022:
    d143 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (144));
    if (d143 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = xi_ld32(pnx_sp0 + (-240));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-240));
        ecx = xi_ld32(pnx_sp0 + (-264));
E_1005203d:
        d144 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) / (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (144)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d144));
    }
E_10052047:
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-236));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t145 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t146 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t145) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
    t147 = (*out_edx);
    eax = t146;
    edx = t147;
E_1005205d:
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t148 = (GeneratorClone_Accumulate(XI_CAST(uint32_t *, ebx + 0x54u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-236)))), 0u);
    t149 = (*out_edx);
    eax = t148;
    edx = t149;
E_1005206a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t150 = (Pool_FreeSlot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-168)))), 0u);
    t151 = (*out_edx);
    eax = t150;
    edx = t151;
E_10052073:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (Pool_FreeSlot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-176)))), 0u);
    t152 = (*out_edx);
    edx = t152;
E_1005207c:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_10052081: ;
E_10052081:
    t37 = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t37));
    t38 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t38));
    *out_ecx = ecx;
    *out_edx = t38;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t39 = Rand_SignedUniformTimes(t37, 0u, (pnx_esp - 0x8u), t37, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    d42 = xi_fpop(pnx_st, pnx_top);
    eax = t39;
    ecx = t40;
    edx = t41;
    x0 = d42;
E_10052091:
    d43 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(pnx_sp0 + (-216)));
    xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)d43));
    if ((xi_fsw(d43, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_d8_f = (double)(float)d43;
    }
    else
    {
        eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x1032a3b8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_d8_f = (double)(float)d43;
E_100520ab:
        d44 = xi_fr(pnx_fcw, loc_d8_f - (double)(XI_GLOBAL(float, 0x1032a3b0u)));
        xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)d44));
        loc_d8_f = (double)(float)d44;
    }
E_100520b9:
    if (!(loc_d8_f < (double)(XI_GLOBAL(float, 0x1032a3b4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_d8_f, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_d8_f, (double)(XI_GLOBAL(float, 0x1032a3b4u)), (*pnx_top), 0u, in_fswx);
E_100520ca:
        d45 = xi_fr(pnx_fcw, loc_d8_f + (double)(XI_GLOBAL(float, 0x1032a3b0u)));
        xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)d45));
        loc_d8_f = (double)(float)d45;
    }
E_100520d8:
    if (xi_ld16(XI_PTR(unsigned char *, ebp) + (44)) == 0u)
    {
E_10052112:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x40490fd8u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = Rand_SignedUniformTimes(0x40490fd8u, 0u, (pnx_esp - 0x8u), 0x40490fd8u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        d52 = xi_fpop(pnx_st, pnx_top);
        x0 = d52;
E_1005211c: ;
    }
    else
    {
E_100520df:
        t46 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (44)) + 1u;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(t46));
        *out_eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (44));
        t47 = xi_ld16(XI_PTR(unsigned char *, ebp) + (44));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t48 = (GeneratorClone_Get9C(XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-264))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        eax = t48;
        esi = t46;
E_100520f3:
        t49 = xi_divs(eax, esi);
        t50 = xi_mods(eax, esi);
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t50));
        d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t50 * (double)(XI_GLOBAL(float, 0x1032a3b8u))) / (double)(int32_t)xi_ld32(pnx_sp0 + (-256)));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 + d51) - (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    }
E_1005211f:
    xi_stf32(pnx_sp0 + (-260), (float)((float)(double)(float)x0));
    t53 = xi_ld32(pnx_sp0 + (-216));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t53));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(cow_f2bits((double)(float)x0)));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    t54 = xi_ld32(pnx_sp0 + (-240));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t54));
    *out_eax = t54;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t55 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t56 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t54), 0u, (uint32_t)(uintptr_t)(cow_f2bits((double)(float)x0)), (uint32_t)(uintptr_t)(t53));
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_1005213f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t58 = (MoProcessor_PopFreeIndex((uint32_t)(pnx_sp0_src + (uint32_t)(-172)), (uint32_t)(pnx_sp0_src + (uint32_t)(-172)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_10052148:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t60 = (GeneratorClone_GetFirst(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-172))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_10052151:
    xi_st32(pnx_sp0 + (-256), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t62 = (MoProcessor_PopFreeIndex((uint32_t)(pnx_sp0_src + (uint32_t)(-180)), (uint32_t)(pnx_sp0_src + (uint32_t)(-180)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t63 = (*out_edx);
    edx = t63;
    esi = eax;
    eax = t62;
E_10052160:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t64 = (GeneratorClone_GetFirst(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-180))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_10052169:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (ElemGenerate_11YmGeneraterFP6YmElem_call_helper_helper(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10052176:
    t66 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t66));
    t67 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t67));
    t68 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(t68));
    t69 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t69));
    t70 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t70));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    t71 = xi_ld32(pnx_sp0 + (-260));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t71));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t71), 0u, (uint32_t)(uintptr_t)(t70), (uint32_t)(uintptr_t)(t69));
E_100521a1:
    t72 = xi_ld32(pnx_sp0 + (-260));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t72));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t72));
E_100521b3:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
    t73 = xi_ld32(pnx_sp0 + (-240));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t73));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t73));
    *out_eax = t73;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t74 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t75 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t73), (uint32_t)(uintptr_t)(t73), (uint32_t)(uintptr_t)(esi));
    t76 = (*out_edx);
    eax = t75;
    edx = t76;
E_100521c5:
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (40)) & 1u)
    {
E_100521cb:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t77 = (YmGenerater_MakeRefMatrix_wrapper((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t78 = (*out_edx);
        eax = t77;
        edx = t78;
E_100521d2:
        if ((uint8_t)eax != 0u)
        {
E_100521d6:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t79 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, ebx), eax, ebx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t80 = (*out_edx);
            eax = t79;
            edx = t80;
E_100521dd:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0x3f800000u));
            esi = eax;
            edi = xi_ld32(pnx_sp0 + (-256));
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
            t81 = xi_ld32(pnx_sp0 + (-256));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = (GeneratorClone_SetDwords(XI_CAST(uint32_t *, t81), 0u, 0u, 0u, 0x3f800000u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t82 = (*out_edx);
            edx = t82;
            esi = t81;
E_10052200:
            *out_eax = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            *out_edx = edx;
            t83 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            t84 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t85 = (GeneratorClone_GetPtrB90((XI_GLOBAL(uint32_t, 0x1047bfa8u)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t86 = (*out_edx);
            eax = t85;
            edx = t86;
            edi = t84;
E_10052212:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t87 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax));
            eax = t87;
E_1005221e:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(esi));
E_1005222a:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
            t88 = xi_ld32(pnx_sp0 + (-240));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(t88));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t88));
            *out_eax = t88;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t89 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
            t90 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t89) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t88), (uint32_t)(uintptr_t)(t88), (uint32_t)(uintptr_t)(esi));
            t91 = (*out_edx);
            eax = t90;
            edx = t91;
E_1005223c:
            edi = xi_ld32(pnx_sp0 + (-220));
        }
    }
E_10052240:
    d92 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (144));
    if (d92 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        ecx = xi_ld32(pnx_sp0 + (-264));
        esi = xi_ld32(pnx_sp0 + (-240));
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-264));
        esi = xi_ld32(pnx_sp0 + (-240));
E_1005225b:
        d93 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) / (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (144)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d93));
    }
E_10052265:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    t94 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t94));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x120u;
    t95 = Rand_UniformTimes(t94, 0u, (pnx_esp - 0x8u), t94, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t96 = (*out_edx);
    d97 = xi_fpop(pnx_st, pnx_top);
    eax = t95;
    edx = t96;
    x0 = d97;
E_10052272:
    d98 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (8)));
    xi_stf32(pnx_sp0 + (-292), (float)((float)(double)(float)d98));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = GeneratorClone_Set3Dwords(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-252))), cow_f2bits((double)(float)d98), 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
E_10052281:
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-236));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t99 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t100 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t99) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-252))));
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
E_10052297:
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-236))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t102 = (GeneratorClone_Accumulate(XI_CAST(uint32_t *, ebx + 0x54u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-236)))), 0u);
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
E_100522a4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t104 = (Pool_FreeSlot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-180)))), 0u);
    t105 = (*out_edx);
    eax = t104;
    edx = t105;
E_100522ad:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    *out_eax = (Pool_FreeSlot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-172)))), 0u);
    t106 = (*out_edx);
    edx = t106;
E_100522b6:
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
    loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
    loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    goto L_100523bf;
L_100522bb: ;
E_100522bb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t13 = YmGenerater_YmGenerater_is_paused_flag(XI_CAST(struct YmGenerater *, loc_108), loc_108, edx, (uint32_t *)(uintptr_t)(out_ecx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_100522c4:
    if ((uint8_t)eax != 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_100522cc:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        *out_eax = (GeneratorClone_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
E_100522d5:
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-208))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t15 = (GeneratorClone_SubInto(XI_CAST(unsigned char *, ebx + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-208)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t15;
E_100522ea:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-192), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t18 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (164))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
E_10052311:
        d22 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4)));
        xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)d22));
        d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-188)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4)));
        xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d23));
        d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4)));
        xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d24));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t25 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
E_10052339:
        xi_st32(pnx_sp0 + (-260), (uint32_t)(eax + edi));
        *out_eax = eax + edi;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t27 = (GeneratorClone_GetSelf((uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
E_10052348:
        t29 = xi_ld32(pnx_sp0 + (-260));
        d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-260))) + (0)));
        xi_stf32(XI_PTR(unsigned char *, t29) + (0), (float)((float)d30));
        *out_eax = t29;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t31 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t32 = (*out_edx);
        edx = t32;
        esi = eax;
        eax = t31;
E_1005235b:
        d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + edi + 4u)));
        xi_stf32(XI_PTR(unsigned char *, eax + edi + 4u), (float)((float)d33));
        *out_eax = eax + edi + 4u;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t34 = (GeneratorClone_GetBits13To18Shl2(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
E_1005236f:
        d36 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + edi + 8u)));
        xi_stf32(XI_PTR(unsigned char *, eax + edi + 8u), (float)((float)d36));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_1005237e: ;
E_1005237e:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t5 = (GeneratorClone_IsFirstDwordNotEqual(XI_CAST(uint32_t *, ebx + 0x104u), 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1005238b:
    if ((uint8_t)eax == 0u)
    {
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    else
    {
E_1005238f:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t7 = GeneratorClone_GetDwordThroughPtr(XI_CAST(unsigned char *, ebx + 0x104u));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_1005239a:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
        t9 = (GeneratorClone_GetPtr30(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
E_100523a1:
        t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t11));
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (272)) / (double)(int32_t)t11);
        xi_stf32(XI_PTR(unsigned char *, ebx) + (284), (float)((float)d12));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (280), (float)((float)d12));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
        loc_f8_f = (double)xi_ldf32(pnx_sp0 + (-248));
        loc_f4_f = (double)xi_ldf32(pnx_sp0 + (-244));
    }
    goto L_100523bf;
L_10052427: ;
E_10052427:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t527 = (Pool_FreeSlot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-164)))), 0u);
    t528 = (*out_edx);
    eax = t527;
    edx = t528;
E_10052430:
    *out_ebx = xi_ld32(pnx_sp0 + (-268));
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = xi_ld32(pnx_sp0 + (-280));
    *out_ebp = xi_ld32(pnx_sp0 + (-272));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1005243f: ;
E_1005243f:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1762 = GeneratorClone_HasFlags4And8(XI_CAST(unsigned char *, ebx));
    t1763 = (*out_edx);
    eax = t1762;
    edx = t1763;
E_10052446:
    if ((uint8_t)eax == 0u) goto L_1005245a;
E_1005244a:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1764 = (ElemFog_UpdateTransform(0u, XI_CAST(unsigned char *, ebx), eax, ebp, edi, (*out_edx), esi, ebp, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t1765 = (*out_edx);
    eax = t1764;
    edx = t1765;
E_10052451:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x118u);
    t1766 = (YmElem_ComputeViewDepthKey(0u, XI_CAST(unsigned char *, ebx), ebp, ebx, edi, edx, esi, in_fswx, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t1767 = (*out_edx);
    eax = t1766;
    edx = t1767;
E_10052458:
    goto L_10052461;
    return eax;
}
