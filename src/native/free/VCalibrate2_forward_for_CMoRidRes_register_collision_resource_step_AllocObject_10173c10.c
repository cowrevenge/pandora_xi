/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10173c10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_10173c10.h"
#include "Mem_AllocObject_10028640.h"
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step_10171930.h"
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject_10174790.h"
#include "dbg_draw_1016c060.h"
#include "fn_10312090_10312090.h"

void VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject(void *self, struct o_10173c10_1 *arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_308 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-776)))
#define l_304 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-772)))
#define l_300 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-768)))
#define l_2fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-764)))
#define l_2f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-760)))
#define l_2f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-756)))
#define l_2f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-752)))
#define l_2ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-748)))
#define l_2e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-744)))
#define l_2e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-740)))
#define l_2e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-736)))
#define l_2dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-732)))
#define l_2d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-728)))
#define l_2d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-724)))
#define l_2d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-720)))
#define l_2cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-716)))
#define l_2c8 (*(float *)(uintptr_t)(xi_my + (-712)))
#define l_2c4 (*(uint32_t *)(uintptr_t)(xi_my + (-708)))
#define l_2c0 (*(struct o_n22281 *)(uintptr_t)(xi_my + (-704)))
#define l_280 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(uint32_t *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(struct o_10303a91_6 **)(uintptr_t)(xi_my + (-624)))
#define l_264 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-544)))
#define l_210 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#define l_1f8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-504)))
#define l_1f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-500)))
#define l_1f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-496)))
#define l_1ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-492)))
#define l_1e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(struct o_n23191 *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-352)))
#define l_150 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_n23192 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_308;
    struct o_10005a40_v6732 l_304;
    struct o_10005a40_v6732 l_300;
    struct o_10005a40_v6732 l_2fc;
    struct o_10005a40_v6732 l_2f8;
    struct o_10005a40_v6732 l_2f4;
    struct o_10005a40_v6732 l_2f0;
    struct o_10005a40_v6732 l_2ec;
    struct o_10005a40_v6732 l_2e8;
    struct o_10005a40_v6732 l_2e4;
    struct o_10005a40_v6732 l_2e0;
    struct o_10005a40_v6732 l_2dc;
    struct o_100013c0_t3 l_2d8;
    struct o_100013c0_t3 l_2d4;
    struct o_100013c0_t3 l_2d0;
    struct o_100013c0_t3 l_2cc;
    float l_2c8;
    uint32_t l_2c4;
    struct o_n22281 l_2c0;
    struct o_100013c0_t3 l_280;
    uint32_t l_27c;
    struct o_10005a40_v6732 l_278;
    struct o_10005a40_v6732 l_274;
    struct o_10303a91_6 *l_270;
    struct o_10005a40_v6653 l_264;
    struct o_10005a40_v6653 l_260;
    struct o_100013c0_t3 l_25c;
    struct o_10005a40_v6653 l_258;
    struct o_100013c0_t3 l_254;
    struct o_100013c0_t3 l_250;
    struct o_100013c0_t3 l_24c;
    struct o_100013c0_t3 l_248;
    struct o_100013c0_t3 l_244;
    struct o_10005a40_v6653 l_240;
    struct o_100013c0_t3 l_23c;
    struct o_10005a40_v6653 l_238;
    struct o_100013c0_t3 l_234;
    struct o_100013c0_t3 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_100013c0_t3 l_224;
    struct o_1003e0d0_5 l_220;
    struct o_100013c0_t3 l_210;
    struct o_100013c0_t3 l_20c;
    struct o_100013c0_t3 l_208;
    struct o_100013c0_t3 l_204;
    struct o_10005a40_v6653 l_200;
    struct o_100013c0_t3 l_1fc;
    struct o_10005a40_v6653 l_1f8;
    struct o_100013c0_t3 l_1f4;
    struct o_100013c0_t3 l_1f0;
    struct o_100013c0_t3 l_1ec;
    struct o_100013c0_t3 l_1e8;
    struct o_100013c0_t3 l_1e4;
    struct o_n23191 l_1e0;
    struct o_100013c0_t3 l_1dc;
    struct o_100013c0_t3 l_1d8;
    struct o_100013c0_t3 l_1d4;
    struct o_100013c0_t3 l_1d0;
    struct o_100013c0_t3 l_1cc;
    struct o_100013c0_t3 l_1c8;
    struct o_100013c0_t3 l_1c4;
    struct o_100013c0_t3 l_1c0;
    struct o_100013c0_t3 l_1bc;
    struct o_100013c0_t3 l_1b8;
    struct o_100013c0_t3 l_1b4;
    struct o_100013c0_t3 l_1b0;
    struct o_100013c0_t3 l_1ac;
    struct o_100013c0_t3 l_1a8;
    struct o_100013c0_t3 l_1a4;
    struct o_10005a40_v6653 l_1a0;
    struct o_100013c0_t3 l_19c;
    struct o_100013c0_t3 l_198;
    struct o_100013c0_t3 l_194;
    struct o_100013c0_t3 l_190;
    struct o_10005a40_v6653 l_18c;
    struct o_100013c0_t3 l_188;
    struct o_100013c0_t3 l_184;
    struct o_100013c0_t3 l_180;
    struct o_100013c0_t3 l_17c;
    struct o_100013c0_t3 l_178;
    struct o_100013c0_t3 l_174;
    struct o_100013c0_t3 l_170;
    struct o_100013c0_t3 l_16c;
    struct o_100013c0_t3 l_168;
    struct o_100013c0_t3 l_164;
    struct o_10111f10_t3 l_160;
    struct o_100013c0_t3 l_150;
    struct o_100013c0_t3 l_14c;
    struct o_100013c0_t3 l_148;
    struct o_100013c0_t3 l_144;
    struct o_100013c0_t3 l_140;
    struct o_100013c0_t3 l_13c;
    struct o_100013c0_t3 l_138;
    struct o_100013c0_t3 l_134;
    struct o_100013c0_t3 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_100013c0_t3 l_124;
    struct o_100013c0_t3 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_100013c0_t3 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct o_100013c0_t3 l_100;
    struct o_100013c0_t3 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_10005a40_v6653 l_f0;
    struct o_10005a40_v6653 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_n23192 l_e0;
    struct o_10005a40_v6146 l_dc;
    struct o_10005a40_v6146 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_10005a40_v6146 l_d0;
    struct o_10005a40_v6146 l_cc;
    struct o_10005a40_v6146 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10005a40_v6146 l_c0;
    struct o_10005a40_v6146 l_bc;
    struct o_10005a40_v6146 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_10005a40_v6146 l_b0;
    struct o_10005a40_v6146 l_ac;
    struct o_10005a40_v6146 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d20;
    double d21;
    double d22;
    double d29;
    double d30;
    double d31;
    double d6;
    double d66;
    double d67;
    double d68;
    double d7;
    double d73;
    double d75;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_270;
    uint32_t loc_27c;
    uint32_t loc_280;
    uintptr_t loc_288;
    uintptr_t loc_28c;
    uintptr_t loc_290;
    uintptr_t loc_298;
    uintptr_t loc_29c;
    uintptr_t loc_2a0;
    uintptr_t loc_2a8;
    uintptr_t loc_2ac;
    uintptr_t loc_2b0;
    uintptr_t loc_2b8;
    uintptr_t loc_2bc;
    uintptr_t loc_2c0;
    uint32_t loc_2c4;
    uint32_t loc_2c8;
    struct o_10173c10_v9 *t1;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    struct o_10173c10_v45 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    double x0;
    l_2cc.f_0 = in_ebx;
    l_2d0.f_0 = in_ebp;
    l_2d4.f_0 = in_esi;
    l_2d8.f_0 = in_edi;
    l_274.f_0 = (uintptr_t)self;
    l_60.f_0 = 0xbf000000u;
    l_5c.f_0 = 0xbf000000u;
    l_58.f_0 = 0xbf000000u;
    l_54.f_0 = 0xbf000000u;
    l_50.f_0 = 0xbf000000u;
    l_4c.f_0 = 0x3f000000u;
    l_48.f_0 = 0x3f000000u;
    l_44.f_0 = 0xbf000000u;
    l_40.f_0 = 0x3f000000u;
    l_3c.f_0 = 0x3f000000u;
    l_38.f_0 = 0xbf000000u;
    l_34.f_0 = 0xbf000000u;
    l_30.f_0 = 0xbf000000u;
    l_2c.f_0 = 0x3f000000u;
    l_28.f_0 = 0xbf000000u;
    l_24.f_0 = 0xbf000000u;
    l_20.f_0 = 0x3f000000u;
    l_1c.f_0 = 0x3f000000u;
    l_18.f_0 = 0x3f000000u;
    l_14.f_0 = 0x3f000000u;
    l_10.f_0 = 0x3f000000u;
    l_c.f_0 = 0x3f000000u;
    l_8.f_0 = 0x3f000000u;
    l_4.f_0 = 0xbf000000u;
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((struct o_10173c10_v9 *)(XI_AT(-732) VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject(in_eax, out_ecx, out_edx)));
    }
    t2 = (*out_edx);
    l_270 = (struct o_10303a91_6 *)t1;
    t1->f_4 = (uintptr_t)arg1;
    t3 = arg1->f_30;
    t4 = arg1->f_30;
    t1->f_8 = t3;
    l_280.f_0 = 0u;
    if (((int32_t)t4) <= 0)
    {
        ecx = (uintptr_t)arg1;
        edx = t2;
        ebp = (uintptr_t)t1;
        esi = 0u;
        loc_270 = (uintptr_t)t1;
        loc_280 = 0u;
    }
    else
    {
        eax = t3;
        edx = t2;
        ebp = (uintptr_t)t1;
        loc_270 = (uintptr_t)t1;
        ecx = (uintptr_t)(&arg1->a_40[0].f_24_4);
        esi = 0u;
    L_10173d51:;
        if (((struct o_10173c10_v24 *)ecx)->f_0_1 == 0x6du)
        {
            goto L_10173d5d;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10173c10_v24 *)ecx)->f_0_1;
        if (((uint8_t)edx) != 0x4du)
        {
            goto L_10173d64;
        }
    L_10173d5d:;
        if (((struct o_10173c10_v24 *)ecx)[-1].f_28 != 0)
        {
            edx = ((struct o_10173c10_v24 *)ecx)[-1].f_28;
            goto L_10173d65;
        }
        edx = ((struct o_10173c10_v24 *)ecx)[-1].f_28;
    L_10173d64:;
        esi = ((uint32_t)esi) + 1u;
    L_10173d65:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
            ecx = (uintptr_t)((((struct o_10173c10_v24 *)ecx) + (1)));
            goto L_10173d51;
        }
        ecx = (uintptr_t)((((struct o_10173c10_v24 *)ecx) + (1)));
        l_280.f_0 = (uint32_t)esi;
        loc_280 = (uint32_t)esi;
    }
    l_2dc.f_0 = 4u;
    l_2e0.f_0 = (uint32_t)(((uint32_t)esi) * 0xf4u);
    t5 = ((struct o_10173c10_v45 *)(XI_AT(-740) Mem_AllocObject(ecx, ((uint32_t)esi) * 0xf4u, 4u, edx, out_ecx, out_edx)));
    ((struct o_10173c10_v44 *)ebp)->f_c = (struct o_n22280 *)t5;
    edi = (uintptr_t)t5;
    eax = 0u;
    ecx = (((uint32_t)esi) * 0xf4u) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10173c10_v49 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (((uint32_t)esi) * 0xf4u) & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10173c10_v56 *)edi)->a_0[0].f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    l_27c = 0u;
    if (((int32_t)((struct o_10173c10_v44 *)ebp)->f_8) <= 0)
    {
        goto L_10174754;
    }
    eax = ((struct o_10173c10_v44 *)ebp)->f_8;
    edx = ((uint32_t)esi) * 0xf4u;
    ebx = (uintptr_t)(&arg1->a_40[0]);
    esi = (uintptr_t)((struct o_10173c10_v44 *)ebp)->f_c;
    loc_27c = 0u;
L_10173db1:;
    if (((struct o_10173c10_v66 *)ebx)->f_24_1 == 0x6du)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10173c10_v66 *)ebx)->f_24_1;
        goto L_10173dbc;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10173c10_v66 *)ebx)->f_24_1;
    if (((uint8_t)((uint32_t)eax)) != 0x4du)
    {
        goto L_10173dc5;
    }
L_10173dbc:;
    if (((struct o_10173c10_v66 *)ebx)->f_c != 0)
    {
        goto L_10174729;
    }
L_10173dc5:;
    d6 = (double)((struct o_10173c10_v66 *)ebx)->f_18;
    if (!(d6 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)((struct o_10173c10_v66 *)ebx)->f_18;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)((struct o_10173c10_v66 *)ebx)->f_18;
        x0 = -x0;
    }
    ((struct o_10173c10_v66 *)ebx)->f_18 = (float)((float)x0);
    d7 = (double)((struct o_10173c10_v66 *)ebx)->f_1c;
    if (!(d7 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)((struct o_10173c10_v66 *)ebx)->f_1c;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)((struct o_10173c10_v66 *)ebx)->f_1c;
        x0 = -x0;
    }
    ((struct o_10173c10_v66 *)ebx)->f_1c = (float)((float)x0);
    d8 = (double)((struct o_10173c10_v66 *)ebx)->f_20;
    if (!(d8 < ((double)g_103295d8)))
    {
        x0 = (double)((struct o_10173c10_v66 *)ebx)->f_20;
    }
    else
    {
        x0 = (double)((struct o_10173c10_v66 *)ebx)->f_20;
        x0 = -x0;
    }
    ((struct o_10173c10_v66 *)ebx)->f_20 = (float)((float)x0);
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_4 = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_0_4 = 0x3f800000u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_8 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_c = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_10 = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_14 = 0x3f800000u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_18 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_1c = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_20 = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_24 = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_28 = 0x3f800000u;
    ((struct o_10173c10_v93 *)esi)->f_2c = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_30 = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_34 = 0u;
    *(uint32_t *)&((struct o_10173c10_v93 *)esi)->f_38 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_3c = 0x3f800000u;
    d9 = (double)((float)(-((double)((struct o_10173c10_v66 *)ebx)->f_8)));
    l_264.f_0 = (float)((float)d9);
    d10 = (double)((float)(-((double)((struct o_10173c10_v66 *)ebx)->f_0)));
    l_f0.f_0 = (float)((float)d10);
    l_120.f_0 = 0x3f800000u;
    l_10c.f_0 = 0x3f800000u;
    d11 = (double)((float)(-((double)((struct o_10173c10_v66 *)ebx)->f_4)));
    l_ec.f_0 = (float)((float)d11);
    l_f8.f_0 = 0x3f800000u;
    l_e4.f_0 = 0x3f800000u;
    l_2dc.f_0 = (uintptr_t)(&l_120);
    l_2e0.f_0 = (uintptr_t)((struct o_10173c10_v93 *)esi);
    l_2e4.f_0 = (uintptr_t)((struct o_10173c10_v93 *)esi);
    l_11c.f_0 = 0u;
    l_118.f_0 = 0u;
    l_114.f_0 = 0u;
    l_110.f_0 = 0u;
    l_108.f_0 = 0u;
    l_104.f_0 = 0u;
    l_100.f_0 = 0u;
    l_fc.f_0 = 0u;
    l_f4.f_0 = 0u;
    l_e8.f_0 = (uint32_t)cow_f2bits(d9);
    *out_eax = cow_f2bits(d9);
    *out_ecx = (uintptr_t)(&l_120);
    t12 = dbg_draw((struct o_1016c060_0 *)((struct o_10173c10_v93 *)esi), (uintptr_t)(&l_120), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_10173c10_v93 *)esi), pnx_st, pnx_top, pnx_fcw);
    t13 = (*out_ecx);
    d14 = (double)((float)(-((double)((struct o_10173c10_v66 *)ebx)->f_10)));
    l_2c8 = (float)((float)d14);
    l_25c.f_0 = 0u;
    l_2e8.f_0 = (uintptr_t)(&l_260);
    l_2ec.f_0 = (uintptr_t)((struct o_10173c10_v93 *)esi);
    l_2f0.f_0 = (uintptr_t)((struct o_10173c10_v93 *)esi);
    l_254.f_0 = 0u;
    l_250.f_0 = 0u;
    l_24c.f_0 = 0x3f800000u;
    l_248.f_0 = 0u;
    l_244.f_0 = 0u;
    l_23c.f_0 = 0u;
    l_234.f_0 = 0u;
    l_230.f_0 = 0u;
    l_22c.f_0 = 0u;
    l_228.f_0 = 0u;
    l_224.f_0 = 0x3f800000u;
    d15 = (double)((float)xi_fr(pnx_fcw, cos(-((double)((struct o_10173c10_v66 *)ebx)->f_10))));
    l_260.f_0 = (float)((float)d15);
    d16 = (double)((float)(-xi_fr(pnx_fcw, sin(d14))));
    l_258.f_0 = (float)((float)d16);
    d17 = (double)((float)xi_fr(pnx_fcw, sin(d14)));
    l_240.f_0 = (float)((float)d17);
    d18 = (double)((float)xi_fr(pnx_fcw, cos(-((double)((struct o_10173c10_v66 *)ebx)->f_10))));
    l_238.f_0 = (float)((float)d18);
    *out_edx = (uintptr_t)(&l_260);
    dbg_draw((struct o_1016c060_0 *)((struct o_10173c10_v93 *)esi), (uintptr_t)(&l_260), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_10173c10_v93 *)esi), pnx_st, pnx_top, pnx_fcw);
    t19 = (*out_edx);
    l_19c.f_0 = 0u;
    l_2f4.f_0 = (uintptr_t)(&l_1a0);
    l_2f8.f_0 = (uintptr_t)((struct o_10173c10_v93 *)esi);
    l_2fc.f_0 = (uintptr_t)((struct o_10173c10_v93 *)esi);
    l_198.f_0 = 0u;
    l_194.f_0 = 0u;
    l_190.f_0 = 0u;
    l_188.f_0 = 0u;
    l_184.f_0 = 0u;
    l_180.f_0 = 0u;
    l_17c.f_0 = 0u;
    l_174.f_0 = 0u;
    l_170.f_0 = 0u;
    l_16c.f_0 = 0u;
    l_168.f_0 = 0u;
    l_164.f_0 = 0x3f800000u;
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_10173c10_v66 *)ebx)->f_20)));
    l_264.f_0 = (float)((float)d20);
    d21 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_10173c10_v66 *)ebx)->f_18)));
    l_1a0.f_0 = (float)((float)d21);
    l_178.f_0 = (uint32_t)cow_f2bits(d20);
    d22 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_10173c10_v66 *)ebx)->f_1c)));
    l_18c.f_0 = (float)((float)d22);
    dbg_draw((struct o_1016c060_0 *)((struct o_10173c10_v93 *)esi), (uintptr_t)(&l_1a0), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_10173c10_v93 *)esi), pnx_st, pnx_top, pnx_fcw);
    l_9c.f_0 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_ac = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_0;
    t23 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_4;
    ((struct o_10173c10_v93 *)esi)->f_b0 = t23;
    t24 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_8;
    ((struct o_10173c10_v93 *)esi)->f_b4 = t24;
    t25 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_18;
    l_a0.f_0 = t25;
    t26 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_1c;
    l_8c.f_0 = t26;
    t27 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_20;
    l_78.f_0 = t27;
    l_300.f_0 = (uintptr_t)(&l_a0);
    l_304.f_0 = (uintptr_t)(&l_2c0);
    l_308.f_0 = (uintptr_t)(&l_2c0);
    l_2c0.f_0 = 0x3f800000u;
    *(&l_2c0.a_4[0]) = 0u;
    *(&l_2c0.a_4[1]) = 0u;
    *(&l_2c0.a_4[2]) = 0u;
    *(&l_2c0.a_4[3]) = 0u;
    *(&l_2c0.a_4[4]) = 0x3f800000u;
    *(&l_2c0.a_4[5]) = 0u;
    *(&l_2c0.a_4[6]) = 0u;
    *(&l_2c0.a_4[7]) = 0u;
    *(&l_2c0.a_4[8]) = 0u;
    *(&l_2c0.a_4[9]) = 0x3f800000u;
    *(&l_2c0.a_4[10]) = 0u;
    *(&l_2c0.a_4[11]) = 0u;
    *(&l_2c0.a_4[12]) = 0u;
    *(&l_2c0.a_4[13]) = 0u;
    *(&l_2c0.a_4[14]) = 0x3f800000u;
    l_98.f_0 = 0u;
    l_94.f_0 = 0u;
    l_90.f_0 = 0u;
    l_88.f_0 = 0u;
    l_84.f_0 = 0u;
    l_80.f_0 = 0u;
    l_7c.f_0 = 0u;
    l_74.f_0 = 0u;
    l_70.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_68.f_0 = 0u;
    l_64.f_0 = 0x3f800000u;
    dbg_draw((struct o_1016c060_0 *)(&l_2c0), (uintptr_t)(&l_a0), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_2c0), pnx_st, pnx_top, pnx_fcw);
    t28 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_10;
    l_278.f_0 = t28;
    ((struct o_100013c0_t3 *)&l_220.p_4)->f_0 = 0u;
    d29 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t28))));
    l_220.f_0 = (float)((float)d29);
    ((struct o_100013c0_t3 *)&l_220.p_c)->f_0 = 0u;
    l_210.f_0 = 0u;
    l_20c.f_0 = 0x3f800000u;
    l_208.f_0 = 0u;
    l_204.f_0 = 0u;
    l_1fc.f_0 = 0u;
    l_1f4.f_0 = 0u;
    l_1f0.f_0 = 0u;
    l_1ec.f_0 = 0u;
    l_1e8.f_0 = 0u;
    l_1e4.f_0 = 0x3f800000u;
    *(uint32_t *)&l_2c8 = 0u;
    d30 = xi_fr(pnx_fcw, sin(cow_bits2f((uint32_t)t28)));
    ((struct o_10005a40_v6653 *)&l_220.p_8)->f_0 = (float)((float)((double)((float)(-d30))));
    l_200.f_0 = (float)((float)((double)((float)d30)));
    d31 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f((uint32_t)t28))));
    l_1f8.f_0 = (float)((float)d31);
    loc_2c8 = 0u;
L_101742c0:;
    l_2c4 = 4u;
    ebp = (uintptr_t)(&l_220);
    edi = (uintptr_t)(((unsigned char *)&l_1e0 + ((int32_t)loc_2c8) * XI_BY(1, 5)));
    loc_2c4 = 4u;
L_101742da:;
    *(uint32_t *)&(*((float *)edi)) = 0u;
    eax = (uintptr_t)((struct o_100283c0_v7 *)ebp);
    ecx = (uintptr_t)(((unsigned char *)&l_2c0 + ((int32_t)loc_2c8) * XI_BY(1, 5)));
    edx = 4u;
    x0 = (double)g_103295d8;
L_101742f5:;
    if (((uint32_t)edx) != 1u)
    {
        edx = ((uint32_t)edx) - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
        eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
        ecx = (uintptr_t)(((float *)ecx) + (1));
        goto L_101742f5;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
    *((float *)edi) = (float)((float)x0);
    l_2c4 = (uint32_t)(loc_2c4 - 1u);
    if (loc_2c4 != 1u)
    {
        ebp = (uintptr_t)((((struct o_100283c0_v7 *)ebp) + (1)));
        edi = (uintptr_t)(((float *)edi) + (1));
        loc_2c4 = loc_2c4 - 1u;
        goto L_101742da;
    }
    *(uint32_t *)&l_2c8 = (uint32_t)(loc_2c8 + 0x10u);
    if (((int32_t)(loc_2c8 + 0x10u)) < 64)
    {
        loc_2c8 = loc_2c8 + 0x10u;
        goto L_101742c0;
    }
    t32 = l_1e0.f_0;
    l_2c0.f_0 = t32;
    t33 = l_1dc.f_0;
    *(&l_2c0.a_4[0]) = t33;
    t34 = l_1d8.f_0;
    *(&l_2c0.a_4[1]) = t34;
    t35 = l_1d4.f_0;
    *(&l_2c0.a_4[2]) = t35;
    t36 = l_1d0.f_0;
    *(&l_2c0.a_4[3]) = t36;
    t37 = l_1cc.f_0;
    *(&l_2c0.a_4[4]) = t37;
    t38 = l_1c8.f_0;
    *(&l_2c0.a_4[5]) = t38;
    t39 = l_1c4.f_0;
    *(&l_2c0.a_4[6]) = t39;
    t40 = l_1c0.f_0;
    *(&l_2c0.a_4[7]) = t40;
    t41 = l_1bc.f_0;
    *(&l_2c0.a_4[8]) = t41;
    t42 = l_1b8.f_0;
    *(&l_2c0.a_4[9]) = t42;
    t43 = l_1b4.f_0;
    *(&l_2c0.a_4[10]) = t43;
    t44 = l_1b0.f_0;
    *(&l_2c0.a_4[11]) = t44;
    t45 = l_1ac.f_0;
    *(&l_2c0.a_4[12]) = t45;
    t46 = l_1a8.f_0;
    *(&l_2c0.a_4[13]) = t46;
    t47 = l_1a4.f_0;
    *(&l_2c0.a_4[14]) = t47;
    l_160.f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_160.f_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_160.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_160.p_c)->f_0 = 0u;
    l_150.f_0 = 0u;
    l_14c.f_0 = 0x3f800000u;
    l_148.f_0 = 0u;
    l_144.f_0 = 0u;
    l_140.f_0 = 0u;
    l_13c.f_0 = 0u;
    l_138.f_0 = 0x3f800000u;
    l_134.f_0 = 0u;
    l_124.f_0 = 0x3f800000u;
    l_130.f_0 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_0;
    t48 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_4;
    l_12c.f_0 = t48;
    t49 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_8;
    l_128.f_0 = t49;
    *(uint32_t *)&l_2c8 = 0u;
    loc_2c8 = 0u;
L_1017448b:;
    l_2c4 = 4u;
    ebp = (uintptr_t)(&l_160);
    edi = (uintptr_t)(((unsigned char *)&l_e0 + ((int32_t)loc_2c8) * XI_BY(1, 5)));
    loc_2c4 = 4u;
L_101744a5:;
    *(uint32_t *)&(*((float *)edi)) = 0u;
    eax = (uintptr_t)((struct o_100283c0_v7 *)ebp);
    ecx = (uintptr_t)(((unsigned char *)&l_2c0 + ((int32_t)loc_2c8) * XI_BY(1, 5)));
    edx = 4u;
    x0 = (double)g_103295d8;
L_101744c0:;
    if (((uint32_t)edx) != 1u)
    {
        edx = ((uint32_t)edx) - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
        eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
        ecx = (uintptr_t)(((float *)ecx) + (1));
        goto L_101744c0;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)((struct o_10045800_v30 *)eax)->f_0)));
    *((float *)edi) = (float)((float)x0);
    l_2c4 = (uint32_t)(loc_2c4 - 1u);
    if (loc_2c4 != 1u)
    {
        ebp = (uintptr_t)((((struct o_100283c0_v7 *)ebp) + (1)));
        edi = (uintptr_t)(((float *)edi) + (1));
        loc_2c4 = loc_2c4 - 1u;
        goto L_101744a5;
    }
    *(uint32_t *)&l_2c8 = (uint32_t)(loc_2c8 + 0x10u);
    if (((int32_t)(loc_2c8 + 0x10u)) < 64)
    {
        loc_2c8 = loc_2c8 + 0x10u;
        goto L_1017448b;
    }
    t50 = l_e0.f_0;
    l_2c0.f_0 = t50;
    t51 = l_dc.f_0;
    *(&l_2c0.a_4[0]) = t51;
    t52 = l_d8.f_0;
    *(&l_2c0.a_4[1]) = t52;
    t53 = l_d4.f_0;
    *(&l_2c0.a_4[2]) = t53;
    t54 = l_d0.f_0;
    *(&l_2c0.a_4[3]) = t54;
    t55 = l_cc.f_0;
    *(&l_2c0.a_4[4]) = t55;
    t56 = l_c8.f_0;
    *(&l_2c0.a_4[5]) = t56;
    t57 = l_c4.f_0;
    *(&l_2c0.a_4[6]) = t57;
    t58 = l_c0.f_0;
    *(&l_2c0.a_4[7]) = t58;
    t59 = l_bc.f_0;
    *(&l_2c0.a_4[8]) = t59;
    t60 = l_b8.f_0;
    *(&l_2c0.a_4[9]) = t60;
    t61 = l_b4.f_0;
    *(&l_2c0.a_4[10]) = t61;
    t62 = l_b0.f_0;
    *(&l_2c0.a_4[11]) = t62;
    t63 = l_ac.f_0;
    *(&l_2c0.a_4[12]) = t63;
    t64 = l_a8.f_0;
    *(&l_2c0.a_4[13]) = t64;
    t65 = l_a4.f_0;
    *(&l_2c0.a_4[14]) = t65;
    eax = (uintptr_t)(&l_5c);
    ecx = (uintptr_t)(&((struct o_10173c10_v93 *)esi)->p_54);
    edx = 8u;
    loc_2c0 = t50;
    loc_2bc = t51;
    loc_2b8 = t52;
    loc_2b0 = t54;
    loc_2ac = t55;
    loc_2a8 = t56;
    loc_2a0 = t58;
    loc_29c = t59;
    loc_298 = t60;
    loc_290 = t62;
    loc_28c = t63;
    loc_288 = t64;
L_101745b1:;
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2c0) * ((double)((float *)eax)[-1])) + xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2b0) * ((double)(*((float *)eax))))) + xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2a0) * ((double)((float *)eax)[1]))) + cow_bits2f((uint32_t)loc_290));
    ((float *)ecx)[-2] = (float)((float)d66);
    d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2ac) * ((double)(*((float *)eax)))) + xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_29c) * ((double)((float *)eax)[1]))) + xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2bc) * ((double)((float *)eax)[-1]))) + cow_bits2f((uint32_t)loc_28c));
    ((float *)ecx)[-1] = (float)((float)d67);
    d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2a8) * ((double)(*((float *)eax)))) + xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_298) * ((double)((float *)eax)[1]))) + xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2b8) * ((double)((float *)eax)[-1]))) + cow_bits2f((uint32_t)loc_288));
    *((float *)ecx) = (float)((float)d68);
    if (((uint32_t)edx) != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ecx = (uintptr_t)(((float *)ecx) + (3));
        edx = ((uint32_t)edx) - 1u;
        goto L_101745b1;
    }
    t69 = ((struct o_10173c10_v66 *)ebx)->f_24_4;
    ((struct o_10173c10_v93 *)esi)->f_40_4 = t69;
    t70 = ((struct o_10173c10_v66 *)ebx)->f_28;
    ((struct o_10173c10_v93 *)esi)->f_44 = t70;
    t71 = ((struct o_10173c10_v66 *)ebx)->f_2c;
    ((struct o_10173c10_v93 *)esi)->f_48 = t71;
    ((struct o_10173c10_v93 *)esi)->f_e0 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_e4 = 0u;
    if (((struct o_10173c10_v66 *)ebx)->f_24_1 == 0x7au)
    {
        eax = ((struct o_10173c10_v66 *)ebx)->f_24_1;
        ecx = (uintptr_t)(&((struct o_10173c10_v66 *)ebx)->f_24_4);
        edx = (uintptr_t)(&((struct o_10173c10_v93 *)esi)->f_e0);
        goto L_1017464f;
    }
    eax = ((struct o_10173c10_v66 *)ebx)->f_24_1;
    ecx = (uintptr_t)(&((struct o_10173c10_v66 *)ebx)->f_24_4);
    edx = (uintptr_t)(&((struct o_10173c10_v93 *)esi)->f_e0);
    if (((uint8_t)eax) == 0x5au)
    {
        goto L_1017464f;
    }
    if (((uint8_t)eax) == 0x6du)
    {
        goto L_1017464f;
    }
    if (((uint8_t)eax) != 0x4du)
    {
        goto L_1017465b;
    }
L_1017464f:;
    l_2dc.f_0 = 4u;
    l_2e0.f_0 = ecx;
    l_2e4.f_0 = edx;
    fn_10312090((struct o_10001520_v178 *)edx, ecx, 4u, eax, (*out_edx), out_edx);
L_1017465b:;
    ((struct o_10173c10_v93 *)esi)->f_e8 = 0u;
    t72 = (uint32_t)((int16_t)((struct o_10173c10_v66 *)ebx)->f_34);
    l_2c4 = t72;
    d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t72)) * ((double)g_1032ae50)) + ((double)((struct o_10173c10_v66 *)ebx)->f_4));
    ((struct o_10173c10_v93 *)esi)->f_b8 = (float)((float)d73);
    t74 = (uint32_t)((int16_t)((struct o_10173c10_v66 *)ebx)->f_36);
    l_2c4 = t74;
    d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t74)) * ((double)g_1032ae50)) + ((double)((struct o_10173c10_v66 *)ebx)->f_4));
    ((struct o_10173c10_v93 *)esi)->f_c0 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_c4 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_c8 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_cc = 0u;
    ((struct o_10173c10_v93 *)esi)->f_d0 = 0u;
    ((struct o_10173c10_v93 *)esi)->f_bc = (float)((float)d75);
    t76 = *(uint32_t *)&((struct o_10173c10_v66 *)ebx)->f_4;
    ((struct o_10173c10_v93 *)esi)->f_dc = t76;
    t77 = (uint32_t)(((int32_t)(((struct o_10173c10_v66 *)ebx)->f_30 << 0x18u)) >> 0x1cu);
    t78 = ((struct o_10173c10_v93 *)esi)->f_40_1;
    ((struct o_10173c10_v93 *)esi)->f_ec = t77;
    if (((uint8_t)t78) != 0x5fu)
    {
        edx = t74;
        ((struct o_10173c10_v93 *)esi)->f_d8 = 0u;
    }
    else
    {
        eax = ((uint32_t)t76 & 0xffffff00u) | t78;
        edx = t74;
        l_2dc.f_0 = (uintptr_t)((struct o_10173c10_v66 *)ebx);
        l_2e0.f_0 = (uintptr_t)((struct o_10173c10_v93 *)esi);
        (XI_AT(-740) VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step(0u, (struct o_10171930_1 *)((struct o_10173c10_v93 *)esi), (struct o_10171930_2 *)((struct o_10173c10_v66 *)ebx), in_df, eax, (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), edx, (uint32_t)(*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((int32_t)((struct o_10173c10_v93 *)esi)->f_d4) <= 0)
        {
            edx = ((struct o_10173c10_v93 *)esi)->f_d4;
            goto L_1017470e;
        }
        eax = ((struct o_10173c10_v93 *)esi)->f_d8;
        ecx = 0u;
    L_101746f3:;
        t79 = (((struct o_10173c10_v368 *)eax)->f_0 & 0xffff00ffu) | (((((struct o_10173c10_v368 *)eax)->f_0 >> 8u) & 0xdfu) << 8u);
        ((struct o_10173c10_v368 *)eax)->f_0 = t79;
        if (((int32_t)(((uint32_t)ecx) + 1u)) < ((int32_t)((struct o_10173c10_v93 *)esi)->f_d4))
        {
            eax = (uintptr_t)((((struct o_10173c10_v368 *)eax) + (1)));
            ecx = ((uint32_t)ecx) + 1u;
            goto L_101746f3;
        }
        edx = ((struct o_10173c10_v93 *)esi)->f_d4;
    L_1017470e:;
        ((struct o_10173c10_v93 *)esi)->f_f0 = (uint8_t)1u;
    }
    ebp = (uintptr_t)l_270;
    esi = (uintptr_t)((((struct o_10173c10_v93 *)esi) + (1)));
    loc_27c = l_27c;
L_10174729:;
    l_27c = (uint32_t)(loc_27c + 1u);
    if (((int32_t)(loc_27c + 1u)) < ((int32_t)((struct o_10173c10_v381 *)ebp)->f_8))
    {
        eax = loc_27c + 1u;
        ebx = (uintptr_t)((((struct o_10173c10_v66 *)ebx) + (1)));
        loc_27c = loc_27c + 1u;
        goto L_10173db1;
    }
    t80 = l_280.f_0;
    t81 = l_2d8.f_0;
    ((struct o_10173c10_v381 *)ebp)->f_10 = t80;
    *out_ebx = l_2cc.f_0;
    *out_esi = l_2d4.f_0;
    *out_edi = t81;
    *out_ebp = l_2d0.f_0;
    return;
L_10174754:;
    t82 = l_280.f_0;
    t83 = l_2d8.f_0;
    ((struct o_10173c10_v44 *)ebp)->f_10 = t82;
    *out_ebx = l_2cc.f_0;
    *out_esi = l_2d4.f_0;
    *out_edi = t83;
    *out_ebp = l_2d0.f_0;
    return;
}

#undef l_10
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
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_14
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_18
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_1e0
#undef l_1e4
#undef l_1e8
#undef l_1ec
#undef l_1f0
#undef l_1f4
#undef l_1f8
#undef l_1fc
#undef l_20
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_24
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_264
#undef l_270
#undef l_274
#undef l_278
#undef l_27c
#undef l_28
#undef l_280
#undef l_2c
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
#undef l_30
#undef l_300
#undef l_304
#undef l_308
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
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
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject((void *)(uintptr_t)(a0), (struct o_10173c10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
