/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_1013d790.h"
#include "StringPageDestroyAll_10152f20.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "item_info_format_imbue_puzzle_line_inner_step_a_100fe200.h"
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "YkGetTimeString_101c8fd0.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "fn_10312031_10312031.h"
#include "format_angle_bracket_value_1013af90.h"
#include "item_container_is_accessible_101cb7a0.h"
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"
#include "item_info_format_imbue_puzzle_line_inner_step_100fe460.h"
#include "item_info_format_imbue_puzzle_line_shared_step_100feef0.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_100fee70.h"
#include "item_info_format_imbue_puzzle_line_shared_step_b_100fe320.h"
#include "item_info_format_imbue_puzzle_line_step_SetupInfo_1013b280.h"
#include "item_info_format_imbue_puzzle_line_step_item_parse_augments_1013b220.h"
#include "item_info_format_imbue_puzzle_line_step_item_parse_augments_a_1013b170.h"
#include "item_info_format_imbue_puzzle_line_step_item_parse_augments_b_1013b0c0.h"
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_1013bbf0.h"
#include "item_info_format_stat_line_1013ae30.h"
#include "ntGameTimeDiff_10103a50.h"

void item_info_format_imbue_puzzle_line(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_248;
    uint32_t loc_24c;
    uint32_t loc_250;
    uint32_t loc_254;
    uint32_t loc_258;
    uint32_t loc_25c;
    uint32_t loc_260;
    uint32_t loc_264;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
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
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x1013d7c0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d7c0;
    case 0x1013d7ceu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d7ce;
    case 0x1013d803u: ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d803;
    case 0x1013d80au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d80a;
    case 0x1013d824u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d824;
    case 0x1013d826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d826;
    case 0x1013d837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d837;
    case 0x1013d848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d848;
    case 0x1013d857u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d857;
    case 0x1013d85fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d85f;
    case 0x1013d875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d875;
    case 0x1013d883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d883;
    case 0x1013d88du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d88d;
    case 0x1013d89cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d89c;
    case 0x1013d8a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d8a4;
    case 0x1013d8b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d8b0;
    case 0x1013d8b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d8b6;
    case 0x1013d8e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d8e7;
    case 0x1013d90bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013d90b;
    case 0x1013d933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d933;
    case 0x1013d93cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d93c;
    case 0x1013d942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d942;
    case 0x1013d945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d945;
    case 0x1013d962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d962;
    case 0x1013d97cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d97c;
    case 0x1013d987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d987;
    case 0x1013d98au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d98a;
    case 0x1013d991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013d991;
    case 0x1013da02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013da02;
    case 0x1013da73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013da73;
    case 0x1013da8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013da8d;
    case 0x1013da97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013da97;
    case 0x1013daa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013daa0;
    case 0x1013dac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dac5;
    case 0x1013dacdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dacd;
    case 0x1013dadeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dade;
    case 0x1013db0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db0b;
    case 0x1013db13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db13;
    case 0x1013db20u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db20;
    case 0x1013db23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db23;
    case 0x1013db2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db2e;
    case 0x1013db3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db3e;
    case 0x1013db47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db47;
    case 0x1013db50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db50;
    case 0x1013db5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db5e;
    case 0x1013db63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db63;
    case 0x1013db69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db69;
    case 0x1013db6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013db6f;
    case 0x1013dbb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dbb8;
    case 0x1013dbc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dbc0;
    case 0x1013dbe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_25c = xi_ld32(pnx_sp0 + (-604)); goto E_1013dbe7;
    case 0x1013dbf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dbf7;
    case 0x1013dbfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dbfc;
    case 0x1013dc5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_25c = xi_ld32(pnx_sp0 + (-604)); goto E_1013dc5a;
    case 0x1013dc79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dc79;
    case 0x1013dc81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dc81;
    case 0x1013dcd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dcd8;
    case 0x1013dcddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dcdd;
    case 0x1013dce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dce1;
    case 0x1013dce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dce6;
    case 0x1013dd07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dd07;
    case 0x1013dd0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dd0f;
    case 0x1013dd28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dd28;
    case 0x1013dd2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dd2c;
    case 0x1013dd31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dd31;
    case 0x1013dd52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dd52;
    case 0x1013dd58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dd58;
    case 0x1013dd5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dd5d;
    case 0x1013dd97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dd97;
    case 0x1013dda0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dda0;
    case 0x1013ddb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013ddb3;
    case 0x1013ddbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013ddba;
    case 0x1013ddbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013ddbe;
    case 0x1013ddc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013ddc5;
    case 0x1013ddcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013ddcf;
    case 0x1013dde1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dde1;
    case 0x1013dde9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dde9;
    case 0x1013de0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013de0a;
    case 0x1013de2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013de2b;
    case 0x1013de33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013de33;
    case 0x1013de52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013de52;
    case 0x1013de72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013de72;
    case 0x1013de7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013de7d;
    case 0x1013de96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013de96;
    case 0x1013dea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dea2;
    case 0x1013dea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dea6;
    case 0x1013dea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dea7;
    case 0x1013deabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013deab;
    case 0x1013debau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013deba;
    case 0x1013dee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dee3;
    case 0x1013df02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013df02;
    case 0x1013df21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013df21;
    case 0x1013df5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013df5d;
    case 0x1013df65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013df65;
    case 0x1013df70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013df70;
    case 0x1013df7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_25c = xi_ld32(pnx_sp0 + (-604)); goto E_1013df7e;
    case 0x1013df98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_25c = xi_ld32(pnx_sp0 + (-604)); goto E_1013df98;
    case 0x1013dfb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dfb6;
    case 0x1013dfbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dfbe;
    case 0x1013dfc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dfc8;
    case 0x1013dfceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dfce;
    case 0x1013dfd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013dfd8;
    case 0x1013dff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dff0;
    case 0x1013dffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013dffa;
    case 0x1013e027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e027;
    case 0x1013e035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e035;
    case 0x1013e03bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e03b;
    case 0x1013e045u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e045;
    case 0x1013e051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e051;
    case 0x1013e058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e058;
    case 0x1013e062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e062;
    case 0x1013e064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e064;
    case 0x1013e079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); in_edi = xi_ld32(pnx_sp0 + (-600)); in_esi = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-592)); in_ebx = xi_ld32(pnx_sp0 + (-588)); *out_ebp = xi_ld32(pnx_sp0 + (-592)); *out_ebx = xi_ld32(pnx_sp0 + (-588)); *out_edi = xi_ld32(pnx_sp0 + (-600)); *out_esi = xi_ld32(pnx_sp0 + (-596)); goto E_1013e079;
    case 0x1013e092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); goto E_1013e092;
    case 0x1013e09au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_1013e09a;
    case 0x1013e0d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_1013e0d7;
    case 0x1013e0dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_1013e0df;
    case 0x1013e0f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_1013e0f5;
    case 0x1013e0fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_1013e0fd;
    case 0x1013e10au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_1013e10a;
    case 0x1013e12bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013e12b;
    case 0x1013e194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_248 = xi_ld32(pnx_sp0 + (-584)); goto E_1013e194;
    default: break;
    }

    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-576), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-575));
    eax = 0u;
    ecx = 0x1du;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        goto L_1013e194;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_1013d7c0: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x33cu)) != 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        goto L_1013e194;
    }
    E_1013d7ce: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x348u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xacu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xacu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x338u), (uint32_t)(0x80808080u));
    if (t1 != 0u)
    {
        ebx = t1;
    }
    else
    {
    E_1013d803: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) == 0u)
        {
    E_1013d824: ;
            ebx = 0u;
        }
        else
        {
            eax = ((uint32_t)(uintptr_t)(self) + 0xacu & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    E_1013d80a: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)((uint8_t)eax));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(arg1));
            *out_eax = (uint8_t)eax;
            t2 = item_container_is_accessible(arg1, (uint8_t)eax);
            ebx = t2;
        }
    }
    E_1013d826: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u)) == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        goto L_1013e194;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u));
    E_1013d837: ;
    if (xi_ld16(XI_PTR(unsigned char *, edx)) - 3u > 0x1cu)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, edx));
        goto L_1013dfb6;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, edx));
    esi = xi_ld16(XI_PTR(unsigned char *, edx)) - 3u;
    E_1013d848: ;
    switch (esi)
    {
    case 0: edx = 0u; goto L_1013d89c;
    case 1: case 2: goto L_1013d90b;
    case 3: edx = 2u; goto L_1013d857;
    case 7: case 9: case 11: edx = 3u; goto L_1013da8d;
    case 12: edx = 4u; goto L_1013db0b;
    case 14: edx = 5u; goto L_1013dd07;
    case 15: edx = 6u; goto L_1013dbb8;
    case 16: edx = 7u; goto L_1013dc79;
    case 17: edx = 8u; goto L_1013dd97;
    case 18: edx = 9u; goto L_1013ddcf;
    case 19: case 20: edx = 10u; goto L_1013de72;
    case 23: edx = 11u; goto L_1013df02;
    case 28: edx = 12u; goto L_1013df5d;
    case 4: case 5: case 6: case 8: case 10: case 13: case 21: case 22: case 24: case 25: case 26: case 27: edx = 13u; goto L_1013dfb6;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1013d857: ;
    E_1013d857: ;
    if (ebx == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
    E_1013d85f: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x28u));
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(ebx));
        *out_edx = edx;
        t173 = item_container_is_accessible_wrapper_shared_step(XI_CAST(unsigned char *, ecx), ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), (uint32_t)(uintptr_t)(self) + 0x28u, in_df, (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), (pnx_sp0_src - 0x268u));
        t174 = (*out_ecx);
        t175 = (*out_edx);
        if ((uint8_t)t173 != 0u)
        {
            eax = t173;
            ecx = t174;
            edx = t175;
    E_1013d883: ;
            if (xi_ld8(XI_PTR(unsigned char *, ebx + 8u)) != 4u)
            {
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
                loc_248 = xi_ld32(pnx_sp0 + (-584));
            }
            else
            {
    E_1013d88d: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x338u), (uint32_t)(0x80404040u));
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
                loc_248 = xi_ld32(pnx_sp0 + (-584));
            }
        }
        else
        {
            eax = t173;
            ecx = t174;
            edx = t175;
    E_1013d875: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0x80808080u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)((uint8_t)eax));
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
    }
L_1013e0d7: ;
    E_1013e0d7: ;
    if (xi_ld8(pnx_sp0 + (-576)) != 0u)
    {
    E_1013e0df: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(0x1036fdc4u));
        xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
        *out_ebx = ebx;
        { xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(loc_258)); xi_st32(pnx_sp0 + (-596), (uint32_t)(loc_254)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x2cu, 0x1036fdc4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_248 = xi_ld32(pnx_sp0 + (-584));
    }
    E_1013e0f5: ;
    if (ebx != 0u)
    {
    E_1013e0fd: ;
        if (xi_ld8(XI_PTR(unsigned char *, loc_248)) == 0u)
        {
    E_1013e10a: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(ebx));
            t199 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u))));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(t199));
            t200 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(t200));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u));
            t201 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u));
            { pnx_callee_eax = (*out_eax); t202 = (item_info_format_imbue_puzzle_line_shared_step_b(t200, t199, ebx, (pnx_sp0_src - 0x268u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            if ((uint8_t)t202 == 0u)
            {
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
            }
            else
            {
    E_1013e12b: ;
                xi_st32(pnx_sp0 + (-604), (uint32_t)(0x20u));
                xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(ebx));
                t203 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u))));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(t203));
                t204 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                xi_st32(pnx_sp0 + (-620), (uint32_t)(t204));
                *out_ecx = t204;
                (item_info_format_imbue_puzzle_line_inner_step(t204, t203, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-456)), 0x20u, (pnx_sp0_src - 0x270u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                t205 = (*out_ecx);
                xi_st32(pnx_sp0 + (-624), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
                xi_st32(pnx_sp0 + (-628), (uint32_t)(0x1036fed0u));
                xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                *out_ebx = ebx;
                *out_ecx = t205;
                { xi_st32(pnx_sp0 + (-624), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456)))); xi_st32(pnx_sp0 + (-620), (uint32_t)(xi_ld32(pnx_sp0 + (-620)))); xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fed0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x27cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t206 = (*out_ecx);
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                eax = 0u;
                ecx = 0xffffffffu;
                cf = pnx_sp0_src - 0x258u < pnx_sp0_src - 0x278u;
                pf = PARITY((uint8_t)(pnx_sp0_src - 0x258u));
                af = (pnx_sp0_src - 0x278u ^ pnx_sp0_src - 0x258u) >> 4u & 1u;
                zf = pnx_sp0_src == 0x258u;
                sf = (int32_t)(pnx_sp0_src - 0x258u) < 0;
                of = ((pnx_sp0_src - 0x278u ^ pnx_sp0_src - 0x258u) & (pnx_sp0_src - 0x258u ^ 0x20u)) >> 0x1fu;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                t207 = edi - ~ecx;
                t208 = xi_ld32(pnx_sp0 + (-584));
                edi = t208;
                ecx = 0xffffffffu;
                cf = 0u;
                pf = PARITY(0xffu);
                af = 0u;
                zf = 0u;
                sf = 1u;
                of = 0u;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                esi = t207;
                edi = edi - 1u;
                ecx = ~ecx >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = ~ecx & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
            }
        }
    }
L_1013e194: ;
    E_1013e194: ;
    *out_ebx = loc_24c;
    *out_esi = loc_254;
    *out_edi = loc_258;
    *out_ebp = loc_250;
    return;
L_1013d89c: ;
    E_1013d89c: ;
    if (ebx == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
    E_1013d8a4: ;
        if (xi_ld16(XI_PTR(unsigned char *, ebx)) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx));
            loc_24c = in_ebx;
            loc_250 = in_ebp;
            loc_254 = in_esi;
            loc_258 = in_edi;
            loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx));
    E_1013d8b0: ;
            if (!(xi_ld8(XI_PTR(unsigned char *, ebx + 4u)) & 1u))
            {
    E_1013d8e7: ;
                t169 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
                xi_st32(pnx_sp0 + (-604), (uint32_t)(t169));
                xi_st32(pnx_sp0 + (-608), (uint32_t)((uint16_t)eax));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1036fef8u));
                xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                *out_ebx = ebx;
                *out_eax = (uint16_t)eax;
                *out_ecx = t169;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                { xi_st32(pnx_sp0 + (-608), (uint32_t)((uint16_t)eax)); xi_st32(pnx_sp0 + (-604), (uint32_t)(t169)); xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t170 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fef8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t171 = (*out_ecx);
                t172 = (*out_edx);
                eax = t170;
                ecx = t171;
                edx = t172;
                loc_24c = in_ebx;
                loc_250 = in_ebp;
                loc_254 = in_esi;
                loc_258 = in_edi;
                loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
            }
            else
            {
    E_1013d8b6: ;
                xi_st32(pnx_sp0 + (-604), (uint32_t)(0xb7u));
                xi_st32(pnx_sp0 + (-608), (uint32_t)(0xbu));
                *out_eax = eax;
                t163 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xb7u, (*out_edx), (pnx_sp0_src - 0x264u), 0xbu, 0xb7u, &pnx_callee_eax, out_ecx, out_edx);
                xi_st32(pnx_sp0 + (-612), (uint32_t)(t163));
                t164 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(t164));
                xi_st32(pnx_sp0 + (-620), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, ebx))));
                xi_st32(pnx_sp0 + (-624), (uint32_t)(0x1036ff08u));
                xi_st32(pnx_sp0 + (-628), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                *out_ecx = t164;
                *out_edx = xi_ld16(XI_PTR(unsigned char *, ebx));
                t165 = xi_ld16(XI_PTR(unsigned char *, ebx));
                { xi_st32(pnx_sp0 + (-620), (uint32_t)(t165)); xi_st32(pnx_sp0 + (-616), (uint32_t)(t164)); xi_st32(pnx_sp0 + (-612), (uint32_t)(t163)); pnx_callee_eax = (*out_eax); t166 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036ff08u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x278u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t167 = (*out_ecx);
                t168 = (*out_edx);
                eax = t166;
                ecx = t167;
                edx = t168;
                loc_24c = in_ebx;
                loc_250 = in_ebp;
                loc_254 = in_esi;
                loc_258 = in_edi;
                loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
            }
        }
    }
    goto L_1013e0d7;
L_1013d90b: ;
    E_1013d90b: ;
    t125 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x14dcu))));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t125));
    t126 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x14d0u))));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t126));
    xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x12cu));
    item_info_format_stat_line(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x12cu, t126, t125, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14e4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14e4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14e4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_1013d933: ;
        if (xi_ld16(XI_PTR(unsigned char *, eax)) == 0xffu)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax));
            goto L_1013d942;
        }
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax));
    E_1013d93c: ;
        if ((uint16_t)eax != 0x30u) goto L_1013d945;
L_1013d942: ;
    E_1013d942: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint8_t)(0u));
    }
L_1013d945: ;
    E_1013d945: ;
    t127 = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x1550u))));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t127));
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x278u));
    *out_ebx = ebx;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x1550u));
    t128 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x1550u));
    format_angle_bracket_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x278u, t127, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x264u), out_ecx, out_edx, &pnx_callee_esi);
    t129 = (*out_ecx);
    t130 = (*out_edx);
    if (ebx != 0u)
    {
        ecx = t129;
        edx = t130;
    E_1013d97c: ;
        if (xi_ld8(XI_PTR(unsigned char *, ebx)) == 1u)
        {
    E_1013da73: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_eax = arg1;
            { pnx_callee_eax = (*out_eax); t160 = item_info_format_imbue_puzzle_line_step_ntGameTimeGet(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), arg1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x268u), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t161 = (*out_ecx);
            t162 = (*out_edx);
            eax = t160;
            ecx = t161;
            edx = t162;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
        else
        {
            eax = xi_ld8(XI_PTR(unsigned char *, ebx)) - 1u;
    E_1013d987: ;
            if (eax == 1u)
            {
    E_1013da02: ;
                xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
                t147 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
                xi_st32(pnx_sp0 + (-608), (uint32_t)(t147));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(ebx));
                t148 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u))));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(t148));
                t149 = (pnx_sp0_src - 0x168u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                xi_st32(pnx_sp0 + (-620), (uint32_t)(t149));
                *out_eax = t148;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u));
                t150 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u));
                { pnx_callee_eax = (*out_eax); t151 = (item_info_format_imbue_puzzle_line_shared_step_a(t149, t148, ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t152 = (*out_edx);
                xi_st32(pnx_sp0 + (-612), (uint32_t)(t151));
                t153 = (t152 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(t153));
                *out_ebx = ebx;
                *out_esi = esi;
                *out_edx = t153;
                t154 = item_info_format_imbue_puzzle_line_step_item_parse_augments_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), t153, t151, xi_ld32(pnx_sp0 + (-608)), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax);
                t155 = (*out_edx);
                xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
                xi_st32(pnx_sp0 + (-608), (uint32_t)(t154));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(0xc0u));
                xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1b8u));
                xi_st32(pnx_sp0 + (-620), (uint32_t)(0u));
                t156 = item_info_format_imbue_puzzle_line_step_SetupInfo(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x1b8u, in_af, in_cf, in_df, (uint32_t)(uintptr_t)(self) + 0x1b8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x270u), 0u, 0xc0u, t154, (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
                xi_st32(pnx_sp0 + (-608), (uint32_t)(t154));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(0x7du));
                xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                xi_st32(pnx_sp0 + (-620), (uint32_t)(1u));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                t157 = item_info_format_imbue_puzzle_line_step_SetupInfo(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), in_af, in_cf, in_df, t156, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x270u), 1u, 0x7du, t154, (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t158 = (*out_ecx);
                t159 = (*out_edx);
                eax = t157;
                ecx = t158;
                edx = t159;
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
                loc_248 = xi_ld32(pnx_sp0 + (-584));
            }
            else
            {
                eax = eax - 1u;
    E_1013d98a: ;
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    loc_24c = xi_ld32(pnx_sp0 + (-588));
                    loc_250 = xi_ld32(pnx_sp0 + (-592));
                    loc_254 = xi_ld32(pnx_sp0 + (-596));
                    loc_258 = xi_ld32(pnx_sp0 + (-600));
                    loc_248 = xi_ld32(pnx_sp0 + (-584));
                }
                else
                {
    E_1013d991: ;
                    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
                    t134 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
                    xi_st32(pnx_sp0 + (-608), (uint32_t)(t134));
                    xi_st32(pnx_sp0 + (-612), (uint32_t)(ebx));
                    t135 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u))));
                    xi_st32(pnx_sp0 + (-616), (uint32_t)(t135));
                    t136 = (pnx_sp0_src - 0x168u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                    xi_st32(pnx_sp0 + (-620), (uint32_t)(t136));
                    *out_eax = t135;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u));
                    t137 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u));
                    { pnx_callee_eax = (*out_eax); t138 = (item_info_format_imbue_puzzle_line_shared_step(t136, t135, ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t139 = (*out_edx);
                    xi_st32(pnx_sp0 + (-612), (uint32_t)(t138));
                    t140 = (t139 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                    xi_st32(pnx_sp0 + (-616), (uint32_t)(t140));
                    *out_ebx = ebx;
                    *out_esi = esi;
                    *out_edx = t140;
                    t141 = item_info_format_imbue_puzzle_line_step_item_parse_augments_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), t140, t138, xi_ld32(pnx_sp0 + (-608)), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax);
                    t142 = (*out_edx);
                    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
                    xi_st32(pnx_sp0 + (-608), (uint32_t)(t141));
                    xi_st32(pnx_sp0 + (-612), (uint32_t)(0xc0u));
                    xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1b8u));
                    xi_st32(pnx_sp0 + (-620), (uint32_t)(0u));
                    t143 = item_info_format_imbue_puzzle_line_step_SetupInfo(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x1b8u, in_af, in_cf, in_df, (uint32_t)(uintptr_t)(self) + 0x1b8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x270u), 0u, 0xc0u, t141, (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
                    xi_st32(pnx_sp0 + (-608), (uint32_t)(t141));
                    xi_st32(pnx_sp0 + (-612), (uint32_t)(0x7du));
                    xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                    xi_st32(pnx_sp0 + (-620), (uint32_t)(1u));
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                    t144 = item_info_format_imbue_puzzle_line_step_SetupInfo(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), in_af, in_cf, in_df, t143, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x270u), 1u, 0x7du, t141, (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    t145 = (*out_ecx);
                    t146 = (*out_edx);
                    eax = t144;
                    ecx = t145;
                    edx = t146;
                    loc_24c = xi_ld32(pnx_sp0 + (-588));
                    loc_250 = xi_ld32(pnx_sp0 + (-592));
                    loc_254 = xi_ld32(pnx_sp0 + (-596));
                    loc_258 = xi_ld32(pnx_sp0 + (-600));
                    loc_248 = xi_ld32(pnx_sp0 + (-584));
                }
            }
        }
    }
    else
    {
    E_1013d962: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
        { pnx_callee_eax = (*out_eax); t131 = item_info_format_imbue_puzzle_line_step_ntGameTimeGet(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), arg1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), arg1, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x268u), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t132 = (*out_ecx);
        t133 = (*out_edx);
        eax = t131;
        ecx = t132;
        edx = t133;
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_248 = xi_ld32(pnx_sp0 + (-584));
    }
    goto L_1013e0d7;
L_1013da8d: ;
    E_1013da8d: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x1510u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x1510u));
        goto L_1013dac5;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x1510u));
    E_1013da97: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx)) > 7u) goto L_1013dac5;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx));
    E_1013daa0: ;
    t115 = (uint16_t)eax + 0x1fu;
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(0xefu));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1036fef0u));
    xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-456));
    { xi_st32(pnx_sp0 + (-608), (uint32_t)(0xefu)); xi_st32(pnx_sp0 + (-604), (uint32_t)(t115)); xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-456)), 0x1036fef0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t116 = (*out_ecx);
    t117 = (*out_edx);
    ecx = t116;
    edx = t117;
L_1013dacd: ;
    E_1013dacd: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x1514u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x1514u));
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x1514u));
    E_1013dade: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, eax))));
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(0x38u));
        xi_st32(pnx_sp0 + (-616), (uint32_t)(0xau));
        *out_eax = eax;
        *out_ecx = xi_ld16(XI_PTR(unsigned char *, eax));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-456));
        t118 = xi_ld16(XI_PTR(unsigned char *, eax));
        t119 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x38u, (*out_edx), (pnx_sp0_src - 0x26cu), 0xau, 0x38u, &pnx_callee_eax, out_ecx, out_edx);
        t120 = (*out_ecx);
        t121 = (*out_edx);
        xi_st32(pnx_sp0 + (-612), (uint32_t)(t119));
        xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
        *out_ecx = t120;
        *out_edx = t121;
        { xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t122 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), t119, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t123 = (*out_ecx);
        t124 = (*out_edx);
        eax = t122;
        ecx = t123;
        edx = t124;
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    goto L_1013e0d7;
L_1013dac5: ;
    E_1013dac5: ;
    xi_st8(pnx_sp0 + (-456), (uint8_t)(0u));
    goto L_1013dacd;
L_1013db0b: ;
    E_1013db0b: ;
    if (ebx == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
    E_1013db13: ;
        if (xi_ld8(XI_PTR(unsigned char *, ebx + 0xbu)) == 0u) goto L_1013db47;
        ecx = xi_ld8(XI_PTR(unsigned char *, ebx + 0xbu));
    E_1013db20: ;
        if (ecx != 1u)
        {
            eax = 0u;
            ecx = ecx - 1u;
            esi = 0u;
            goto L_1013db6f;
        }
    E_1013db23: ;
        if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) == 0u)
        {
            ecx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
    E_1013db3e: ;
            eax = 0x63u;
            esi = xi_ld32(XI_PTR(unsigned char *, ebx));
        }
        else
        {
            ecx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
    E_1013db2e: ;
            eax = -(ecx * 0xau) + 0x46u;
            esi = xi_ld32(XI_PTR(unsigned char *, ebx));
        }
L_1013db69: ;
    E_1013db69: ;
        esi = esi + 0x3c307d70u;
L_1013db6f: ;
    E_1013db6f: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(0x5du));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(0xau));
        *out_eax = eax;
        *out_edx = edx;
        t105 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5du, (*out_edx), (pnx_sp0_src - 0x268u), 0xau, 0x5du, &pnx_callee_eax, out_ecx, out_edx);
        t106 = (*out_edx);
        xi_st32(pnx_sp0 + (-608), (uint32_t)(t105));
        xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        { xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-596), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t107 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), t105, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t108 = (*out_ecx);
        xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(esi));
        *out_edi = (uint32_t)(uintptr_t)(self) + 0x12cu;
        *out_ecx = t108;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        t109 = YkGetTimeString(esi, 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t110 = (*out_ecx);
        t111 = (*out_edx);
        xi_st32(pnx_sp0 + (-608), (uint32_t)(t109));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1036fee4u));
        xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
        *out_ecx = t110;
        *out_edx = t111;
        { xi_st32(pnx_sp0 + (-608), (uint32_t)(t109)); xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t112 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fee4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t113 = (*out_ecx);
        t114 = (*out_edx);
        eax = t112;
        ecx = t113;
        edx = t114;
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    goto L_1013e0d7;
L_1013db47: ;
    E_1013db47: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx)) >> 0x1du == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx)) >> 0x1du;
        esi = xi_ld32(XI_PTR(unsigned char *, ebx));
    E_1013db5e: ;
        eax = 0x63u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx)) >> 0x1du;
        esi = xi_ld32(XI_PTR(unsigned char *, ebx));
    E_1013db50: ;
        eax = -(ecx * 0xau) + 0x46u;
    }
    E_1013db63: ;
    esi = esi & 0x1fffffffu;
    goto L_1013db69;
L_1013dbb8: ;
    E_1013dbb8: ;
    if (ebx == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
    E_1013dbc0: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(0x20u));
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(0x12u));
        xi_st32(pnx_sp0 + (-616), (uint32_t)(ebx));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-456));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-596), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-592), (uint32_t)(in_ebp)); (item_info_format_imbue_puzzle_line_inner_step_a(ebx, 0x12u, (uint32_t)(pnx_sp0_src + (uint32_t)(-456)), 0x20u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t87 = (*out_ecx);
        t88 = (*out_edx);
        if ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)) >> 7u & 0xfffu) == 0xfffu)
        {
            ecx = t87;
    E_1013dc5a: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(0x1036fed0u));
            t101 = xi_ld32(pnx_sp0 + (-584));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(t101));
            *out_ebx = ebx;
            *out_eax = t101;
            *out_ecx = ecx;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-456));
            { xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); t102 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), t101, 0x1036fed0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t103 = (*out_ecx);
            t104 = (*out_edx);
            eax = t102;
            ecx = t103;
            edx = t104;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)) >> 7u & 0xfffu;
            edx = t88;
    E_1013dbe7: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(eax));
            *out_eax = eax;
            t89 = (XI_GLOBAL(uint32_t, 0x10663180u));
            { pnx_callee_eax = (*out_eax); t90 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t89), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x260u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t91 = (*out_ecx);
            if (t90 != 0u)
            {
                eax = t90;
                ecx = t91;
            }
            else
            {
                ecx = t91;
    E_1013dbf7: ;
                eax = 0x103d3c84u;
            }
    E_1013dbfc: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(0x1034f7e0u));
            xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
            { xi_st32(pnx_sp0 + (-604), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t92 = (*out_ecx);
            t93 = (*out_edx);
            t94 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)) >> 0x13u & 0x7fu;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t94));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(0x6bu));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(0xau));
            *out_eax = t94;
            *out_edx = t93;
            t95 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x6bu, (*out_edx), (pnx_sp0_src - 0x268u), 0xau, 0x6bu, &pnx_callee_eax, out_ecx, out_edx);
            t96 = (*out_edx);
            xi_st32(pnx_sp0 + (-608), (uint32_t)(t95));
            xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
            *out_ebx = ebx;
            { xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), t95, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
            xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
            xi_st32(pnx_sp0 + (-624), (uint32_t)(0x1036fed8u));
            t97 = xi_ld32(pnx_sp0 + (-584));
            xi_st32(pnx_sp0 + (-628), (uint32_t)(t97));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
            *out_ecx = t97;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-456));
            { xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424)))); xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456)))); xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424)))); pnx_callee_eax = (*out_eax); t98 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), t97, 0x1036fed8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x278u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t99 = (*out_ecx);
            t100 = (*out_edx);
            eax = t98;
            ecx = t99;
            edx = t100;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
    }
    goto L_1013e0d7;
L_1013dc79: ;
    E_1013dc79: ;
    if (ebx == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
    E_1013dc81: ;
        t72 = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0x3fu;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(t72));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t73 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663184u))), t72, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x260u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t74 = (xi_ld32(XI_PTR(unsigned char *, ebx)) >> 6u & 0x3fu) + 0x40u;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(t74));
        *out_edx = t74;
        t75 = (XI_GLOBAL(uint32_t, 0x10663184u));
        { pnx_callee_eax = (*out_eax); t76 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t75), t74, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x260u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t77 = (*out_ecx);
        t78 = (*out_edx);
        t79 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) >> 0x14u & 0x7fu;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(t79));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(0x5du));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(0xau));
        *out_eax = t79;
        *out_edx = t78;
        t80 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5du, (*out_edx), (pnx_sp0_src - 0x268u), 0xau, 0x5du, &pnx_callee_eax, out_ecx, out_edx);
        t81 = (*out_edx);
        xi_st32(pnx_sp0 + (-608), (uint32_t)(t80));
        xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        { xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-596), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), t80, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t82 = (*out_ecx);
        if (t76 != 0u)
        {
            ecx = t82;
            esi = t76;
            edi = t73;
        }
        else
        {
            ecx = t82;
            edi = t73;
    E_1013dcd8: ;
            esi = 0x103d3c84u;
        }
    E_1013dcdd: ;
        if (edi == 0u)
        {
    E_1013dce1: ;
            edi = 0x103d3c84u;
        }
    E_1013dce6: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-616), (uint32_t)(0x1036fec4u));
        t83 = xi_ld32(pnx_sp0 + (-584));
        xi_st32(pnx_sp0 + (-620), (uint32_t)(t83));
        *out_ebx = ebx;
        *out_eax = t83;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        { xi_st32(pnx_sp0 + (-612), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-608), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424)))); pnx_callee_eax = (*out_eax); t84 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), t83, 0x1036fec4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x270u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t85 = (*out_ecx);
        t86 = (*out_edx);
        eax = t84;
        ecx = t85;
        edx = t86;
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_248 = xi_ld32(pnx_sp0 + (-584));
    }
    goto L_1013e0d7;
L_1013dd07: ;
    E_1013dd07: ;
    if (ebx == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
    E_1013dd0f: ;
        t57 = xi_ld32(XI_PTR(unsigned char *, ebx)) >> 0x12u & 0x3fu;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(t57));
        *out_eax = eax;
        t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        { pnx_callee_eax = (*out_eax); t59 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t58), t57, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x260u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t60 = (*out_ecx);
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) != 0x9b1u)
        {
            eax = t59;
    E_1013dd52: ;
            if (eax != 0u)
            {
                ecx = eax;
            }
            else
            {
    E_1013dd58: ;
                ecx = 0x103d3c84u;
            }
    E_1013dd5d: ;
            t65 = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0x3ffffu;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t65));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(ecx));
            t66 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) & 0x3ffu;
            xi_st32(pnx_sp0 + (-612), (uint32_t)(t66));
            t67 = (xi_ld32(XI_PTR(unsigned char *, ebx)) >> 0x1cu) + 1u;
            xi_st32(pnx_sp0 + (-616), (uint32_t)(t67));
            t68 = (xi_ld8(XI_PTR(unsigned char *, ebx + 3u)) & 0xfu) + 1u;
            xi_st32(pnx_sp0 + (-620), (uint32_t)(t68));
            xi_st32(pnx_sp0 + (-624), (uint32_t)(0x1036fea8u));
            xi_st32(pnx_sp0 + (-628), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
            *out_ecx = t66;
            *out_edx = t68;
            { xi_st32(pnx_sp0 + (-620), (uint32_t)(t68)); xi_st32(pnx_sp0 + (-616), (uint32_t)(t67)); xi_st32(pnx_sp0 + (-612), (uint32_t)(t66)); pnx_callee_eax = (*out_eax); t69 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fea8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x278u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t70 = (*out_ecx);
            t71 = (*out_edx);
            eax = t69;
            ecx = t70;
            edx = t71;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
        else
        {
            eax = t59;
            ecx = t60;
    E_1013dd28: ;
            if (eax == 0u)
            {
    E_1013dd2c: ;
                eax = 0x103d3c84u;
            }
    E_1013dd31: ;
            t61 = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0x3ffffu;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t61));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1036febcu));
            xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
            *out_ecx = ecx;
            *out_edx = t61;
            { xi_st32(pnx_sp0 + (-608), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-604), (uint32_t)(t61)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); pnx_callee_eax = (*out_eax); t62 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036febcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t63 = (*out_ecx);
            t64 = (*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
    }
    goto L_1013e0d7;
L_1013dd97: ;
    E_1013dd97: ;
    eax = 0u;
    ecx = 9u;
    edx = (edx & 0xffffff00u) | 0x2du;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_1013dda0: ;
    E_1013dda0: ;
    if ((1u << (ecx & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, ebx)) & 0x3ffu) == 0u)
    {
    E_1013ddba: ;
        xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x240u), (uint8_t)((uint8_t)edx));
    }
    else
    {
    E_1013ddb3: ;
        xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x240u), (uint8_t)(0x2au));
    }
    E_1013ddbe: ;
    if ((int32_t)(ecx - 1u) > -1)
    {
        eax = eax + 1u;
        cf = ecx - 1u < 0xffffffffu;
        pf = PARITY((uint8_t)ecx);
        zf = ecx == 0u;
        sf = (int32_t)ecx < 0;
        of = (~(ecx - 1u) & (ecx - 1u ^ ecx)) >> 0x1fu;
        ecx = ecx - 1u;
        goto L_1013dda0;
    }
    eax = eax + 1u;
    ecx = ecx - 1u;
    E_1013ddc5: ;
    xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x240u), (uint8_t)(0u));
    loc_24c = in_ebx;
    loc_250 = in_ebp;
    loc_254 = in_esi;
    loc_258 = in_edi;
    loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    goto L_1013e0d7;
L_1013ddcf: ;
    E_1013ddcf: ;
    t36 = xi_ld8(XI_PTR(unsigned char *, ebx + 3u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(t36));
    *out_eax = eax;
    *out_edx = edx;
    t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    { pnx_callee_eax = (*out_eax); t38 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t37), t36, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x260u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 == 0u)
    {
        ecx = t39;
        edx = t40;
    E_1013de2b: ;
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) != 0xff9u)
        {
    E_1013de52: ;
            t53 = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0xffffffu;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t53));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(0x1035d61cu));
            xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
            *out_ecx = ecx;
            *out_edx = t53;
            { xi_st32(pnx_sp0 + (-604), (uint32_t)(t53)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); t54 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1035d61cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t55 = (*out_ecx);
            t56 = (*out_edx);
            eax = t54;
            ecx = t55;
            edx = t56;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
        else
        {
    E_1013de33: ;
            t49 = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0xffffffu;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t49));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(0x1035d624u));
            xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_eax = t49;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-604), (uint32_t)(t49)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); t50 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1035d624u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t51 = (*out_ecx);
            t52 = (*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
    }
    else
    {
        eax = t38;
        ecx = t39;
    E_1013dde1: ;
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) != 0xff9u)
        {
    E_1013de0a: ;
            t45 = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0xffffffu;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t45));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1036fe98u));
            xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = t45;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
            { xi_st32(pnx_sp0 + (-608), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-604), (uint32_t)(t45)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); pnx_callee_eax = (*out_eax); t46 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fe98u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t47 = (*out_ecx);
            t48 = (*out_edx);
            eax = t46;
            ecx = t47;
            edx = t48;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
        else
        {
    E_1013dde9: ;
            t41 = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0xffffffu;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t41));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1036fea0u));
            xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
            *out_ecx = ecx;
            *out_edx = t41;
            { xi_st32(pnx_sp0 + (-608), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-604), (uint32_t)(t41)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); pnx_callee_eax = (*out_eax); t42 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fea0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
    }
    goto L_1013e0d7;
L_1013de72: ;
    E_1013de72: ;
    if ((xi_ld32(XI_PTR(unsigned char *, ebx)) & 0x7fu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0x7fu;
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx)) & 0x7fu;
    E_1013de7d: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)(eax + 0x703fu));
        *out_eax = eax + 0x703fu;
        *out_edx = edx;
        t23 = (XI_GLOBAL(uint32_t, 0x10621808u));
        t24 = CTkItemData_CTkItemData_do_BitFilterCalc(0u, XI_CAST(struct CTkItemData *, t23), eax + 0x703fu, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x260u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        if (t24 == 0u)
        {
            eax = t24;
            ecx = t25;
            edx = t26;
            loc_24c = in_ebx;
            loc_250 = in_ebp;
            loc_254 = in_esi;
            loc_258 = in_edi;
            loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
        }
        else
        {
            eax = t24;
    E_1013de96: ;
            ecx = xi_ld32(XI_PTR(unsigned char *, ebx)) >> 7u;
            edx = 1u;
            esi = 0u;
L_1013dea2: ;
    E_1013dea2: ;
            if ((edx & ecx) != 0u)
            {
    E_1013dea6: ;
                esi = esi + 1u;
            }
    E_1013dea7: ;
            if (edx * 2u != 0u)
            {
                edx = edx * 2u;
                goto L_1013dea2;
            }
    E_1013deab: ;
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x14b4u)))) != 0x17u)
            {
    E_1013dee3: ;
                xi_st32(pnx_sp0 + (-604), (uint32_t)(esi));
                t32 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14c8u));
                xi_st32(pnx_sp0 + (-608), (uint32_t)(t32));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1036fe84u));
                xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = t32;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                { xi_st32(pnx_sp0 + (-608), (uint32_t)(t32)); xi_st32(pnx_sp0 + (-604), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); pnx_callee_eax = (*out_eax); t33 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fe84u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t34 = (*out_ecx);
                t35 = (*out_edx);
                eax = t33;
                ecx = t34;
                edx = t35;
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
                loc_248 = xi_ld32(pnx_sp0 + (-584));
            }
            else
            {
    E_1013deba: ;
                t27 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)) >> 4u & 0x7fu;
                xi_st32(pnx_sp0 + (-604), (uint32_t)(t27));
                xi_st32(pnx_sp0 + (-608), (uint32_t)(esi));
                t28 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14c8u));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(t28));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(0x1036fe8cu));
                xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                *out_ecx = t27;
                *out_edx = t28;
                { xi_st32(pnx_sp0 + (-612), (uint32_t)(t28)); xi_st32(pnx_sp0 + (-608), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-604), (uint32_t)(t27)); pnx_callee_eax = (*out_eax); t29 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fe8cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x270u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t30 = (*out_ecx);
                t31 = (*out_edx);
                eax = t29;
                ecx = t30;
                edx = t31;
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
                loc_248 = xi_ld32(pnx_sp0 + (-584));
            }
        }
    }
    goto L_1013e0d7;
L_1013df02: ;
    E_1013df02: ;
    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(ebx));
    t15 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(t15));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-360));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t16 = item_info_format_imbue_puzzle_line_step_item_parse_augments(t15, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), (pnx_sp0_src - 0x268u), &pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((int32_t)t16 <= 0)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
        esi = t16;
    E_1013df21: ;
        xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(0xc0u));
        xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1b8u));
        xi_st32(pnx_sp0 + (-620), (uint32_t)(2u));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-360));
        item_info_format_imbue_puzzle_line_step_SetupInfo(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x1b8u, in_af, in_cf, in_df, (uint32_t)(uintptr_t)(self) + 0x1b8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x270u), 2u, 0xc0u, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(0x7du));
        xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
        xi_st32(pnx_sp0 + (-620), (uint32_t)(3u));
        *out_edx = t19;
        t20 = item_info_format_imbue_puzzle_line_step_SetupInfo(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), in_af, in_cf, in_df, (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x270u), 3u, 0x7du, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_248 = xi_ld32(pnx_sp0 + (-584));
    }
    goto L_1013e0d7;
L_1013df5d: ;
    E_1013df5d: ;
    if (ebx == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
    E_1013df65: ;
        if (xi_ld16(XI_PTR(unsigned char *, ebx + 2u)) == 0u)
        {
            loc_24c = in_ebx;
            loc_250 = in_ebp;
            loc_254 = in_esi;
            loc_258 = in_edi;
            loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
        }
        else
        {
    E_1013df70: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(0x3cu));
            *out_eax = eax;
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            { pnx_callee_eax = (*out_eax); t5 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t4), 0x3cu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x260u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t6 = (*out_ecx);
            if (t5 == 0u)
            {
                eax = t5;
    E_1013df98: ;
                t11 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
                xi_st32(pnx_sp0 + (-604), (uint32_t)(t11));
                xi_st32(pnx_sp0 + (-608), (uint32_t)(0x1036fe7cu));
                xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = t11;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                { xi_st32(pnx_sp0 + (-604), (uint32_t)(t11)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1036fe7cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t13 = (*out_ecx);
                t14 = (*out_edx);
                eax = t12;
                ecx = t13;
                edx = t14;
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
                loc_248 = xi_ld32(pnx_sp0 + (-584));
            }
            else
            {
                eax = t5;
                ecx = t6;
    E_1013df7e: ;
                t7 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
                xi_st32(pnx_sp0 + (-604), (uint32_t)(t7));
                xi_st32(pnx_sp0 + (-608), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
                *out_ecx = ecx;
                *out_edx = t7;
                { xi_st32(pnx_sp0 + (-604), (uint32_t)(t7)); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); t8 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), eax, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x268u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t9 = (*out_ecx);
                t10 = (*out_edx);
                eax = t8;
                ecx = t9;
                edx = t10;
                loc_24c = xi_ld32(pnx_sp0 + (-588));
                loc_250 = xi_ld32(pnx_sp0 + (-592));
                loc_254 = xi_ld32(pnx_sp0 + (-596));
                loc_258 = xi_ld32(pnx_sp0 + (-600));
                loc_248 = xi_ld32(pnx_sp0 + (-584));
            }
        }
    }
    goto L_1013e0d7;
L_1013dfb6: ;
    E_1013dfb6: ;
    if (ebx == 0u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
    }
    else
    {
    E_1013dfbe: ;
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0x108du)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            goto L_1013e027;
        }
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    E_1013dfc8: ;
        if ((uint16_t)eax == 0x1526u) goto L_1013e027;
    E_1013dfce: ;
        if ((uint16_t)eax != 0xdc8u)
        {
            loc_24c = in_ebx;
            loc_250 = in_ebp;
            loc_254 = in_esi;
            loc_258 = in_edi;
            loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
        }
        else
        {
    E_1013dfd8: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx));
            *out_ecx = ecx;
            *out_edx = edx;
            t176 = xi_ld32(XI_PTR(unsigned char *, ebx));
            { pnx_callee_eax = (*out_eax); t177 = (ntGameTimeDiff(t176, (pnx_sp0_src - 0x260u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t178 = (*out_ecx);
            t179 = (*out_edx);
            if ((int32_t)t177 > 0)
            {
                eax = t177;
                ecx = t178;
                edx = t179;
                esi = xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) - 0x28du;
            }
            else
            {
                eax = t177;
                ecx = t178;
                edx = t179;
                esi = xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) - 0x28du;
    E_1013dff0: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x338u), (uint32_t)(0x80404040u));
            }
    E_1013dffa: ;
            xi_st32(pnx_sp0 + (-604), (uint32_t)(eax));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); t180 = format_hours_minutes_seconds(eax, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x260u), out_ecx); }
            t181 = (*out_ecx);
            t182 = (*out_edx);
            xi_st32(pnx_sp0 + (-604), (uint32_t)(t180));
            xi_st32(pnx_sp0 + (-608), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(0xcu));
            *out_edx = t182;
            t183 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edx), (pnx_sp0_src - 0x268u), 0xcu, esi, &pnx_callee_eax, out_ecx, out_edx);
            t184 = (*out_edx);
            xi_st32(pnx_sp0 + (-608), (uint32_t)(t183));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(0x10358024u));
            xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
            *out_ebx = ebx;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
            *out_edx = t184;
            { xi_st32(pnx_sp0 + (-608), (uint32_t)(t183)); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); pnx_callee_eax = (*out_eax); t185 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x10358024u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x26cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t186 = (*out_ecx);
            t187 = (*out_edx);
            eax = t185;
            ecx = t186;
            edx = t187;
            loc_24c = xi_ld32(pnx_sp0 + (-588));
            loc_250 = xi_ld32(pnx_sp0 + (-592));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_248 = xi_ld32(pnx_sp0 + (-584));
        }
    }
    goto L_1013e0d7;
L_1013e027: ;
    E_1013e027: ;
    if ((xi_ld16(XI_PTR(unsigned char *, ebx + 2u)) & 3u) == 1u)
    {
        ecx = (ecx & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx + 2u)) & 3u);
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx + 2u)) & 3u);
    E_1013e035: ;
        if ((uint16_t)ecx != 2u)
        {
    E_1013e03b: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x338u), (uint32_t)(0x80404040u));
        }
    }
    E_1013e045: ;
    if ((uint16_t)eax == 0x108du) goto L_1013e079;
    eax = (uint16_t)eax;
    E_1013e051: ;
    if (eax != 0x1526u)
    {
        loc_24c = in_ebx;
        loc_250 = in_ebp;
        loc_254 = in_esi;
        loc_258 = in_edi;
        loc_248 = (uint32_t)(uintptr_t)(self) + 0xacu;
        goto L_1013e09a;
    }
    E_1013e058: ;
    if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, ebx)) - 0x1du) >= 0)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, ebx)) - 0x1du;
    }
    else
    {
    E_1013e062: ;
        eax = 0u;
    }
    E_1013e064: ;
    xi_st32(pnx_sp0 + (-604), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(0x19u));
    *out_eax = eax;
    *out_ecx = ecx;
    t188 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), (pnx_sp0_src - 0x264u), 0x19u, eax, &pnx_callee_eax, out_ecx, out_edx);
    t189 = (*out_ecx);
    xi_st32(pnx_sp0 + (-612), (uint32_t)(t188));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
    eax = t188;
    ecx = t189;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
    loc_260 = 0x19u;
    loc_264 = t188;
    loc_25c = xi_ld32(pnx_sp0 + (-604));
L_1013e092: ;
    E_1013e092: ;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-612), (uint32_t)(loc_264)); xi_st32(pnx_sp0 + (-608), (uint32_t)(loc_260)); xi_st32(pnx_sp0 + (-604), (uint32_t)(loc_25c)); pnx_callee_eax = (*out_eax); t193 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), 0x1035bb48u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x270u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t194 = (*out_ecx);
    eax = t193;
    ecx = t194;
    loc_24c = xi_ld32(pnx_sp0 + (-588));
    loc_250 = xi_ld32(pnx_sp0 + (-592));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_248 = xi_ld32(pnx_sp0 + (-584));
L_1013e09a: ;
    E_1013e09a: ;
    xi_st32(pnx_sp0 + (-604), (uint32_t)(5u));
    t195 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t195));
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x12cu;
    *out_eax = eax;
    *out_ecx = ecx;
    t196 = YkGetTimeString(t195, 5u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x264u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t197 = (*out_ecx);
    edi = t196;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = pnx_sp0_src - 0x258u < pnx_sp0_src - 0x260u;
    pf = PARITY((uint8_t)(pnx_sp0_src - 0x258u));
    af = (pnx_sp0_src - 0x260u ^ pnx_sp0_src - 0x258u) >> 4u & 1u;
    zf = pnx_sp0_src == 0x258u;
    sf = (int32_t)(pnx_sp0_src - 0x258u) < 0;
    of = ((pnx_sp0_src - 0x260u ^ pnx_sp0_src - 0x258u) & (pnx_sp0_src - 0x258u ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t198 = edi - ~ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    esi = t198;
    edi = edi - 1u;
    ecx = ~ecx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~ecx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edx = ~ecx;
    loc_24c = xi_ld32(pnx_sp0 + (-588));
    loc_250 = xi_ld32(pnx_sp0 + (-592));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_248 = xi_ld32(pnx_sp0 + (-584));
    goto L_1013e0d7;
L_1013e079: ;
    E_1013e079: ;
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t190 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x10u));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t190));
    *out_ebx = ebx;
    *out_eax = t190;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-600), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-596), (uint32_t)(in_esi)); t191 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x264u), t190, 0u, &pnx_callee_eax, out_ecx, out_edx); }
    t192 = (*out_edx);
    xi_st32(pnx_sp0 + (-612), (uint32_t)(t191));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
    eax = t191;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
    edx = t192;
    loc_260 = xi_ld32(pnx_sp0 + (-608));
    loc_264 = t191;
    loc_25c = 0u;
    goto L_1013e092;
    return;
}
