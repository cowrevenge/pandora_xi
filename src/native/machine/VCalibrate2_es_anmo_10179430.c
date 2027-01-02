/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10179430 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_es_anmo_10179430.h"
#include "KO_fn_1017c820_1017c820.h"
#include "Mem_AllocObject_10028640.h"
#include "VCalibrate2_es_anmo_inner_step_1017af80.h"
#include "VCalibrate2_es_anmo_inner_step_a_1017af30.h"
#include "VCalibrate2_es_anmo_inner_step_b_1017a710.h"
#include "VCalibrate2_es_anmo_inner_step_c_1017a6d0.h"
#include "VCalibrate2_es_anmo_inner_step_d_1017a5e0.h"
#include "VCalibrate2_es_anmo_inner_step_e_10173990.h"
#include "VCalibrate2_es_anmo_inner_step_f_10170fd0.h"
#include "VCalibrate2_es_anmo_inner_step_g_10167ad0.h"
#include "VCalibrate2_es_anmo_shared_step_a_1017a630.h"
#include "VCalibrate2_es_anmo_step_AllocObject_10186b80.h"
#include "VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_1017a950.h"
#include "VCalibrate2_es_anmo_step_NoOpVarargsA_10167f50.h"
#include "VCalibrate2_es_anmo_step_NoOpVarargsA_a_10167be0.h"
#include "dbg_draw_1016c060.h"
#include "fn_10312980_10312980.h"

void VCalibrate2_es_anmo_10179430(struct o_10179430_0 *self, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, struct o_10179430_5 *arg_0x4, struct o_10176fb0_t3 *arg_0x8, uintptr_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_55c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1372)))
#define l_558 (*(float *)(uintptr_t)(xi_my + (-1368)))
#define l_554 (*(float *)(uintptr_t)(xi_my + (-1364)))
#define l_550 (*(float *)(uintptr_t)(xi_my + (-1360)))
#define l_54c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1356)))
#define l_548 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1352)))
#define l_544 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1348)))
#define l_540 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1344)))
#define l_53c (*(float *)(uintptr_t)(xi_my + (-1340)))
#define l_538 (*(float *)(uintptr_t)(xi_my + (-1336)))
#define l_534 (*(struct o_10179430_v160 **)(uintptr_t)(xi_my + (-1332)))
#define l_530 (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-1328)))
#define l_52c (*(struct o_10179430_v364 **)(uintptr_t)(xi_my + (-1324)))
#define l_528 (*(float *)(uintptr_t)(xi_my + (-1320)))
#define l_524 (*(uint32_t *)(uintptr_t)(xi_my + (-1316)))
#define l_520 (*(uintptr_t *)(uintptr_t)(xi_my + (-1312)))
#define l_51c (*(struct o_10179430_v145 **)(uintptr_t)(xi_my + (-1308)))
#define l_518 (*(float *)(uintptr_t)(xi_my + (-1304)))
#define l_514 (*(struct o_n22281 *)(uintptr_t)(xi_my + (-1300)))
#define l_4d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1236)))
#define l_4d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1232)))
#define l_4cc (*(float *)(uintptr_t)(xi_my + (-1228)))
#define l_4c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1224)))
#define l_4c4 (*(float *)(uintptr_t)(xi_my + (-1220)))
#define l_4c0 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_my + (-1216)))
#define l_480 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1152)))
#define l_47c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1148)))
#define l_478 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1144)))
#define l_474 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1140)))
#define l_470 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1136)))
#define l_46c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1132)))
#define l_468 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1128)))
#define l_464 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1124)))
#define l_460 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1120)))
#define l_45c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1116)))
#define l_458 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1112)))
#define l_454 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1108)))
#define l_450 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1104)))
#define l_44c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1100)))
#define l_448 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1096)))
#define l_444 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1092)))
#define l_440 (*(struct o_n23194 *)(uintptr_t)(xi_my + (-1088)))
#define l_43c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-1024)))
#define l_3f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1008)))
#define l_3ec (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1004)))
#define l_3e8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1000)))
#define l_3e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-996)))
#define l_3e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-992)))
#define l_3dc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-988)))
#define l_3d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-984)))
#define l_3d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-980)))
#define l_3d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-976)))
#define l_3cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-972)))
#define l_3c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-968)))
#define l_3c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-964)))
#define l_3c0 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-960)))
#define l_3b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-944)))
#define l_3ac (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-940)))
#define l_3a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-936)))
#define l_3a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-932)))
#define l_3a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-928)))
#define l_39c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-924)))
#define l_398 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-920)))
#define l_394 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-916)))
#define l_390 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-912)))
#define l_38c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-908)))
#define l_388 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-904)))
#define l_384 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-900)))
#define l_380 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-896)))
#define l_370 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-880)))
#define l_36c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-876)))
#define l_368 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-872)))
#define l_364 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-868)))
#define l_360 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-864)))
#define l_35c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-860)))
#define l_358 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-856)))
#define l_354 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-852)))
#define l_350 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-848)))
#define l_34c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-844)))
#define l_348 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-840)))
#define l_344 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-836)))
#define l_340 (*(struct o_n23194 *)(uintptr_t)(xi_my + (-832)))
#define l_33c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-828)))
#define l_338 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-824)))
#define l_334 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-820)))
#define l_330 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-816)))
#define l_32c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-812)))
#define l_328 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-808)))
#define l_324 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-804)))
#define l_320 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-800)))
#define l_31c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-796)))
#define l_318 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-792)))
#define l_314 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-788)))
#define l_310 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-784)))
#define l_30c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-780)))
#define l_308 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-776)))
#define l_304 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-772)))
#define l_300 (*(struct o_n23194 *)(uintptr_t)(xi_my + (-768)))
#define l_2fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-764)))
#define l_2f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-760)))
#define l_2f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-756)))
#define l_2f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-752)))
#define l_2ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-748)))
#define l_2e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-744)))
#define l_2e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-740)))
#define l_2e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-736)))
#define l_2dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-732)))
#define l_2d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-728)))
#define l_2d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-724)))
#define l_2d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-720)))
#define l_2cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-716)))
#define l_2c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-712)))
#define l_2c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-708)))
#define l_2c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-704)))
#define l_2bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-700)))
#define l_2b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-696)))
#define l_2b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-692)))
#define l_2b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-688)))
#define l_2ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-684)))
#define l_2a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-680)))
#define l_2a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-676)))
#define l_2a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-672)))
#define l_29c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-668)))
#define l_298 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-664)))
#define l_294 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-660)))
#define l_290 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-648)))
#define l_284 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-640)))
#define l_240 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-576)))
#define l_200 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-512)))
#define l_1c0 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-448)))
#define l_180 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-384)))
#define l_140 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-256)))
#define l_c0 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_101d4d90_v623 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_55c;
    float l_558;
    float l_554;
    float l_550;
    struct o_100013c0_t3 l_54c;
    struct o_100013c0_t3 l_548;
    struct o_100013c0_t3 l_544;
    struct o_100013c0_t3 l_540;
    float l_53c;
    float l_538;
    struct o_10179430_v160 *l_534;
    struct o_100384b0_1 *l_530;
    struct o_10179430_v364 *l_52c;
    float l_528;
    uint32_t l_524;
    uintptr_t l_520;
    struct o_10179430_v145 *l_51c;
    float l_518;
    struct o_n22281 l_514;
    struct o_10005a40_v6732 l_4d4;
    struct o_10005a40_v6732 l_4d0;
    float l_4cc;
    struct o_10005a40_v6732 l_4c8;
    float l_4c4;
    struct o_10174ec0_v158 l_4c0;
    struct o_10005a40_v6732 l_480;
    struct o_100013c0_t3 l_47c;
    struct o_100013c0_t3 l_478;
    struct o_100013c0_t3 l_474;
    struct o_100013c0_t3 l_470;
    struct o_10005a40_v6732 l_46c;
    struct o_100013c0_t3 l_468;
    struct o_100013c0_t3 l_464;
    struct o_100013c0_t3 l_460;
    struct o_100013c0_t3 l_45c;
    struct o_10005a40_v6732 l_458;
    struct o_100013c0_t3 l_454;
    struct o_100013c0_t3 l_450;
    struct o_100013c0_t3 l_44c;
    struct o_100013c0_t3 l_448;
    struct o_100013c0_t3 l_444;
    struct o_n23194 l_440;
    struct o_100013c0_t3 l_43c;
    struct o_100013c0_t3 l_438;
    struct o_100013c0_t3 l_434;
    struct o_100013c0_t3 l_430;
    struct o_100013c0_t3 l_42c;
    struct o_100013c0_t3 l_428;
    struct o_100013c0_t3 l_424;
    struct o_100013c0_t3 l_420;
    struct o_100013c0_t3 l_41c;
    struct o_100013c0_t3 l_418;
    struct o_100013c0_t3 l_414;
    struct o_100013c0_t3 l_410;
    struct o_100013c0_t3 l_40c;
    struct o_100013c0_t3 l_408;
    struct o_100013c0_t3 l_404;
    struct o_10111f10_t3 l_400;
    struct o_100013c0_t3 l_3f0;
    struct o_10005a40_v6653 l_3ec;
    struct o_10005a40_v6653 l_3e8;
    struct o_100013c0_t3 l_3e4;
    struct o_100013c0_t3 l_3e0;
    struct o_10005a40_v6653 l_3dc;
    struct o_10005a40_v6653 l_3d8;
    struct o_100013c0_t3 l_3d4;
    struct o_100013c0_t3 l_3d0;
    struct o_100013c0_t3 l_3cc;
    struct o_100013c0_t3 l_3c8;
    struct o_100013c0_t3 l_3c4;
    struct o_1003e0d0_5 l_3c0;
    struct o_10005a40_v6653 l_3b0;
    struct o_10005a40_v6653 l_3ac;
    struct o_100013c0_t3 l_3a8;
    struct o_100013c0_t3 l_3a4;
    struct o_100013c0_t3 l_3a0;
    struct o_100013c0_t3 l_39c;
    struct o_100013c0_t3 l_398;
    struct o_100013c0_t3 l_394;
    struct o_100013c0_t3 l_390;
    struct o_100013c0_t3 l_38c;
    struct o_100013c0_t3 l_388;
    struct o_100013c0_t3 l_384;
    struct o_1003e0d0_5 l_380;
    struct o_100013c0_t3 l_370;
    struct o_100013c0_t3 l_36c;
    struct o_100013c0_t3 l_368;
    struct o_100013c0_t3 l_364;
    struct o_10005a40_v6653 l_360;
    struct o_100013c0_t3 l_35c;
    struct o_10005a40_v6653 l_358;
    struct o_100013c0_t3 l_354;
    struct o_100013c0_t3 l_350;
    struct o_100013c0_t3 l_34c;
    struct o_100013c0_t3 l_348;
    struct o_100013c0_t3 l_344;
    struct o_n23194 l_340;
    struct o_100013c0_t3 l_33c;
    struct o_100013c0_t3 l_338;
    struct o_100013c0_t3 l_334;
    struct o_100013c0_t3 l_330;
    struct o_100013c0_t3 l_32c;
    struct o_100013c0_t3 l_328;
    struct o_100013c0_t3 l_324;
    struct o_100013c0_t3 l_320;
    struct o_100013c0_t3 l_31c;
    struct o_100013c0_t3 l_318;
    struct o_100013c0_t3 l_314;
    struct o_100013c0_t3 l_310;
    struct o_100013c0_t3 l_30c;
    struct o_100013c0_t3 l_308;
    struct o_100013c0_t3 l_304;
    struct o_n23194 l_300;
    struct o_100013c0_t3 l_2fc;
    struct o_100013c0_t3 l_2f8;
    struct o_100013c0_t3 l_2f4;
    struct o_100013c0_t3 l_2f0;
    struct o_100013c0_t3 l_2ec;
    struct o_100013c0_t3 l_2e8;
    struct o_100013c0_t3 l_2e4;
    struct o_100013c0_t3 l_2e0;
    struct o_100013c0_t3 l_2dc;
    struct o_100013c0_t3 l_2d8;
    struct o_100013c0_t3 l_2d4;
    struct o_100013c0_t3 l_2d0;
    struct o_100013c0_t3 l_2cc;
    struct o_100013c0_t3 l_2c8;
    struct o_100013c0_t3 l_2c4;
    struct o_100013c0_t3 l_2c0;
    struct o_100013c0_t3 l_2bc;
    struct o_100013c0_t3 l_2b8;
    struct o_100013c0_t3 l_2b4;
    struct o_100013c0_t3 l_2b0;
    struct o_100013c0_t3 l_2ac;
    struct o_100013c0_t3 l_2a8;
    struct o_100013c0_t3 l_2a4;
    struct o_100013c0_t3 l_2a0;
    struct o_100013c0_t3 l_29c;
    struct o_100013c0_t3 l_298;
    struct o_100013c0_t3 l_294;
    struct o_10005a40_v6732 l_290;
    struct o_10005a40_v6732 l_28c;
    struct o_10005a40_v6732 l_288;
    struct o_100013c0_t3 l_284;
    struct x_YmKeyFrame l_280;
    struct x_YmKeyFrame l_240;
    struct x_YmKeyFrame l_200;
    struct x_YmKeyFrame l_1c0;
    struct x_YmKeyFrame l_180;
    struct x_YmKeyFrame l_140;
    struct x_YmKeyFrame l_100;
    struct x_YmKeyFrame l_c0;
    struct x_YmKeyFrame l_80;
    struct o_101d4d90_v623 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d102;
    double d103;
    double d104;
    double d108;
    double d111;
    double d114;
    double d116;
    double d117;
    double d118;
    double d119;
    double d120;
    double d128;
    double d129;
    double d130;
    double d131;
    double d134;
    double d136;
    double d27;
    double d28;
    double d29;
    double d32;
    double d33;
    double d34;
    double d52;
    double d53;
    double d54;
    double d55;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_518;
    uintptr_t loc_51c;
    uintptr_t loc_520;
    uint32_t loc_524;
    uintptr_t loc_528;
    uintptr_t loc_530;
    uintptr_t loc_534;
    uint32_t loc_538;
    double loc_538_f;
    uint32_t loc_53c;
    double loc_53c_f;
    uintptr_t t1;
    uint32_t t10;
    struct o_10179430_v364 *t100;
    uintptr_t t101;
    uintptr_t t105;
    struct o_10179430_v364 *t106;
    uintptr_t t107;
    uintptr_t t109;
    uintptr_t t11;
    struct x_YmKeyFrame *t110;
    struct x_YmKeyFrame *t112;
    uintptr_t t113;
    uintptr_t t115;
    uintptr_t t12;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    struct o_10179430_v160 *t125;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t t13;
    uint32_t t132;
    uint32_t t133;
    uint32_t t135;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uint32_t t143;
    uintptr_t t144;
    uintptr_t t145;
    struct o_10179430_v534 *t146;
    uintptr_t t147;
    uint32_t t148;
    struct o_10179430_v545 *t149;
    uintptr_t t15;
    uintptr_t t150;
    struct o_10179430_v525 *t151;
    uint32_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uint32_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uint32_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uint32_t t167;
    uintptr_t t168;
    struct o_10179430_v697 *t169;
    struct o_10179430_v145 *t17;
    uintptr_t t170;
    uintptr_t t171;
    uint32_t t172;
    uintptr_t t173;
    struct o_10179430_v635 *t174;
    uintptr_t t175;
    uintptr_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    struct o_10179430_v160 *t18;
    uint32_t t180;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_10177d00_t3 *t6;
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
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    struct o_10179430_v364 *t98;
    uintptr_t t99;
    double x0;
    double x1;
    l_540.f_0 = in_ebx;
    l_544.f_0 = in_ebp;
    l_548.f_0 = in_esi;
    l_54c.f_0 = in_edi;
    l_52c = (struct o_10179430_v364 *)self;
    t1 = arg_0x4->f_3_1;
    *(uint32_t *)&l_528 = (uint32_t)t1;
    if (((int32_t)arg_0x4->f_3_1) < 27)
    {
        loc_528 = t1;
    }
    else
    {
        loc_528 = t1;
        t2 = ((((((uint32_t)arg_0x4->f_2_1) << 8u) | arg_0x4->f_1_1) << 8u) | arg_0x4->f_0_1) - 8u;
        l_534 = (struct o_10179430_v160 *)t2;
        l_524 = 0u;
        if (((int32_t)t2) <= 0)
        {
            goto L_101794e3;
        }
        edx = 0u;
        ebx = *(uint8_t *)((uintptr_t)(&g_10376fef) - (intptr_t)(int32_t)arg_0x4->f_7_1);
        esi = 0u;
        loc_534 = t2;
        loc_524 = 0u;
    L_1017948d:;
        t3 = ((uint32_t)ebx + ((uint32_t)edx)) + 1u;
        *(uint32_t *)&l_518 = (uint32_t)t3;
        if (!((uint32_t)ebx & 1u))
        {
            eax = (((uint32_t)(((int32_t)((uint8_t)ebx)) >> 4u)) & 7u) + 0x10u;
            edx = ((uint32_t)edx) + 1u;
            ebx = t3;
        }
        else
        {
            eax = (((uint32_t)(((int32_t)((uint8_t)ebx)) >> 4u)) & 7u) + 0x10u;
            edx = ((uint32_t)edx) + 1u;
            ebx = t3;
            loc_518 = t3;
            if (((int32_t)(((uint32_t)eax) + ((uint32_t)esi))) < ((int32_t)loc_534))
            {
                if (((int32_t)((uint32_t)eax)) > 0)
                {
                    ecx = 0u;
                    esi = (uintptr_t)(((unsigned char *)arg_0x4 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
                L_101794bf:;
                    t4 = *(uint8_t *)(ecx + esi);
                    *(uint8_t *)(ecx + esi) = (uint8_t)((uint8_t)(~t4));
                    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((uint32_t)eax)))
                    {
                        ecx = (uint32_t)ecx + 1u;
                        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(~t4));
                        goto L_101794bf;
                    }
                    ebx = loc_518;
                    esi = loc_524;
                }
            }
        }
        l_524 = (uint32_t)(((uint32_t)eax) + ((uint32_t)esi));
        if (((int32_t)(((uint32_t)eax) + ((uint32_t)esi))) < ((int32_t)loc_534))
        {
            loc_524 = ((uint32_t)eax) + ((uint32_t)esi);
            esi = ((uint32_t)eax) + ((uint32_t)esi);
            goto L_1017948d;
        }
    }
L_101794e3:;
    t5 = arg_0x4->f_1c_1;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x58, 0xb0) + ((int32_t)((uint32_t)self->a_14[2].f_4_4)) * XI_BY(4, 8)) = (uintptr_t)arg_0x4;
    t6 = (struct o_10177d00_t3 *)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)self->a_14[2].f_4_4)) * XI_BY(120, 240)));
    l_51c = (struct o_10179430_v145 *)t6;
    *(uintptr_t *)((unsigned char *)t6) = (uint32_t)(t5 + 1u);
    *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x8, 0x10)) = (uintptr_t)arg_0x4;
    *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x5c, 0xb8)) = (uintptr_t)arg_0x8;
    t7 = arg_0x4->f_c_1;
    *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x10, 0x20)) = t7;
    t8 = arg_0x4->f_d_1;
    *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x14, 0x28)) = t8;
    t9 = arg_0x4->f_e_1;
    *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x18, 0x30)) = t9;
    t10 = arg_0x4->f_f_1;
    *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x1c, 0x38)) = t10;
    t11 = arg_0x4->f_4_4;
    *(struct o_10028e50_v10 **)((unsigned char *)t6 + XI_BY(0x64, 0xc8)) = 0;
    *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x24, 0x48)) = (uint32_t)((uint32_t)t11 & 0xffffffu);
    if (arg_0x4->f_18 == 0)
    {
        esi = (uintptr_t)t6;
        loc_51c = (uintptr_t)t6;
    }
    else
    {
        eax = arg_0x4->f_18;
        edx = t9;
        esi = (uintptr_t)t6;
        loc_51c = (uintptr_t)t6;
        if (((int32_t)loc_528) >= 18)
        {
            *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
            *(struct o_10028e50_v10 **)((unsigned char *)((struct o_10177d00_t3 *)esi) + XI_BY(0x64, 0xc8)) = (struct o_10028e50_v10 *)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
            (VCalibrate2_es_anmo_inner_step_c((struct o_1017a6d0_0 *)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))), (uint32_t)(*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
            loc_528 = *(uint32_t *)&l_528;
            loc_51c = (uintptr_t)l_51c;
        }
    }
    *(uint32_t *)&l_550 = 4u;
    l_530 = (struct o_100384b0_1 *)(&arg_0x4->a_20[0]);
    t12 = ((struct o_10179430_v100 *)esi)->f_24 * 0x16cu;
    *(uint32_t *)&l_554 = (uint32_t)t12;
    t13 = (XI_AT(-1368) Mem_AllocObject(((struct o_10179430_v100 *)esi)->f_24 * 5u, t12, 4u, ((struct o_10179430_v100 *)esi)->f_24 * 0x2du, out_ecx, out_edx));
    t14 = ((struct o_10179430_v100 *)esi)->f_24;
    ((struct o_10179430_v100 *)esi)->f_28 = t13;
    l_520 = t13;
    l_524 = 0u;
    edi = t13;
    eax = 0u;
    ecx = (t14 * 0x16cu) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (t14 * 0x16cu) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((int32_t)((struct o_10179430_v100 *)esi)->f_24) <= 0)
    {
        edx = t14 * 0x16cu;
    }
    else
    {
        loc_520 = t13;
        l_47c.f_0 = 0u;
        l_478.f_0 = 0u;
        l_474.f_0 = 0u;
        l_470.f_0 = 0u;
        l_468.f_0 = 0u;
        l_464.f_0 = 0u;
        l_460.f_0 = 0u;
        l_45c.f_0 = 0u;
        l_454.f_0 = 0u;
        l_450.f_0 = 0u;
        l_44c.f_0 = 0u;
        l_448.f_0 = 0u;
        l_444.f_0 = 0x3f800000u;
        l_400.f_0 = 0x3f800000u;
        ((struct o_100013c0_t3 *)&l_400.f_4)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_400.p_8)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_400.p_c)->f_0 = 0u;
        l_3f0.f_0 = 0u;
        l_3e4.f_0 = 0u;
        l_3e0.f_0 = 0u;
        l_3d4.f_0 = 0u;
        l_3d0.f_0 = 0u;
        l_3cc.f_0 = 0u;
        l_3c8.f_0 = 0u;
        l_3c4.f_0 = 0x3f800000u;
        ((struct o_100013c0_t3 *)&l_380.p_4)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_380.p_c)->f_0 = 0u;
        l_370.f_0 = 0u;
        l_36c.f_0 = 0x3f800000u;
        l_368.f_0 = 0u;
        l_364.f_0 = 0u;
        l_35c.f_0 = 0u;
        l_354.f_0 = 0u;
        l_350.f_0 = 0u;
        l_34c.f_0 = 0u;
        l_348.f_0 = 0u;
        l_344.f_0 = 0x3f800000u;
        ((struct o_100013c0_t3 *)&l_3c0.p_8)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_3c0.p_c)->f_0 = 0u;
        l_3a8.f_0 = 0u;
        l_3a4.f_0 = 0u;
        l_3a0.f_0 = 0u;
        l_39c.f_0 = 0u;
        l_398.f_0 = 0x3f800000u;
        l_394.f_0 = 0u;
        l_390.f_0 = 0u;
        l_38c.f_0 = 0u;
        l_388.f_0 = 0u;
        l_384.f_0 = 0x3f800000u;
        l_2c0.f_0 = 0x3f800000u;
        l_2bc.f_0 = 0u;
        l_2b8.f_0 = 0u;
        l_2b4.f_0 = 0u;
        l_2b0.f_0 = 0u;
        l_2ac.f_0 = 0x3f800000u;
        l_2a8.f_0 = 0u;
        l_2a4.f_0 = 0u;
        l_2a0.f_0 = 0u;
        l_29c.f_0 = 0u;
        l_298.f_0 = 0x3f800000u;
        l_294.f_0 = 0u;
        l_284.f_0 = 0x3f800000u;
        t15 = (uintptr_t)(&l_530->p_10);
        l_534 = (struct o_10179430_v160 *)t15;
        ebp = (uint32_t)loc_520 + 0x3cu;
        loc_524 = 0u;
        loc_534 = t15;
        loc_530 = (uintptr_t)l_530;
    L_1017986e:;
        if (((int32_t)(*(uint32_t *)&l_528)) < 27)
        {
            esi = (uintptr_t)((struct o_100384b0_1 *)loc_530);
        }
        else
        {
            esi = (uintptr_t)((struct o_100384b0_1 *)loc_530);
            eax = 0u;
            ebx = 0u;
        L_1017987d:;
            t16 = *(uint8_t *)(eax + esi);
            *(uint8_t *)(eax + esi) = (uint8_t)((uint8_t)(t16 ^ 0x55u));
            if (((int32_t)((uint32_t)eax + 1u)) < 16)
            {
                eax = (uint32_t)eax + 1u;
                ebx = (((uint32_t)ebx) & 0xffffff00u) | (t16 ^ 0x55u);
                goto L_1017987d;
            }
        }
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)((struct o_100384b0_1 *)esi);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)((struct o_10179430_v144 *)loc_520);
        t17 = l_51c;
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)t17;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-1372) VCalibrate2_es_anmo_inner_step((uintptr_t)l_52c, (uintptr_t)t17, (struct o_1017af80_2 *)((struct o_10179430_v144 *)loc_520), ((struct o_100384b0_1 *)esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
        }
        t18 = l_534;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-8].f_0_4 = *(uint32_t *)&t18->f_0;
        t19 = *(uint32_t *)&t18->f_4;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-7].f_0_4 = (uint32_t)t19;
        t20 = *(uint32_t *)&t18->f_8;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-6].f_0_4 = (uint32_t)t20;
        t21 = *(uint32_t *)&t18->f_c;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-5].f_0_4 = (uint32_t)t21;
        t22 = *(uint32_t *)&t18->f_10;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-4].f_0_4 = (uint32_t)t22;
        t23 = *(uint32_t *)&t18->f_14;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-3].f_0_4 = (uint32_t)t23;
        t24 = *(uint32_t *)&t18->f_18;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-2].f_0_4 = (uint32_t)t24;
        t25 = *(uint32_t *)&t18->f_1c;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-1].f_0_4 = (uint32_t)t25;
        t26 = *(uint32_t *)&t18->f_20;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)->f_0_4 = (uint32_t)t26;
        d27 = xi_fr(0x27fu, ((double)t18->f_0) - ((double)g_1033677c));
        if (!(d27 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)t26 & 0xffff0000u) | ((uint16_t)xi_fsw(d27, (double)g_103295d8, 0u, 1u, 0u));
            ecx = (uintptr_t)t18;
            edx = (uintptr_t)((((struct o_10179430_v159 *)ebp) + (-2)));
            ebx = (uintptr_t)((((struct o_10179430_v159 *)ebp) + (-2)));
            edi = (uintptr_t)((((struct o_10179430_v159 *)ebp) + (-5)));
            x0 = d27;
        }
        else
        {
            eax = ((uint32_t)t26 & 0xffff0000u) | ((uint16_t)xi_fsw(d27, (double)g_103295d8, 0u, 1u, 0u));
            ecx = (uintptr_t)t18;
            edx = (uintptr_t)((((struct o_10179430_v159 *)ebp) + (-2)));
            ebx = (uintptr_t)((((struct o_10179430_v159 *)ebp) + (-2)));
            edi = (uintptr_t)((((struct o_10179430_v159 *)ebp) + (-5)));
            x0 = d27;
            x0 = -x0;
        }
        d28 = xi_fr(0x27fu, ((double)((struct o_10179430_v196 *)ecx)->f_4) - ((double)g_10336778));
        if (!(d28 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_103295d8, 0u, 2u, 0u));
            x1 = d28;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_103295d8, 0u, 2u, 0u));
            x1 = d28;
            x1 = -x1;
        }
        l_53c = (float)((float)((double)((float)x1)));
        d29 = xi_fr(0x27fu, ((double)((struct o_10179430_v196 *)ecx)->f_8) - ((double)g_10336774));
        if (!(d29 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, 0u, 2u, 0u));
            loc_53c_f = (double)((float)x1);
            x1 = d29;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, 0u, 2u, 0u));
            loc_53c_f = (double)((float)x1);
            x1 = d29;
            x1 = -x1;
        }
        l_538 = (float)((float)((double)((float)x1)));
        if (l_52c->a_14[2].f_8_4 == 0xd5u)
        {
            ecx = (uintptr_t)l_52c;
            loc_538_f = (double)((float)x1);
            if (x0 < ((double)g_1032a3e0))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a3e0, 0u, 0u, 0u));
                if (loc_53c_f < ((double)g_1032a3e0))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_53c_f, (double)g_1032a3e0, 0u, 0u, 0u));
                    if (loc_538_f < ((double)g_1032a3e0))
                    {
                        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_538_f, (double)g_1032a3e0, 0u, 0u, 0u));
                        *(uint32_t *)&l_550 = 7u;
                        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&g_10377888);
                        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)((struct o_100384b0_1 *)esi);
                        *out_eax = (uint32_t)eax;
                        t30 = (uint32_t)fn_10312980((struct x_menu_conf1 *)((struct o_100384b0_1 *)esi), (void *)(&g_10377888), 7u, in_df);
                        if (t30 == 0u)
                        {
                            ((struct o_10179430_v159 *)ebp)[-12].f_2_1 = (uint8_t)1u;
                        }
                    }
                }
            }
        }
        l_480.f_0 = *((uintptr_t *)ebx);
        t31 = *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-1].f_0_4;
        l_46c.f_0 = t31;
        l_458.f_0 = *(uint32_t *)&((struct o_10179430_v159 *)ebp)->f_0_4;
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)(&l_480);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_514);
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)(&l_514);
        l_514.f_0 = 0x3f800000u;
        *(&l_514.a_4[0]) = 0u;
        *(&l_514.a_4[1]) = 0u;
        *(&l_514.a_4[2]) = 0u;
        *(&l_514.a_4[3]) = 0u;
        *(&l_514.a_4[4]) = 0x3f800000u;
        *(&l_514.a_4[5]) = 0u;
        *(&l_514.a_4[6]) = 0u;
        *(&l_514.a_4[7]) = 0u;
        *(&l_514.a_4[8]) = 0u;
        *(&l_514.a_4[9]) = 0x3f800000u;
        *(&l_514.a_4[10]) = 0u;
        *(&l_514.a_4[11]) = 0u;
        *(&l_514.a_4[12]) = 0u;
        *(&l_514.a_4[13]) = 0u;
        *(&l_514.a_4[14]) = 0x3f800000u;
        dbg_draw((struct o_1016c060_0 *)(&l_514), (uintptr_t)(&l_480), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_514), pnx_callee_st, &pnx_callee_top, 0x27fu);
        l_4d4.f_0 = *((uintptr_t *)edi);
        *(uint32_t *)&l_53c = 0u;
        d32 = xi_fr(0x27fu, cos(cow_bits2f((uint32_t)(*((uintptr_t *)edi)))));
        l_3ec.f_0 = (float)((float)((double)((float)d32)));
        d33 = xi_fr(0x27fu, sin(cow_bits2f((uint32_t)(*((uintptr_t *)edi)))));
        l_3e8.f_0 = (float)((float)((double)((float)d33)));
        l_3dc.f_0 = (float)((float)((double)((float)(-d33))));
        l_3d8.f_0 = (float)((float)((double)((float)d32)));
        loc_53c = 0u;
    L_10179a80:;
        *(uint32_t *)&l_538 = 4u;
        ebx = (uintptr_t)(((unsigned char *)&l_514 + ((int32_t)loc_53c) * XI_BY(1, 5)));
        esi = (uintptr_t)(((unsigned char *)&l_300 + ((int32_t)loc_53c)));
        edi = (uintptr_t)(&l_400);
        loc_538 = 4u;
    L_10179a9e:;
        d34 = (double)g_103295d8;
        *(uint32_t *)&(*((float *)esi)) = 0u;
        eax = (uintptr_t)((struct o_10003710_v59 *)edi);
        ecx = (uintptr_t)((struct o_10001520_v178 *)ebx);
        edx = 4u;
        x0 = d34;
    L_10179ab3:;
        if (((uint32_t)edx) != 1u)
        {
            edx = ((uint32_t)edx) - 1u;
            x0 = xi_fr(0x27fu, x0 + xi_fr(0x27fu, ((double)((struct o_10045800_v30 *)eax)->f_0) * ((double)(*((float *)ecx)))));
            eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
            ecx = (uintptr_t)(((float *)ecx) + (1));
            goto L_10179ab3;
        }
        x0 = xi_fr(0x27fu, x0 + xi_fr(0x27fu, ((double)((struct o_10045800_v30 *)eax)->f_0) * ((double)(*((float *)ecx)))));
        *((float *)esi) = (float)((float)x0);
        *(uint32_t *)&l_538 = (uint32_t)(loc_538 - 1u);
        if (loc_538 != 1u)
        {
            esi = (uintptr_t)(((float *)esi) + (1));
            edi = (uintptr_t)(&((struct o_10003710_v59 *)edi)->f_4);
            loc_538 = loc_538 - 1u;
            goto L_10179a9e;
        }
        *(uint32_t *)&l_53c = (uint32_t)(loc_53c + 0x10u);
        if (((int32_t)(loc_53c + 0x10u)) < 64)
        {
            loc_53c = loc_53c + 0x10u;
            goto L_10179a80;
        }
        t35 = l_2fc.f_0;
        *(&l_514.a_4[0]) = t35;
        t36 = l_2f0.f_0;
        *(&l_514.a_4[3]) = t36;
        t37 = l_2e4.f_0;
        *(&l_514.a_4[6]) = t37;
        t38 = l_2d8.f_0;
        *(&l_514.a_4[9]) = t38;
        t39 = l_2cc.f_0;
        *(&l_514.a_4[12]) = t39;
        t40 = *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-4].f_0_4;
        l_4d0.f_0 = t40;
        t41 = l_300.f_0;
        l_514.f_0 = t41;
        t42 = l_2f8.f_0;
        *(&l_514.a_4[1]) = t42;
        t43 = l_2f4.f_0;
        *(&l_514.a_4[2]) = t43;
        t44 = l_2ec.f_0;
        *(&l_514.a_4[4]) = t44;
        t45 = l_2e8.f_0;
        *(&l_514.a_4[5]) = t45;
        t46 = l_2e0.f_0;
        *(&l_514.a_4[7]) = t46;
        t47 = l_2dc.f_0;
        *(&l_514.a_4[8]) = t47;
        t48 = l_2d4.f_0;
        *(&l_514.a_4[10]) = t48;
        t49 = l_2d0.f_0;
        *(&l_514.a_4[11]) = t49;
        t50 = l_2c8.f_0;
        *(&l_514.a_4[13]) = t50;
        t51 = l_2c4.f_0;
        *(&l_514.a_4[14]) = t51;
        *(uint32_t *)&l_53c = 0u;
        d52 = (double)((float)xi_fr(0x27fu, cos(cow_bits2f((uint32_t)t40))));
        l_380.f_0 = (float)((float)d52);
        d53 = xi_fr(0x27fu, sin(cow_bits2f((uint32_t)t40)));
        ((struct o_10005a40_v6653 *)&l_380.p_8)->f_0 = (float)((float)((double)((float)(-d53))));
        l_360.f_0 = (float)((float)((double)((float)d53)));
        d54 = (double)((float)xi_fr(0x27fu, cos(cow_bits2f((uint32_t)t40))));
        l_358.f_0 = (float)((float)d54);
        loc_53c = 0u;
    L_10179bd0:;
        *(uint32_t *)&l_538 = 4u;
        ebx = (uintptr_t)(((unsigned char *)&l_514 + ((int32_t)loc_53c) * XI_BY(1, 5)));
        esi = (uintptr_t)(((unsigned char *)&l_440 + ((int32_t)loc_53c)));
        edi = (uintptr_t)(&l_380);
        loc_538 = 4u;
    L_10179bee:;
        d55 = (double)g_103295d8;
        *(uint32_t *)&(*((float *)esi)) = 0u;
        eax = (uintptr_t)((struct o_10003710_v59 *)edi);
        ecx = (uintptr_t)((struct o_10001520_v178 *)ebx);
        edx = 4u;
        x0 = d55;
    L_10179c03:;
        if (((uint32_t)edx) != 1u)
        {
            edx = ((uint32_t)edx) - 1u;
            x0 = xi_fr(0x27fu, x0 + xi_fr(0x27fu, ((double)((struct o_10045800_v30 *)eax)->f_0) * ((double)(*((float *)ecx)))));
            eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
            ecx = (uintptr_t)(((float *)ecx) + (1));
            goto L_10179c03;
        }
        x0 = xi_fr(0x27fu, x0 + xi_fr(0x27fu, ((double)((struct o_10045800_v30 *)eax)->f_0) * ((double)(*((float *)ecx)))));
        *((float *)esi) = (float)((float)x0);
        *(uint32_t *)&l_538 = (uint32_t)(loc_538 - 1u);
        if (loc_538 != 1u)
        {
            esi = (uintptr_t)(((float *)esi) + (1));
            edi = (uintptr_t)(&((struct o_10003710_v59 *)edi)->f_4);
            loc_538 = loc_538 - 1u;
            goto L_10179bee;
        }
        *(uint32_t *)&l_53c = (uint32_t)(loc_53c + 0x10u);
        if (((int32_t)(loc_53c + 0x10u)) < 64)
        {
            loc_53c = loc_53c + 0x10u;
            goto L_10179bd0;
        }
        t56 = l_43c.f_0;
        *(&l_514.a_4[0]) = t56;
        t57 = l_430.f_0;
        *(&l_514.a_4[3]) = t57;
        t58 = l_424.f_0;
        *(&l_514.a_4[6]) = t58;
        t59 = l_418.f_0;
        *(&l_514.a_4[9]) = t59;
        t60 = l_40c.f_0;
        *(&l_514.a_4[12]) = t60;
        t61 = *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-3].f_0_4;
        l_4c8.f_0 = t61;
        t62 = l_440.f_0;
        l_514.f_0 = t62;
        t63 = l_438.f_0;
        *(&l_514.a_4[1]) = t63;
        t64 = l_434.f_0;
        *(&l_514.a_4[2]) = t64;
        t65 = l_42c.f_0;
        *(&l_514.a_4[4]) = t65;
        t66 = l_428.f_0;
        *(&l_514.a_4[5]) = t66;
        t67 = l_420.f_0;
        *(&l_514.a_4[7]) = t67;
        t68 = l_41c.f_0;
        *(&l_514.a_4[8]) = t68;
        t69 = l_414.f_0;
        *(&l_514.a_4[10]) = t69;
        t70 = l_410.f_0;
        *(&l_514.a_4[11]) = t70;
        t71 = l_408.f_0;
        *(&l_514.a_4[13]) = t71;
        t72 = l_404.f_0;
        *(&l_514.a_4[14]) = t72;
        *(uint32_t *)&l_53c = 0u;
        d73 = (double)((float)xi_fr(0x27fu, cos(cow_bits2f((uint32_t)t61))));
        l_3c0.f_0 = (float)((float)d73);
        d74 = (double)((float)xi_fr(0x27fu, sin(cow_bits2f((uint32_t)t61))));
        ((struct o_10005a40_v6653 *)&l_3c0.p_4)->f_0 = (float)((float)d74);
        d75 = (double)((float)(-xi_fr(0x27fu, sin(cow_bits2f((uint32_t)t61)))));
        l_3b0.f_0 = (float)((float)d75);
        d76 = (double)((float)xi_fr(0x27fu, cos(cow_bits2f((uint32_t)t61))));
        l_3ac.f_0 = (float)((float)d76);
        loc_53c = 0u;
    L_10179d27:;
        *(uint32_t *)&l_538 = 4u;
        ebx = (uintptr_t)(((unsigned char *)&l_514 + ((int32_t)loc_53c) * XI_BY(1, 5)));
        esi = (uintptr_t)(((unsigned char *)&l_340 + ((int32_t)loc_53c)));
        edi = (uintptr_t)(&l_3c0);
        loc_538 = 4u;
    L_10179d45:;
        d77 = (double)g_103295d8;
        *(uint32_t *)&(*((float *)esi)) = 0u;
        eax = (uintptr_t)((struct o_10003710_v59 *)edi);
        ecx = (uintptr_t)((struct o_10001520_v178 *)ebx);
        edx = 4u;
        x0 = d77;
    L_10179d5a:;
        if (((uint32_t)edx) != 1u)
        {
            edx = ((uint32_t)edx) - 1u;
            x0 = xi_fr(0x27fu, x0 + xi_fr(0x27fu, ((double)((struct o_10045800_v30 *)eax)->f_0) * ((double)(*((float *)ecx)))));
            eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
            ecx = (uintptr_t)(((float *)ecx) + (1));
            goto L_10179d5a;
        }
        x0 = xi_fr(0x27fu, x0 + xi_fr(0x27fu, ((double)((struct o_10045800_v30 *)eax)->f_0) * ((double)(*((float *)ecx)))));
        *((float *)esi) = (float)((float)x0);
        *(uint32_t *)&l_538 = (uint32_t)(loc_538 - 1u);
        if (loc_538 != 1u)
        {
            esi = (uintptr_t)(((float *)esi) + (1));
            edi = (uintptr_t)(&((struct o_10003710_v59 *)edi)->f_4);
            loc_538 = loc_538 - 1u;
            goto L_10179d45;
        }
        *(uint32_t *)&l_53c = (uint32_t)(loc_53c + 0x10u);
        if (((int32_t)(loc_53c + 0x10u)) < 64)
        {
            loc_53c = loc_53c + 0x10u;
            goto L_10179d27;
        }
        t78 = l_340.f_0;
        l_514.f_0 = t78;
        t79 = l_33c.f_0;
        *(&l_514.a_4[0]) = t79;
        t80 = l_338.f_0;
        *(&l_514.a_4[1]) = t80;
        t81 = l_334.f_0;
        *(&l_514.a_4[2]) = t81;
        t82 = l_330.f_0;
        *(&l_514.a_4[3]) = t82;
        t83 = l_32c.f_0;
        *(&l_514.a_4[4]) = t83;
        t84 = l_328.f_0;
        *(&l_514.a_4[5]) = t84;
        t85 = l_324.f_0;
        *(&l_514.a_4[6]) = t85;
        t86 = l_320.f_0;
        *(&l_514.a_4[7]) = t86;
        t87 = l_31c.f_0;
        *(&l_514.a_4[8]) = t87;
        t88 = l_318.f_0;
        *(&l_514.a_4[9]) = t88;
        t89 = l_314.f_0;
        *(&l_514.a_4[10]) = t89;
        t90 = l_310.f_0;
        *(&l_514.a_4[11]) = t90;
        t91 = l_30c.f_0;
        *(&l_514.a_4[12]) = t91;
        t92 = l_308.f_0;
        *(&l_514.a_4[13]) = t92;
        t93 = l_304.f_0;
        *(&l_514.a_4[14]) = t93;
        t94 = *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-8].f_0_4;
        l_290.f_0 = t94;
        t95 = *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-7].f_0_4;
        l_28c.f_0 = t95;
        t96 = *(uint32_t *)&((struct o_10179430_v159 *)ebp)[-6].f_0_4;
        l_288.f_0 = t96;
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)(&l_2c0);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_514);
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)((((struct o_10179430_v159 *)ebp) + (1)));
        *out_eax = (uintptr_t)(&l_514);
        t97 = dbg_draw((struct o_1016c060_0 *)((((struct o_10179430_v159 *)ebp) + (1))), (uintptr_t)(&l_2c0), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_514), pnx_callee_st, &pnx_callee_top, 0x27fu);
        t98 = l_52c;
        t99 = l_520;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[72].f_0_4 = 0u;
        ((struct o_10179430_v159 *)ebp)[70].f_0_2 = (uint16_t)0u;
        *(uint32_t *)&l_550 = (uint32_t)t99;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[71].f_0_4 = 0u;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[73].f_0_4 = 0u;
        *out_ecx = (uintptr_t)t98;
        *out_edx = t99;
        VCalibrate2_es_anmo_inner_step_b((struct o_1017a710_0 *)t99, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t100 = ((struct o_10179430_v364 *)(*out_ecx));
        t101 = (*out_edx);
        ((struct o_100013c0_t3 *)&l_4c0.p_38)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_34)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_30)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_2c)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_24)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_20)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_1c)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_18)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_10)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_c)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_8)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_4)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_4c0.p_3c)->f_0 = 0x3f800000u;
        ((struct o_100013c0_t3 *)&l_4c0.p_28)->f_0 = 0x3f800000u;
        ((struct o_100013c0_t3 *)&l_4c0.p_14)->f_0 = 0x3f800000u;
        l_4c0.f_0 = 0x3f800000u;
        d102 = (double)((float)(-((double)((struct o_10179430_v159 *)ebp)[-6].f_0_4)));
        l_550 = (float)((float)d102);
        d103 = (double)((float)(-((double)((struct o_10179430_v159 *)ebp)[-7].f_0_4)));
        l_554 = (float)((float)d103);
        d104 = (double)((float)(-((double)((struct o_10179430_v159 *)ebp)[-8].f_0_4)));
        l_558 = (float)((float)d104);
        l_55c.f_0 = (uintptr_t)(&l_200);
        *out_eax = (uintptr_t)(&l_200);
        *out_ecx = (uintptr_t)t100;
        *out_edx = t101;
        t105 = XI_CALL_AT(-1356, (uintptr_t)c_102d79c3, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_200), (uintptr_t)cow_f2bits(d104), (uintptr_t)cow_f2bits(d103), (uintptr_t)cow_f2bits(d102));
        t106 = ((struct o_10179430_v364 *)(*out_ecx));
        t107 = (*out_edx);
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)t106;
        d108 = (double)((float)(-((double)((struct o_10179430_v159 *)ebp)[-3].f_0_4)));
        l_550 = (float)((float)d108);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_100);
        *out_ecx = (uintptr_t)(&l_100);
        t109 = XI_CALL_AT(-1356, (uintptr_t)c_102d7b9f, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_100), (uintptr_t)cow_f2bits(d108));
        t110 = ((struct x_YmKeyFrame *)(*out_ecx));
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)t110;
        d111 = (double)((float)(-((double)((struct o_10179430_v159 *)ebp)[-4].f_0_4)));
        l_550 = (float)((float)d111);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_80);
        *out_ecx = (uintptr_t)t110;
        *out_edx = (uintptr_t)(&l_80);
        XI_CALL_AT(-1356, (uintptr_t)c_102d7b02, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_80), (uintptr_t)cow_f2bits(d111));
        t112 = ((struct x_YmKeyFrame *)(*out_ecx));
        t113 = (*out_edx);
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)t112;
        d114 = (double)((float)(-((double)((struct o_10179430_v159 *)ebp)[-5].f_0_4)));
        l_550 = (float)((float)d114);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_1c0);
        *out_eax = (uintptr_t)(&l_1c0);
        t115 = XI_CALL_AT(-1356, (uintptr_t)c_102d7a66, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_1c0), (uintptr_t)cow_f2bits(d114));
        d116 = (double)((struct o_10179430_v159 *)ebp)[-2].f_0_4;
        if (d116 == ((double)g_103295d8))
        {
            eax = ((uint32_t)t115 & 0xffff0000u) | ((uint16_t)xi_fsw(d116, (double)g_103295d8, 0u, 0u, 0u));
            *(uint32_t *)&l_518 = 0x3f800000u;
        }
        else
        {
            eax = ((uint32_t)t115 & 0xffff0000u) | ((uint16_t)xi_fsw(d116, (double)g_103295d8, 0u, 0u, 0u));
            d117 = xi_fr(0x27fu, ((double)g_1032961c) / ((double)((struct o_10179430_v159 *)ebp)[-2].f_0_4));
            l_518 = (float)((float)((double)((float)d117)));
        }
        d118 = (double)((struct o_10179430_v159 *)ebp)[-1].f_0_4;
        if (d118 == ((double)g_103295d8))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d118, (double)g_103295d8, 0u, 0u, 0u));
            *(uint32_t *)&l_4c4 = 0x3f800000u;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d118, (double)g_103295d8, 0u, 0u, 0u));
            d119 = xi_fr(0x27fu, ((double)g_1032961c) / ((double)((struct o_10179430_v159 *)ebp)[-1].f_0_4));
            l_4c4 = (float)((float)((double)((float)d119)));
        }
        if (((double)((struct o_10179430_v159 *)ebp)->f_0_4) == ((double)g_103295d8))
        {
            *(uint32_t *)&l_4cc = 0x3f800000u;
        }
        else
        {
            d120 = xi_fr(0x27fu, ((double)g_1032961c) / ((double)((struct o_10179430_v159 *)ebp)->f_0_4));
            l_4cc = (float)((float)((double)((float)d120)));
        }
        t121 = *(uint32_t *)&l_4cc;
        *(uint32_t *)&l_550 = (uint32_t)t121;
        t122 = *(uint32_t *)&l_4c4;
        *(uint32_t *)&l_554 = (uint32_t)t122;
        t123 = *(uint32_t *)&l_518;
        *(uint32_t *)&l_558 = (uint32_t)t123;
        l_55c.f_0 = (uintptr_t)(&l_c0);
        XI_CALL_AT(-1356, (uintptr_t)c_102d7913, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_c0), (uintptr_t)t123, (uintptr_t)t122, (uintptr_t)t121);
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)(&l_200);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_4c0);
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)(&l_280);
        XI_CALL_AT(-1356, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_280), (uintptr_t)(&l_4c0), (uintptr_t)(&l_200));
        esi = (uintptr_t)(&l_280);
        edi = (uintptr_t)(&l_4c0);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)(&l_100);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_4c0);
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)(&l_180);
        XI_CALL_AT(-1356, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_180), (uintptr_t)(&l_4c0), (uintptr_t)(&l_100));
        esi = (uintptr_t)(&l_180);
        edi = (uintptr_t)(&l_4c0);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)(&l_80);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_4c0);
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)(&l_240);
        XI_CALL_AT(-1356, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_240), (uintptr_t)(&l_4c0), (uintptr_t)(&l_80));
        esi = (uintptr_t)(&l_240);
        edi = (uintptr_t)(&l_4c0);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)(&l_1c0);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_4c0);
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)(&l_140);
        XI_CALL_AT(-1356, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_140), (uintptr_t)(&l_4c0), (uintptr_t)(&l_1c0));
        esi = (uintptr_t)(&l_140);
        edi = (uintptr_t)(&l_4c0);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)(&l_c0);
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&l_4c0);
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)(&l_40);
        *out_edx = (uintptr_t)(&l_c0);
        XI_CALL_AT(-1356, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_40), (uintptr_t)(&l_4c0), (uintptr_t)(&l_c0));
        t124 = (*out_edx);
        ((struct o_10179430_v159 *)ebp)[-13].f_0_1 = (uint8_t)2u;
        esi = (uintptr_t)(&l_40);
        edi = (uintptr_t)((((struct o_10179430_v159 *)ebp) + (17)));
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t125 = l_534;
        t126 = l_534->f_37;
        ((struct o_10179430_v159 *)ebp)[-12].f_1_1 = (uint8_t)((uint8_t)t126);
        t127 = *(uint32_t *)&t125->f_24;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[33].f_0_4 = (uint32_t)t127;
        d128 = (double)t125->f_28;
        ((struct o_10179430_v159 *)ebp)[35].f_0_4 = (float)((float)xi_fr(0x27fu, d128 * d128));
        d129 = (double)t125->f_28;
        d130 = (double)t125->f_2c;
        if ((xi_fsw(d129, d130, 0u, 0u, 0u) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d129, d130, 0u, 0u, 0u) & 0x4100u;
            ecx = (uintptr_t)t125;
            edx = ((uint32_t)t124 & 0xffffff00u) | t126;
            x0 = (double)((struct o_10179430_v160 *)ecx)->f_2c;
        }
        else
        {
            eax = xi_fsw(d129, d130, 0u, 0u, 0u) & 0x4100u;
            ecx = (uintptr_t)t125;
            edx = ((uint32_t)t124 & 0xffffff00u) | t126;
            x0 = (double)((struct o_10179430_v160 *)ecx)->f_28;
        }
        ((struct o_10179430_v159 *)ebp)[36].f_0_4 = (float)((float)xi_fr(0x27fu, x0 * x0));
        d131 = (double)((struct o_10179430_v160 *)ecx)->f_30;
        ((struct o_10179430_v159 *)ebp)[37].f_0_4 = (float)((float)xi_fr(0x27fu, d131 * d131));
        t132 = ((struct o_10179430_v160 *)ecx)->f_34;
        ((struct o_10179430_v159 *)ebp)[-13].f_1_1 = (uint8_t)((uint8_t)t132);
        t133 = ((struct o_10179430_v160 *)ecx)->f_35;
        d134 = xi_fr(0x27fu, ((double)((struct o_10179430_v159 *)ebp)[-2].f_0_4) * ((double)((struct o_10179430_v159 *)ebp)->f_0_4));
        ((struct o_10179430_v159 *)ebp)[-13].f_2_1 = (uint8_t)((uint8_t)t133);
        ((struct o_10179430_v159 *)ebp)[-13].f_3_1 = (uint8_t)(((struct o_10179430_v160 *)ecx)->f_36 & 1u);
        t135 = ((struct o_10179430_v160 *)ecx)->f_36;
        d136 = (double)g_103295d8;
        ((struct o_10179430_v159 *)ebp)[38].f_0_2 = (uint16_t)0u;
        ((struct o_10179430_v159 *)ebp)[-12].f_3_1 = (uint8_t)((t135 >> 2u) & 1u);
        if (d134 < d136)
        {
            ((struct o_10179430_v159 *)ebp)[38].f_0_2 = (uint16_t)1u;
        }
        if (((struct o_10179430_v160 *)ecx)->f_38 == 0u)
        {
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[39].f_0_4 = 0u;
        }
        else
        {
            eax = ((struct o_10179430_v160 *)ecx)->f_38;
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[39].f_0_4 = (uint32_t)(uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        }
        t137 = *(uint32_t *)&((struct o_10179430_v160 *)ecx)->f_3c;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[40].f_0_4 = (uint32_t)t137;
        if (((int32_t)(*(uint32_t *)&l_528)) < 18)
        {
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[42].f_0_4 = 0u;
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[43].f_0_4 = 0u;
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[44].f_0_4 = 0u;
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[45].f_0_4 = 0u;
        }
        else
        {
            t138 = *(uint32_t *)&((struct o_10179430_v160 *)ecx)->f_44;
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[42].f_0_4 = (uint32_t)t138;
            t139 = *(uint32_t *)&((struct o_10179430_v160 *)ecx)->f_48;
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[43].f_0_4 = (uint32_t)t139;
            t140 = *(uint32_t *)&((struct o_10179430_v160 *)ecx)->f_4c;
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[44].f_0_4 = (uint32_t)t140;
            t141 = *(uint32_t *)&((struct o_10179430_v160 *)ecx)->f_50;
            *(uint32_t *)&((struct o_10179430_v159 *)ebp)[45].f_0_4 = (uint32_t)t141;
        }
        t142 = *(uint32_t *)&((struct o_10179430_v160 *)ecx)->f_40;
        t143 = l_524;
        t144 = l_520;
        *(uint32_t *)&((struct o_10179430_v159 *)ebp)[34].f_0_4 = (uint32_t)t142;
        l_534 = (((struct o_10179430_v160 *)ecx) + (1));
        t145 = (uintptr_t)(&l_530->p_64);
        l_530 = (struct o_100384b0_1 *)t145;
        l_524 = (uint32_t)(t143 + 1u);
        l_520 = (uint32_t)((uint32_t)t144 + 0x16cu);
        if (((int32_t)(t143 + 1u)) < ((int32_t)l_51c->f_24))
        {
            ebp = (uintptr_t)((((struct o_10179430_v159 *)ebp) + (91)));
            loc_520 = (uint32_t)t144 + 0x16cu;
            loc_524 = t143 + 1u;
            loc_534 = (uintptr_t)((((struct o_10179430_v160 *)ecx) + (1)));
            loc_530 = t145;
            goto L_1017986e;
        }
        edx = l_51c->f_24;
    }
    if (((int32_t)(*(uint32_t *)&l_528)) < 21)
    {
        eax = arg_0x4->f_14;
        ebx = (uintptr_t)l_52c;
        esi = (uintptr_t)l_51c;
        ((struct o_10179430_v145 *)esi)->f_30 = (struct o_1002a3b0_v477 *)((uintptr_t)arg_0x4 + eax);
        t153 = arg_0x4->f_10;
        t154 = arg_0x4->f_10;
        ((struct o_10179430_v145 *)esi)->f_2c = t153;
        ((struct o_10179430_v145 *)esi)->f_34 = (uint32_t)(t154 != 0);
        ((struct o_10179430_v145 *)esi)->f_38 = 0u;
        eax = t153;
    }
    else
    {
        eax = arg_0x4->f_14;
        ebx = (uintptr_t)l_52c;
        esi = (uintptr_t)l_51c;
        t146 = (struct o_10179430_v534 *)XI_NARROW((uint32_t)((uintptr_t)arg_0x4 + eax) + 4u);
        ((struct o_10179430_v145 *)esi)->f_30 = (struct o_1002a3b0_v477 *)t146;
        t147 = *(uint32_t *)((uintptr_t)arg_0x4 + eax);
        t148 = *(uint32_t *)((uintptr_t)arg_0x4 + eax);
        ((struct o_10179430_v145 *)esi)->f_2c = t147;
        ((struct o_10179430_v145 *)esi)->f_34 = (uint32_t)(t148 != 0u);
        t149 = (struct o_10179430_v545 *)((uintptr_t)arg_0x4 + arg_0x4->f_10);
        *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)t149;
        *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)arg_0x4;
        *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)((struct o_10179430_v145 *)esi);
        t150 = arg_0x4->f_10;
        ((struct o_10179430_v145 *)esi)->f_38 = (uintptr_t)t149;
        *out_eax = (uintptr_t)t149;
        t151 = (struct o_10179430_v525 *)XI_NARROW(KO_fn_1017c820((void *)((struct o_10179430_v364 *)ebx), (struct o_1017c820_1 *)((struct o_10179430_v145 *)esi), (uintptr_t)arg_0x4, t150, (uintptr_t)t149, out_edx));
        t152 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t151;
        edx = t152;
    }
    *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)((struct o_10179430_v561 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    VCalibrate2_es_anmo_inner_step_a((struct o_1017af30_0 *)((struct o_10179430_v561 *)esi));
    t155 = 0u;
    t156 = (*out_edx);
    *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)((struct o_10179430_v561 *)esi);
    *out_edx = t156;
    {
        pnx_callee_eax = (*out_eax);
        t157 = ((XI_AT(-1364) VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t *)(*out_ebp), (*out_ebx), (struct o_1017a950_7 *)(*out_edi), (*out_esi), (uintptr_t)((struct o_10179430_v561 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t158 = (*out_edx);
    *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)((struct o_10179430_v561 *)esi);
    {
        pnx_callee_eax = (*out_eax);
        t159 = ((XI_AT(-1364) VCalibrate2_es_anmo_step_AllocObject(0u, (uintptr_t)((struct o_10179430_v589 *)ebx), in_df, (*out_ebp), (*out_ebx), (*out_edi), t158, (*out_esi), (uintptr_t *)(*out_ebp), (uintptr_t *)(*out_ebx), (struct o_10186b80_10 *)(*out_edi), (*out_esi), (uintptr_t)((struct o_10179430_v561 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t160 = (*out_edx);
    *out_edx = t160;
    t161 = VCalibrate2_es_anmo_shared_step_a((struct o_1017a630_0 *)((struct o_10179430_v589 *)ebx));
    t162 = (*out_edx);
    *out_edx = t162;
    {
        pnx_callee_eax = (*out_eax);
        t163 = (VCalibrate2_es_anmo_inner_step_f((struct o_10170fd0_0 *)(&((struct o_10179430_v561 *)esi)->a_40[1]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t164 = (*out_edx);
    ((struct o_10179430_v561 *)esi)->f_74 = t163;
    if (((struct o_10179430_v589 *)ebx)->f_154 != 0)
    {
        eax = arg_0x4->f_8;
        edx = t164;
        if (eax != 0)
        {
            ((struct o_10179430_v561 *)esi)->f_c = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
            t173 = *(uint32_t *)&((struct o_10179430_v589 *)ebx)->f_48;
            *(uint32_t *)&l_550 = (uint32_t)t173;
            *out_eax = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
            t174 = ((struct o_10179430_v635 *)VCalibrate2_es_anmo_inner_step_d((struct o_1017a5e0_0 *)((struct o_10179430_v589 *)ebx), t173));
            ((struct o_10179430_v561 *)esi)->f_34 = (uint32_t)(t174 != 0);
            if (t174 == 0)
            {
                edx = t174 != 0;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)t174;
                edx = t174 != 0;
                eax = *(uint32_t *)&((struct o_10179430_v635 *)eax)->a_0[0].f_d8;
            }
            *(uint32_t *)&l_550 = (uint32_t)eax;
            *(uint32_t *)&l_554 = (uint32_t)(uintptr_t)(&g_1065c4d8);
            *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)((struct o_10179430_v561 *)esi);
            (XI_AT(-1372) VCalibrate2_es_anmo_step_NoOpVarargsA_a(0u, (struct o_10167ad0_1 *)(&((struct o_10179430_v589 *)ebx)->p_178), (struct o_10167be0_2 *)((struct o_10179430_v561 *)esi), (struct o_100ed590_v62 *)(&g_1065c4d8), eax, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    else
    {
        eax = arg_0x4->f_8;
        edx = t164;
        if (eax != 0)
        {
            ((struct o_10179430_v561 *)esi)->f_c = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
            t165 = ((uint32_t)edx & 0xffffff00u) | arg_0x4->f_1d_1;
            *(uint32_t *)&l_550 = (uint32_t)t165;
            t166 = *(uint32_t *)&l_528;
            *(uint32_t *)&l_554 = (uint32_t)t166;
            *(uint32_t *)&l_558 = (uint32_t)(uintptr_t)(&g_1065c4d8);
            l_55c.f_0 = (uintptr_t)((struct o_10179430_v561 *)esi);
            {
                *out_edx = t165;
                (XI_AT(-1376) VCalibrate2_es_anmo_step_NoOpVarargsA(0u, (struct o_10167f50_1 *)(&((struct o_10179430_v589 *)ebx)->p_178), (uintptr_t)((struct o_10179430_v561 *)esi), (struct o_100ed590_v62 *)(&g_1065c4d8), t166, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (*out_ebp), (*out_ebx), (struct o_10167f50_1 *)(*out_edi), (*out_esi), t166, t165, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t167 = 0u;
            }
            t168 = (*out_edx);
            *out_edx = t168;
            {
                pnx_callee_eax = (*out_eax);
                t169 = (VCalibrate2_es_anmo_inner_step_e(&pnx_callee_eax, out_ecx), ((struct o_10179430_v697 *)pnx_callee_eax));
            }
            t170 = (*out_edx);
            if (t169 == 0)
            {
                goto L_1017a351;
            }
            eax = (uintptr_t)t169;
            edx = t170;
            ebp = (uintptr_t)(&((struct o_10179430_v589 *)ebx)->p_178);
            esi = (uintptr_t)t169;
        L_1017a343:;
            *(uint32_t *)&l_550 = (uint32_t)(uintptr_t)((struct o_10179430_v697 *)esi);
            *out_eax = eax;
            *out_edx = edx;
            t171 = (XI_AT(-1364) VCalibrate2_es_anmo_inner_step_g(0u, (struct o_10167ad0_1 *)((struct o_10179430_v707 *)ebp), (struct o_10167ad0_2 *)((struct o_10179430_v697 *)esi), (struct o_10167ad0_3 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (struct o_10167ad0_1 *)(*out_edi), (struct o_100031f0_4 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t172 = (uint32_t)(*out_edx);
            if (((struct o_10179430_v697 *)esi)->f_0 != 0)
            {
                eax = t171;
                edx = t172;
                esi = (uintptr_t)((struct o_10179430_v697 *)esi)->f_0;
                goto L_1017a343;
            }
        L_1017a351:;
            ((struct o_10179430_v589 *)ebx)->f_154 = 1u;
        }
    }
    t175 = (uint32_t)((struct o_10179430_v589 *)ebx)->a_14[2].f_4_4 + 1u;
    t176 = ((struct o_10179430_v589 *)ebx)->a_14[2].f_4_4;
    ((struct o_10179430_v589 *)ebx)->a_14[2].f_4_4 = t175;
    if (((int32_t)((uint32_t)t176 + 1u)) >= 0)
    {
        eax = t175;
        goto L_1017a3b6;
    }
    t177 = l_548.f_0;
    t178 = l_54c.f_0;
    ((struct o_10179430_v589 *)ebx)->a_14[2].f_4_4 = 0u;
    *out_ebx = l_540.f_0;
    *out_esi = t177;
    *out_edi = t178;
    *out_ebp = l_544.f_0;
    return;
L_1017a3b6:;
    if (((int32_t)eax) > 1)
    {
        eax = 1u;
    }
    t179 = l_548.f_0;
    t180 = l_54c.f_0;
    ((struct o_10179430_v589 *)ebx)->a_14[2].f_4_4 = eax;
    *out_ebx = l_540.f_0;
    *out_esi = t179;
    *out_edi = t180;
    *out_ebp = l_544.f_0;
    return;
}

#undef l_100
#undef l_140
#undef l_180
#undef l_1c0
#undef l_200
#undef l_240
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
#undef l_2b0
#undef l_2b4
#undef l_2b8
#undef l_2bc
#undef l_2c0
#undef l_2c4
#undef l_2c8
#undef l_2cc
#undef l_2d0
#undef l_2d4
#undef l_2d8
#undef l_2dc
#undef l_2e0
#undef l_2e4
#undef l_2e8
#undef l_2ec
#undef l_2f0
#undef l_2f4
#undef l_2f8
#undef l_2fc
#undef l_300
#undef l_304
#undef l_308
#undef l_30c
#undef l_310
#undef l_314
#undef l_318
#undef l_31c
#undef l_320
#undef l_324
#undef l_328
#undef l_32c
#undef l_330
#undef l_334
#undef l_338
#undef l_33c
#undef l_340
#undef l_344
#undef l_348
#undef l_34c
#undef l_350
#undef l_354
#undef l_358
#undef l_35c
#undef l_360
#undef l_364
#undef l_368
#undef l_36c
#undef l_370
#undef l_380
#undef l_384
#undef l_388
#undef l_38c
#undef l_390
#undef l_394
#undef l_398
#undef l_39c
#undef l_3a0
#undef l_3a4
#undef l_3a8
#undef l_3ac
#undef l_3b0
#undef l_3c0
#undef l_3c4
#undef l_3c8
#undef l_3cc
#undef l_3d0
#undef l_3d4
#undef l_3d8
#undef l_3dc
#undef l_3e0
#undef l_3e4
#undef l_3e8
#undef l_3ec
#undef l_3f0
#undef l_40
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c
#undef l_440
#undef l_444
#undef l_448
#undef l_44c
#undef l_450
#undef l_454
#undef l_458
#undef l_45c
#undef l_460
#undef l_464
#undef l_468
#undef l_46c
#undef l_470
#undef l_474
#undef l_478
#undef l_47c
#undef l_480
#undef l_4c0
#undef l_4c4
#undef l_4c8
#undef l_4cc
#undef l_4d0
#undef l_4d4
#undef l_514
#undef l_518
#undef l_51c
#undef l_520
#undef l_524
#undef l_528
#undef l_52c
#undef l_530
#undef l_534
#undef l_538
#undef l_53c
#undef l_540
#undef l_544
#undef l_548
#undef l_54c
#undef l_550
#undef l_554
#undef l_558
#undef l_55c
#undef l_80
#undef l_c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_10179430(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) VCalibrate2_es_anmo_10179430((struct o_10179430_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (struct o_10179430_5 *)(uintptr_t)(a5), (struct o_10176fb0_t3 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
