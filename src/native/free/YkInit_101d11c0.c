/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d11c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkInit_101d11c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "BlueMagicSetListMenu_ctor_101fd000.h"
#include "MogLayout1Menu_ctor_101f43f0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkCommonInit_101c8950.h"
#include "YkInit_step_ClearWords_10209300.h"
#include "YkInit_step_ClearWords_a_10207730.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkWindows_InitFromTablesB_10201130.h"
#include "YkWindows_Init_10210da0.h"
#include "YkWndAuctionMain_ctor_101d9b10.h"
#include "YkWndBank_ctor_101dc460.h"
#include "YkWndBazarMenu_ctor_101dce20.h"
#include "YkWndBlackMain_ctor_101dedc0.h"
#include "YkWndClinkItem_ctor_101e3f50.h"
#include "YkWndClinkList_ctor_101e4a20.h"
#include "YkWndCombine_ctor_101e0a90.h"
#include "YkWndFriendMain_ctor_101eb390.h"
#include "YkWndGuildMain_ctor_101ed450.h"
#include "YkWndItem_ctor_101f17c0.h"
#include "YkWndList_Init_101df210.h"
#include "YkWndList_create_101ebe00.h"
#include "YkWndMessage_ctor_101ff000.h"
#include "YkWndPasswd_Clear_10206420.h"
#include "YkWndSearchMain_ctor_1020b500.h"
#include "YkWndShop_Constructor_10210310.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"

void YkInit(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t233;
    uint32_t t234;
    uint32_t t235;
    uint32_t t236;
    uint32_t t237;
    uint32_t t238;
    uint32_t t239;
    uint32_t t24;
    uint32_t t240;
    uint32_t t241;
    uint32_t t242;
    uint32_t t243;
    uint32_t t244;
    uint32_t t245;
    uint32_t t246;
    uint32_t t247;
    uint32_t t248;
    uint32_t t249;
    uint32_t t25;
    uint32_t t250;
    uint32_t t251;
    uint32_t t252;
    uint32_t t253;
    uint32_t t254;
    uint32_t t255;
    uint32_t t256;
    uint32_t t257;
    uint32_t t258;
    uint32_t t259;
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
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
    ;
    switch (pnx_entry)
    {
    case 0x101d11d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d11d3;
    case 0x101d11e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d11e4;
    case 0x101d11f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d11f2;
    case 0x101d11f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d11f8;
    case 0x101d1200u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1200;
    case 0x101d1211u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1211;
    case 0x101d121fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d121f;
    case 0x101d1225u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1225;
    case 0x101d122du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d122d;
    case 0x101d123bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d123b;
    case 0x101d1249u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1249;
    case 0x101d124fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d124f;
    case 0x101d1257u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1257;
    case 0x101d1268u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1268;
    case 0x101d1276u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1276;
    case 0x101d127cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d127c;
    case 0x101d1284u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1284;
    case 0x101d1295u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1295;
    case 0x101d12a3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12a3;
    case 0x101d12a9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12a9;
    case 0x101d12b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12b1;
    case 0x101d12bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12bf;
    case 0x101d12cdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12cd;
    case 0x101d12d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12d3;
    case 0x101d12dbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12db;
    case 0x101d12ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12ec;
    case 0x101d12fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d12fa;
    case 0x101d1300u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1300;
    case 0x101d130cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d130c;
    case 0x101d131cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d131c;
    case 0x101d135du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d135d;
    case 0x101d1363u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1363;
    case 0x101d136bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d136b;
    case 0x101d137cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d137c;
    case 0x101d138au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d138a;
    case 0x101d1390u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1390;
    case 0x101d1398u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1398;
    case 0x101d13a6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d13a6;
    case 0x101d13bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d13bb;
    case 0x101d13c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d13c1;
    case 0x101d13c9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d13c9;
    case 0x101d13d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d13d9;
    case 0x101d13f3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d13f3;
    case 0x101d13f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d13f9;
    case 0x101d1401u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1401;
    case 0x101d1411u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1411;
    case 0x101d143cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d143c;
    case 0x101d1442u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1442;
    case 0x101d144au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d144a;
    case 0x101d1458u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1458;
    case 0x101d1466u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1466;
    case 0x101d146cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d146c;
    case 0x101d1474u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1474;
    case 0x101d1482u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1482;
    case 0x101d1490u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1490;
    case 0x101d1496u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1496;
    case 0x101d149eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d149e;
    case 0x101d14afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d14af;
    case 0x101d14bdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d14bd;
    case 0x101d14c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d14c3;
    case 0x101d14cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d14cb;
    case 0x101d14d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d14d9;
    case 0x101d14e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d14e7;
    case 0x101d14edu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d14ed;
    case 0x101d14f5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d14f5;
    case 0x101d1503u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1503;
    case 0x101d1511u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1511;
    case 0x101d1517u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1517;
    case 0x101d151fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d151f;
    case 0x101d152du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d152d;
    case 0x101d153bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d153b;
    case 0x101d1541u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1541;
    case 0x101d1549u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1549;
    case 0x101d1557u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1557;
    case 0x101d1565u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1565;
    case 0x101d156bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d156b;
    case 0x101d1573u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1573;
    case 0x101d1581u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1581;
    case 0x101d158fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d158f;
    case 0x101d1595u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1595;
    case 0x101d159du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d159d;
    case 0x101d15abu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d15ab;
    case 0x101d15b9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d15b9;
    case 0x101d15bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d15bf;
    case 0x101d15c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d15c7;
    case 0x101d15d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d15d8;
    case 0x101d15e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d15e6;
    case 0x101d15ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d15ec;
    case 0x101d15f4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d15f4;
    case 0x101d1602u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1602;
    case 0x101d1610u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1610;
    case 0x101d1616u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1616;
    case 0x101d161eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d161e;
    case 0x101d162fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d162f;
    case 0x101d163du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d163d;
    case 0x101d1643u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1643;
    case 0x101d164bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d164b;
    case 0x101d165cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d165c;
    case 0x101d166au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d166a;
    case 0x101d1670u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1670;
    case 0x101d1678u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1678;
    case 0x101d1688u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1688;
    case 0x101d16a9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d16a9;
    case 0x101d16afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d16af;
    case 0x101d16b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d16b7;
    case 0x101d16c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d16c5;
    case 0x101d16d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d16d3;
    case 0x101d16d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d16d9;
    case 0x101d16e1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d16e1;
    case 0x101d16f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d16f1;
    case 0x101d1712u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1712;
    case 0x101d1718u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1718;
    case 0x101d1720u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1720;
    case 0x101d1730u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1730;
    case 0x101d1751u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1751;
    case 0x101d1757u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1757;
    case 0x101d175fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d175f;
    case 0x101d176fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d176f;
    case 0x101d1790u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1790;
    case 0x101d1796u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1796;
    case 0x101d179eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d179e;
    case 0x101d17aeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d17ae;
    case 0x101d17cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d17cf;
    case 0x101d17d5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d17d5;
    case 0x101d17ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d17dd;
    case 0x101d17edu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d17ed;
    case 0x101d180eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d180e;
    case 0x101d1814u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1814;
    case 0x101d181cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d181c;
    case 0x101d182cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d182c;
    case 0x101d184du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d184d;
    case 0x101d1853u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1853;
    case 0x101d185bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d185b;
    case 0x101d186bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d186b;
    case 0x101d188cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d188c;
    case 0x101d1892u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1892;
    case 0x101d189au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d189a;
    case 0x101d18aau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d18aa;
    case 0x101d18cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d18cb;
    case 0x101d18d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d18d1;
    case 0x101d18d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d18d9;
    case 0x101d18e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d18e7;
    case 0x101d1905u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1905;
    case 0x101d190bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d190b;
    case 0x101d1913u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1913;
    case 0x101d1921u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1921;
    case 0x101d1939u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1939;
    case 0x101d193fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d193f;
    case 0x101d1947u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1947;
    case 0x101d1955u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1955;
    case 0x101d196du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d196d;
    case 0x101d1973u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1973;
    case 0x101d1981u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1981;
    case 0x101d198fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d198f;
    case 0x101d1998u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1998;
    case 0x101d199au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d199a;
    case 0x101d199fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d199f;
    case 0x101d19c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d19c7;
    case 0x101d19d5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d19d5;
    case 0x101d19deu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d19de;
    case 0x101d19e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d19e0;
    case 0x101d19e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d19e5;
    case 0x101d1a06u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1a06;
    case 0x101d1a16u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1a16;
    case 0x101d1a37u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1a37;
    case 0x101d1a3du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1a3d;
    case 0x101d1a45u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1a45;
    case 0x101d1a55u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1a55;
    case 0x101d1a78u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1a78;
    case 0x101d1a7eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101d1a7e;
    default: break;
    }
E_101d11c0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (YkCommonInit(0u, 0u, eax, ecx, 0u, edx, 0u, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        ecx = t1;
        edx = t2;
E_101d11d3:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t3 = Allocator_Generic(0xa54u, in_eax, edx, &pnx_callee_edx);
        t4 = in_ecx;
        t5 = machine_edx;
        if (t3 == 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
E_101d11f2:
            XI_GLOBAL(uint32_t, 0x10663888u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
E_101d11e4:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t6 = ((uint32_t (*)(void))(uintptr_t)0x101f86c0u)();
            t7 = in_ecx;
            t8 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663888u) = (uint32_t)(t6);
;
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
E_101d11f8:
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) == 0u)
    {
E_101d1200:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t9 = Allocator_Generic(0x178u, in_eax, edx, &pnx_callee_edx);
        t10 = in_ecx;
        t11 = machine_edx;
        if (t9 == 0u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
E_101d121f:
            XI_GLOBAL(uint32_t, 0x10663648u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t9;
            edx = t11;
E_101d1211:
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t12 = ((uint32_t (*)(void))(uintptr_t)0x101e6fb0u)();
            t13 = in_ecx;
            t14 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663648u) = (uint32_t)(t12);
;
            eax = t12;
            ecx = t13;
            edx = t14;
        }
    }
E_101d1225:
    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u)
    {
E_101d122d:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t15 = Allocator_Generic(0x7cu, in_eax, edx, &pnx_callee_edx);
        t16 = in_ecx;
        t17 = machine_edx;
        if (t15 == 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
E_101d1249:
            XI_GLOBAL(uint32_t, 0x10663520u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t15;
            edx = t17;
E_101d123b:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t18 = YkWndClinkItem_ctor(XI_CAST(unsigned char *, eax), 0u, eax, 0u, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
            t19 = in_ecx;
            t20 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663520u) = (uint32_t)(t18);
;
            eax = t18;
            ecx = t19;
            edx = t20;
        }
    }
E_101d124f:
    if ((XI_GLOBAL(uint32_t, 0x10663524u)) == 0u)
    {
E_101d1257:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t21 = Allocator_Generic(0x898u, in_eax, edx, &pnx_callee_edx);
        t22 = in_ecx;
        t23 = machine_edx;
        if (t21 == 0u)
        {
            eax = t21;
            ecx = t22;
            edx = t23;
E_101d1276:
            XI_GLOBAL(uint32_t, 0x10663524u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t21;
            edx = t23;
E_101d1268:
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t24 = YkWndClinkList_ctor(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, edx, &pnx_callee_edi, &pnx_callee_edx);
            t25 = in_ecx;
            t26 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663524u) = (uint32_t)(t24);
;
            eax = t24;
            ecx = t25;
            edx = t26;
        }
    }
E_101d127c:
    if ((XI_GLOBAL(uint32_t, 0x10663684u)) == 0u)
    {
E_101d1284:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t27 = Allocator_Generic(0xacu, in_eax, edx, &pnx_callee_edx);
        t28 = in_ecx;
        t29 = machine_edx;
        if (t27 == 0u)
        {
            eax = t27;
            ecx = t28;
            edx = t29;
E_101d12a3:
            XI_GLOBAL(uint32_t, 0x10663684u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t27;
            edx = t29;
E_101d1295:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t30 = YkWndFriendMain_ctor(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, edx, &pnx_callee_edi, &pnx_callee_edx);
            t31 = in_ecx;
            t32 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663684u) = (uint32_t)(t30);
;
            eax = t30;
            ecx = t31;
            edx = t32;
        }
    }
E_101d12a9:
    if ((XI_GLOBAL(uint32_t, 0x10663494u)) == 0u)
    {
E_101d12b1:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t33 = Allocator_Generic(0x5cu, in_eax, edx, &pnx_callee_edx);
        t34 = in_ecx;
        t35 = machine_edx;
        if (t33 == 0u)
        {
            eax = t33;
            ecx = t34;
            edx = t35;
E_101d12cd:
            XI_GLOBAL(uint32_t, 0x10663494u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t33;
            edx = t35;
E_101d12bf:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t36 = YkWndBlackMain_ctor(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, edx, &pnx_callee_edi, &pnx_callee_edx);
            t37 = in_ecx;
            t38 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663494u) = (uint32_t)(t36);
;
            eax = t36;
            ecx = t37;
            edx = t38;
        }
    }
E_101d12d3:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
E_101d12db:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t39 = Allocator_Generic(0x928u, in_eax, edx, &pnx_callee_edx);
        t40 = in_ecx;
        t41 = machine_edx;
        if (t39 == 0u)
        {
            ecx = t40;
            edx = t41;
E_101d12fa:
            XI_GLOBAL(uint32_t, 0x10664494u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t39;
            edx = t41;
E_101d12ec:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t42 = YkWndSearchMain_ctor(XI_CAST(unsigned char *, eax), 0u, eax, 0u, eax, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx);
            t43 = in_ecx;
            t44 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10664494u) = (uint32_t)(t42);
;
            ecx = t43;
            edx = t44;
        }
    }
E_101d1300:
    if ((XI_GLOBAL(uint32_t, 0x10663accu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663accu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663accu));
E_101d130c:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t45 = Allocator_Generic(0x7cu, in_eax, edx, &pnx_callee_edx);
        t46 = in_ecx;
        t47 = machine_edx;
        if (t45 == 0u)
        {
            eax = t45;
            ecx = t46;
            edx = t47;
E_101d135d:
            XI_GLOBAL(uint32_t, 0x10663accu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t45;
            edx = t47;
            esi = t45;
E_101d131c:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t48 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t49 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10333360u));
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            *out_edx = t49;
            t50 = ((uint32_t (*)(void))(uintptr_t)0x10201020u)();
            t51 = machine_edx;
            *out_edx = t51;
            t52 = (YkWindows_InitFromTablesB(esi + 0x44u, eax, edx, &pnx_callee_eax), 0u);
            t53 = in_ecx;
            t54 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338368u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x10663accu) = (uint32_t)(esi);
;
            eax = t52;
            ecx = t53;
            edx = t54;
        }
    }
E_101d1363:
    if ((XI_GLOBAL(uint32_t, 0x10663ab8u)) == 0u)
    {
E_101d136b:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t55 = Allocator_Generic(0x210u, in_eax, edx, &pnx_callee_edx);
        t56 = in_ecx;
        t57 = machine_edx;
        if (t55 == 0u)
        {
            eax = t55;
            ecx = t56;
            edx = t57;
E_101d138a:
            XI_GLOBAL(uint32_t, 0x10663ab8u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t55;
            edx = t57;
E_101d137c:
            *out_edi = 0xffffffffu;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t58 = YkWndMessage_ctor(0u, XI_CAST(unsigned char *, eax), eax, in_ebp, in_ebx, eax, in_edi, edx, esi, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t59 = in_ecx;
            t60 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663ab8u) = (uint32_t)(t58);
;
            eax = t58;
            ecx = t59;
            edx = t60;
        }
    }
E_101d1390:
    if ((XI_GLOBAL(uint32_t, 0x10664520u)) == 0u)
    {
E_101d1398:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t61 = Allocator_Generic(0x44u, in_eax, edx, &pnx_callee_edx);
        t62 = in_ecx;
        t63 = machine_edx;
        if (t61 == 0u)
        {
            eax = t61;
            ecx = t62;
            edx = t63;
E_101d13bb:
            XI_GLOBAL(uint32_t, 0x10664520u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t61;
            edx = t63;
E_101d13a6:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t64 = (YkWindows_Init(eax, XI_CAST(uint32_t *, 0x1037e8e0u), 1u, eax, eax, edx, &pnx_callee_eax), 0u);
            t65 = in_ecx;
            t66 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10664520u) = (uint32_t)(t64);
;
            eax = t64;
            ecx = t65;
            edx = t66;
        }
    }
E_101d13c1:
    if ((XI_GLOBAL(uint32_t, 0x10664524u)) == 0u)
    {
E_101d13c9:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t67 = Allocator_Generic(0x44u, in_eax, edx, &pnx_callee_edx);
        t68 = in_ecx;
        t69 = machine_edx;
        if (t67 == 0u)
        {
            eax = t67;
            ecx = t68;
            edx = t69;
E_101d13f3:
            XI_GLOBAL(uint32_t, 0x10664524u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t67;
            ecx = t68;
            edx = t69;
            esi = t67;
E_101d13d9:
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
            t70 = YkMyroom_SetJobChange(2u);
            t71 = machine_edx;
            *out_edx = t71;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
            t72 = (YkWindows_Init(esi, XI_CAST(uint32_t *, t70), 0u, eax, esi, edx, &pnx_callee_eax), 0u);
            t73 = in_ecx;
            t74 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10664524u) = (uint32_t)(t72);
;
            eax = t72;
            ecx = t73;
            edx = t74;
        }
    }
E_101d13f9:
    if ((XI_GLOBAL(uint32_t, 0x10664404u)) == 0u)
    {
E_101d1401:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t75 = Allocator_Generic(0x3cu, in_eax, edx, &pnx_callee_edx);
        t76 = in_ecx;
        t77 = machine_edx;
        if (t75 == 0u)
        {
            eax = t75;
            ecx = t76;
            edx = t77;
E_101d143c:
            XI_GLOBAL(uint32_t, 0x10664404u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t75;
            edx = t77;
            esi = t75;
E_101d1411:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t78 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t79 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338320u));
            *out_edx = t79;
            t80 = (YkWndPasswd_Clear(XI_CAST(uint32_t *, esi)), 0u);
            t81 = in_ecx;
            t82 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x10664404u) = (uint32_t)(esi);
;
            eax = t80;
            ecx = t81;
            edx = t82;
        }
    }
E_101d1442:
    if ((XI_GLOBAL(uint32_t, 0x106634acu)) == 0u)
    {
E_101d144a:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t83 = Allocator_Generic(0x78u, in_eax, edx, &pnx_callee_edx);
        t84 = in_ecx;
        t85 = machine_edx;
        if (t83 == 0u)
        {
            eax = t83;
            ecx = t84;
            edx = t85;
E_101d1466:
            XI_GLOBAL(uint32_t, 0x106634acu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t83;
            edx = t85;
E_101d1458:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t86 = YkWndCombine_ctor(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_edx);
            t87 = in_ecx;
            t88 = machine_edx;
            XI_GLOBAL(uint32_t, 0x106634acu) = (uint32_t)(t86);
;
            eax = t86;
            ecx = t87;
            edx = t88;
        }
    }
E_101d146c:
    if ((XI_GLOBAL(uint32_t, 0x10663468u)) == 0u)
    {
E_101d1474:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t89 = Allocator_Generic(0x74u, in_eax, edx, &pnx_callee_edx);
        t90 = in_ecx;
        t91 = machine_edx;
        if (t89 == 0u)
        {
            eax = t89;
            ecx = t90;
            edx = t91;
E_101d1490:
            XI_GLOBAL(uint32_t, 0x10663468u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t89;
            edx = t91;
E_101d1482:
            *out_edi = 0xffffffffu;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t92 = YkWndBank_ctor(XI_CAST(unsigned char *, eax), eax, 0u, eax, edx, esi, edx, &pnx_callee_edx);
            t93 = in_ecx;
            t94 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663468u) = (uint32_t)(t92);
;
            eax = t92;
            ecx = t93;
            edx = t94;
        }
    }
E_101d1496:
    if ((XI_GLOBAL(uint32_t, 0x10663740u)) == 0u)
    {
E_101d149e:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t95 = Allocator_Generic(0x9cu, in_eax, edx, &pnx_callee_edx);
        t96 = in_ecx;
        t97 = machine_edx;
        if (t95 == 0u)
        {
            eax = t95;
            ecx = t96;
            edx = t97;
E_101d14bd:
            XI_GLOBAL(uint32_t, 0x10663740u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t95;
            edx = t97;
E_101d14af:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t98 = YkWndItem_ctor(XI_CAST(unsigned char *, eax), eax, 0u, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
            t99 = in_ecx;
            t100 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663740u) = (uint32_t)(t98);
;
            eax = t98;
            ecx = t99;
            edx = t100;
        }
    }
E_101d14c3:
    if ((XI_GLOBAL(uint32_t, 0x10664508u)) == 0u)
    {
E_101d14cb:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t101 = Allocator_Generic(0x58u, in_eax, edx, &pnx_callee_edx);
        t102 = in_ecx;
        t103 = machine_edx;
        if (t101 == 0u)
        {
            eax = t101;
            ecx = t102;
            edx = t103;
E_101d14e7:
            XI_GLOBAL(uint32_t, 0x10664508u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t101;
            edx = t103;
E_101d14d9:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t104 = YkWndShop_Constructor(XI_CAST(unsigned char *, eax), eax, 0u, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
            t105 = in_ecx;
            t106 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10664508u) = (uint32_t)(t104);
;
            eax = t104;
            ecx = t105;
            edx = t106;
        }
    }
E_101d14ed:
    if ((XI_GLOBAL(uint32_t, 0x10663480u)) == 0u)
    {
E_101d14f5:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t107 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t108 = in_ecx;
        t109 = machine_edx;
        if (t107 == 0u)
        {
            eax = t107;
            ecx = t108;
            edx = t109;
E_101d1511:
            XI_GLOBAL(uint32_t, 0x10663480u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t107;
            edx = t109;
E_101d1503:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t110 = YkWndBazarMenu_ctor(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
            t111 = in_ecx;
            t112 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663480u) = (uint32_t)(t110);
;
            eax = t110;
            ecx = t111;
            edx = t112;
        }
    }
E_101d1517:
    if ((XI_GLOBAL(uint32_t, 0x106636acu)) == 0u)
    {
E_101d151f:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t113 = Allocator_Generic(0x24u, in_eax, edx, &pnx_callee_edx);
        t114 = in_ecx;
        t115 = machine_edx;
        if (t113 == 0u)
        {
            eax = t113;
            ecx = t114;
            edx = t115;
E_101d153b:
            XI_GLOBAL(uint32_t, 0x106636acu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t113;
            edx = t115;
E_101d152d:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t116 = YkWndGuildMain_ctor(XI_CAST(unsigned char *, eax), eax, 0u, eax, edx, esi, edx, &pnx_callee_edx);
            t117 = in_ecx;
            t118 = machine_edx;
            XI_GLOBAL(uint32_t, 0x106636acu) = (uint32_t)(t116);
;
            eax = t116;
            ecx = t117;
            edx = t118;
        }
    }
E_101d1541:
    if ((XI_GLOBAL(uint32_t, 0x10663400u)) == 0u)
    {
E_101d1549:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t119 = Allocator_Generic(0x24u, in_eax, edx, &pnx_callee_edx);
        t120 = in_ecx;
        t121 = machine_edx;
        if (t119 == 0u)
        {
            eax = t119;
            ecx = t120;
            edx = t121;
E_101d1565:
            XI_GLOBAL(uint32_t, 0x10663400u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t119;
            edx = t121;
E_101d1557:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t122 = YkWndAuctionMain_ctor(XI_CAST(unsigned char *, eax), eax, 0u, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
            t123 = in_ecx;
            t124 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663400u) = (uint32_t)(t122);
;
            eax = t122;
            ecx = t123;
            edx = t124;
        }
    }
E_101d156b:
    if ((XI_GLOBAL(uint32_t, 0x10664444u)) == 0u)
    {
E_101d1573:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t125 = Allocator_Generic(0x64u, in_eax, edx, &pnx_callee_edx);
        t126 = in_ecx;
        t127 = machine_edx;
        if (t125 == 0u)
        {
            eax = t125;
            ecx = t126;
            edx = t127;
E_101d158f:
            XI_GLOBAL(uint32_t, 0x10664444u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t125;
            edx = t127;
E_101d1581:
            *out_edi = 0xffffffffu;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t128 = ((uint32_t (*)(void))(uintptr_t)0x10209b90u)();
            t129 = in_ecx;
            t130 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10664444u) = (uint32_t)(t128);
;
            eax = t128;
            ecx = t129;
            edx = t130;
        }
    }
E_101d1595:
    if ((XI_GLOBAL(uint32_t, 0x1066369cu)) == 0u)
    {
E_101d159d:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t131 = Allocator_Generic(0x5cu, in_eax, edx, &pnx_callee_edx);
        t132 = in_ecx;
        t133 = machine_edx;
        if (t131 == 0u)
        {
            eax = t131;
            ecx = t132;
            edx = t133;
E_101d15b9:
            XI_GLOBAL(uint32_t, 0x1066369cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t131;
            edx = t133;
E_101d15ab:
            *out_edi = 0xffffffffu;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t134 = YkWndList_create(XI_CAST(unsigned char *, eax), eax, edx, edx, &pnx_callee_edx);
            t135 = in_ecx;
            t136 = machine_edx;
            XI_GLOBAL(uint32_t, 0x1066369cu) = (uint32_t)(t134);
;
            eax = t134;
            ecx = t135;
            edx = t136;
        }
    }
E_101d15bf:
    if ((XI_GLOBAL(uint32_t, 0x1066349cu)) == 0u)
    {
E_101d15c7:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t137 = Allocator_Generic(0xa0u, in_eax, edx, &pnx_callee_edx);
        t138 = in_ecx;
        t139 = machine_edx;
        if (t137 == 0u)
        {
            eax = t137;
            ecx = t138;
            edx = t139;
E_101d15e6:
            XI_GLOBAL(uint32_t, 0x1066349cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t137;
            edx = t139;
E_101d15d8:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t140 = YkWndList_Init(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx);
            t141 = in_ecx;
            t142 = machine_edx;
            XI_GLOBAL(uint32_t, 0x1066349cu) = (uint32_t)(t140);
;
            eax = t140;
            ecx = t141;
            edx = t142;
        }
    }
E_101d15ec:
    if ((XI_GLOBAL(uint32_t, 0x1066442cu)) == 0u)
    {
E_101d15f4:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t143 = Allocator_Generic(0x30u, in_eax, edx, &pnx_callee_edx);
        t144 = in_ecx;
        t145 = machine_edx;
        if (t143 == 0u)
        {
            eax = t143;
            ecx = t144;
            edx = t145;
E_101d1610:
            XI_GLOBAL(uint32_t, 0x1066442cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t143;
            edx = t145;
E_101d1602:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t146 = YkInit_step_ClearWords_a(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
            t147 = in_ecx;
            t148 = machine_edx;
            XI_GLOBAL(uint32_t, 0x1066442cu) = (uint32_t)(t146);
;
            eax = t146;
            ecx = t147;
            edx = t148;
        }
    }
E_101d1616:
    if ((XI_GLOBAL(uint32_t, 0x1066443cu)) == 0u)
    {
E_101d161e:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t149 = Allocator_Generic(0x88u, in_eax, edx, &pnx_callee_edx);
        t150 = in_ecx;
        t151 = machine_edx;
        if (t149 == 0u)
        {
            eax = t149;
            ecx = t150;
            edx = t151;
E_101d163d:
            XI_GLOBAL(uint32_t, 0x1066443cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t149;
            edx = t151;
E_101d162f:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t152 = YkInit_step_ClearWords(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, edx, &pnx_callee_edx);
            t153 = in_ecx;
            t154 = machine_edx;
            XI_GLOBAL(uint32_t, 0x1066443cu) = (uint32_t)(t152);
;
            eax = t152;
            ecx = t153;
            edx = t154;
        }
    }
E_101d1643:
    if ((XI_GLOBAL(uint32_t, 0x10663aacu)) == 0u)
    {
E_101d164b:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t155 = Allocator_Generic(0x118u, in_eax, edx, &pnx_callee_edx);
        t156 = in_ecx;
        t157 = machine_edx;
        if (t155 == 0u)
        {
            eax = t155;
            ecx = t156;
            edx = t157;
E_101d166a:
            XI_GLOBAL(uint32_t, 0x10663aacu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t155;
            edx = t157;
E_101d165c:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t158 = BlueMagicSetListMenu_ctor(XI_CAST(unsigned char *, eax), eax, eax, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
            t159 = in_ecx;
            t160 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663aacu) = (uint32_t)(t158);
;
            eax = t158;
            ecx = t159;
            edx = t160;
        }
    }
E_101d1670:
    if ((XI_GLOBAL(uint32_t, 0x10663698u)) == 0u)
    {
E_101d1678:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t161 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t162 = in_ecx;
        t163 = machine_edx;
        if (t161 == 0u)
        {
            eax = t161;
            ecx = t162;
            edx = t163;
E_101d16a9:
            XI_GLOBAL(uint32_t, 0x10663698u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t161;
            edx = t163;
            esi = t161;
E_101d1688:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t164 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t165 = in_ecx;
            t166 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103382d8u));
            XI_GLOBAL(uint32_t, 0x10663698u) = (uint32_t)(esi);
;
            eax = t164;
            ecx = t165;
            edx = t166;
        }
    }
E_101d16af:
    if ((XI_GLOBAL(uint32_t, 0x10663784u)) == 0u)
    {
E_101d16b7:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t167 = Allocator_Generic(0x18u, in_eax, edx, &pnx_callee_edx);
        t168 = in_ecx;
        t169 = machine_edx;
        if (t167 == 0u)
        {
            eax = t167;
            ecx = t168;
            edx = t169;
E_101d16d3:
            XI_GLOBAL(uint32_t, 0x10663784u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t167;
            edx = t169;
E_101d16c5:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t170 = MogLayout1Menu_ctor(XI_CAST(unsigned char *, eax), eax, eax, edx, edx, &pnx_callee_edx);
            t171 = in_ecx;
            t172 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10663784u) = (uint32_t)(t170);
;
            eax = t170;
            ecx = t171;
            edx = t172;
        }
    }
E_101d16d9:
    if ((XI_GLOBAL(uint32_t, 0x10663788u)) == 0u)
    {
E_101d16e1:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t173 = Allocator_Generic(0x18u, in_eax, edx, &pnx_callee_edx);
        t174 = in_ecx;
        t175 = machine_edx;
        if (t173 == 0u)
        {
            eax = t173;
            ecx = t174;
            edx = t175;
E_101d1712:
            XI_GLOBAL(uint32_t, 0x10663788u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t173;
            edx = t175;
            esi = t173;
E_101d16f1:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t176 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t177 = in_ecx;
            t178 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338290u));
            XI_GLOBAL(uint32_t, 0x10663788u) = (uint32_t)(esi);
;
            eax = t176;
            ecx = t177;
            edx = t178;
        }
    }
E_101d1718:
    if ((XI_GLOBAL(uint32_t, 0x1066378cu)) == 0u)
    {
E_101d1720:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t179 = Allocator_Generic(0x18u, in_eax, edx, &pnx_callee_edx);
        t180 = in_ecx;
        t181 = machine_edx;
        if (t179 == 0u)
        {
            eax = t179;
            ecx = t180;
            edx = t181;
E_101d1751:
            XI_GLOBAL(uint32_t, 0x1066378cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t179;
            edx = t181;
            esi = t179;
E_101d1730:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t182 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t183 = in_ecx;
            t184 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338248u));
            XI_GLOBAL(uint32_t, 0x1066378cu) = (uint32_t)(esi);
;
            eax = t182;
            ecx = t183;
            edx = t184;
        }
    }
E_101d1757:
    if ((XI_GLOBAL(uint32_t, 0x10664408u)) == 0u)
    {
E_101d175f:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t185 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t186 = in_ecx;
        t187 = machine_edx;
        if (t185 == 0u)
        {
            eax = t185;
            ecx = t186;
            edx = t187;
E_101d1790:
            XI_GLOBAL(uint32_t, 0x10664408u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t185;
            edx = t187;
            esi = t185;
E_101d176f:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t188 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t189 = in_ecx;
            t190 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338200u));
            XI_GLOBAL(uint32_t, 0x10664408u) = (uint32_t)(esi);
;
            eax = t188;
            ecx = t189;
            edx = t190;
        }
    }
E_101d1796:
    if ((XI_GLOBAL(uint32_t, 0x1066440cu)) == 0u)
    {
E_101d179e:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t191 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t192 = in_ecx;
        t193 = machine_edx;
        if (t191 == 0u)
        {
            eax = t191;
            ecx = t192;
            edx = t193;
E_101d17cf:
            XI_GLOBAL(uint32_t, 0x1066440cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t191;
            edx = t193;
            esi = t191;
E_101d17ae:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t194 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t195 = in_ecx;
            t196 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103381b8u));
            XI_GLOBAL(uint32_t, 0x1066440cu) = (uint32_t)(esi);
;
            eax = t194;
            ecx = t195;
            edx = t196;
        }
    }
E_101d17d5:
    if ((XI_GLOBAL(uint32_t, 0x10664410u)) == 0u)
    {
E_101d17dd:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t197 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t198 = in_ecx;
        t199 = machine_edx;
        if (t197 == 0u)
        {
            eax = t197;
            ecx = t198;
            edx = t199;
E_101d180e:
            XI_GLOBAL(uint32_t, 0x10664410u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t197;
            edx = t199;
            esi = t197;
E_101d17ed:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t200 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t201 = in_ecx;
            t202 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338170u));
            XI_GLOBAL(uint32_t, 0x10664410u) = (uint32_t)(esi);
;
            eax = t200;
            ecx = t201;
            edx = t202;
        }
    }
E_101d1814:
    if ((XI_GLOBAL(uint32_t, 0x10664414u)) == 0u)
    {
E_101d181c:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t203 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t204 = in_ecx;
        t205 = machine_edx;
        if (t203 == 0u)
        {
            eax = t203;
            ecx = t204;
            edx = t205;
E_101d184d:
            XI_GLOBAL(uint32_t, 0x10664414u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t203;
            edx = t205;
            esi = t203;
E_101d182c:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t206 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t207 = in_ecx;
            t208 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338128u));
            XI_GLOBAL(uint32_t, 0x10664414u) = (uint32_t)(esi);
;
            eax = t206;
            ecx = t207;
            edx = t208;
        }
    }
E_101d1853:
    if ((XI_GLOBAL(uint32_t, 0x10664418u)) == 0u)
    {
E_101d185b:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t209 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t210 = in_ecx;
        t211 = machine_edx;
        if (t209 == 0u)
        {
            eax = t209;
            ecx = t210;
            edx = t211;
E_101d188c:
            XI_GLOBAL(uint32_t, 0x10664418u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t209;
            edx = t211;
            esi = t209;
E_101d186b:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t212 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t213 = in_ecx;
            t214 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103380e0u));
            XI_GLOBAL(uint32_t, 0x10664418u) = (uint32_t)(esi);
;
            eax = t212;
            ecx = t213;
            edx = t214;
        }
    }
E_101d1892:
    if ((XI_GLOBAL(uint32_t, 0x1066441cu)) == 0u)
    {
E_101d189a:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t215 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t216 = in_ecx;
        t217 = machine_edx;
        if (t215 == 0u)
        {
            eax = t215;
            ecx = t216;
            edx = t217;
E_101d18cb:
            XI_GLOBAL(uint32_t, 0x1066441cu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t215;
            edx = t217;
            esi = t215;
E_101d18aa:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t218 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t219 = in_ecx;
            t220 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10338098u));
            XI_GLOBAL(uint32_t, 0x1066441cu) = (uint32_t)(esi);
;
            eax = t218;
            ecx = t219;
            edx = t220;
        }
    }
E_101d18d1:
    if ((XI_GLOBAL(uint32_t, 0x10664420u)) == 0u)
    {
E_101d18d9:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t221 = Allocator_Generic(0x10u, in_eax, edx, &pnx_callee_edx);
        t222 = in_ecx;
        t223 = machine_edx;
        if (t221 == 0u)
        {
            eax = t221;
            ecx = t222;
            edx = t223;
E_101d1905:
            XI_GLOBAL(uint32_t, 0x10664420u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t221;
            ecx = t222;
            edx = t223;
E_101d18e7:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10338030u));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)(0u));
            xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)(0u));
            XI_GLOBAL(uint32_t, 0x10664420u) = (uint32_t)(eax);
;
        }
    }
E_101d190b:
    if ((XI_GLOBAL(uint32_t, 0x10664428u)) == 0u)
    {
E_101d1913:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t224 = Allocator_Generic(0xcu, in_eax, edx, &pnx_callee_edx);
        t225 = in_ecx;
        t226 = machine_edx;
        if (t224 == 0u)
        {
            eax = t224;
            ecx = t225;
            edx = t226;
E_101d1939:
            XI_GLOBAL(uint32_t, 0x10664428u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t224;
            ecx = t225;
            edx = t226;
E_101d1921:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10337fc8u));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(1u));
            xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)(0u));
            XI_GLOBAL(uint32_t, 0x10664428u) = (uint32_t)(eax);
;
        }
    }
E_101d193f:
    if ((XI_GLOBAL(uint32_t, 0x10664424u)) == 0u)
    {
E_101d1947:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t227 = Allocator_Generic(0xcu, in_eax, edx, &pnx_callee_edx);
        t228 = in_ecx;
        t229 = machine_edx;
        if (t227 == 0u)
        {
            eax = t227;
            ecx = t228;
            edx = t229;
E_101d196d:
            XI_GLOBAL(uint32_t, 0x10664424u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t227;
            ecx = t228;
            edx = t229;
E_101d1955:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10337f60u));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(1u));
            xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)(0u));
            XI_GLOBAL(uint32_t, 0x10664424u) = (uint32_t)(eax);
;
        }
    }
E_101d1973:
    *out_edi = 0xffffffffu;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(void))(uintptr_t)0x102017a0u)();
    t230 = in_ecx;
    t231 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10663180u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663180u));
        edx = t231;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663180u));
        ecx = t230;
        edx = t231;
E_101d1981:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t232 = Allocator_Generic(0x68u, in_eax, edx, &pnx_callee_edx);
        t233 = machine_edx;
        if (t232 == 0u)
        {
            edx = t233;
E_101d1998:
            eax = 0u;
        }
        else
        {
            eax = t232;
            edx = t233;
E_101d198f:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t234 = ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
            t235 = machine_edx;
            eax = t234;
            edx = t235;
        }
E_101d199a:
        XI_GLOBAL(uint32_t, 0x10663180u) = (uint32_t)(eax);
;
    }
E_101d199f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t236 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, eax), 0xau, in_ebp, in_ebx, eax, in_edi, edx, esi, in_ebp, in_ebx, in_edi, edx, esi, 0xau, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t237 = in_ecx;
    t238 = machine_edx;
    t239 = Scene_GetTableValue(0x21u, t238, t238, &pnx_callee_edx);
    t240 = machine_edx;
    *out_edx = t240;
    t241 = (XI_GLOBAL(uint32_t, 0x10663180u));
    file_read_whole_now(0u, XI_CAST(unsigned char *, t241), t239, in_ebp, in_ebx, t241, in_edi, edx, esi, in_ebx, edx, esi, t239, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t242 = in_ecx;
    t243 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10663184u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663184u));
        edx = t243;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663184u));
        ecx = t242;
        edx = t243;
E_101d19c7:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t244 = Allocator_Generic(0x68u, in_eax, edx, &pnx_callee_edx);
        t245 = machine_edx;
        if (t244 == 0u)
        {
            edx = t245;
E_101d19de:
            eax = 0u;
        }
        else
        {
            eax = t244;
            edx = t245;
E_101d19d5:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t246 = ((uint32_t (*)(void))(uintptr_t)0x101c8260u)();
            t247 = machine_edx;
            eax = t246;
            edx = t247;
        }
E_101d19e0:
        XI_GLOBAL(uint32_t, 0x10663184u) = (uint32_t)(eax);
;
    }
E_101d19e5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t248 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, eax), 0x10u, in_ebp, in_ebx, eax, in_edi, edx, esi, in_ebp, in_ebx, in_edi, edx, esi, 0x10u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t249 = machine_edx;
    *out_edx = t249;
    t250 = (XI_GLOBAL(uint32_t, 0x10663184u));
    t251 = file_read_whole_now(0u, XI_CAST(unsigned char *, t250), 0xd8b1u, in_ebp, in_ebx, t250, in_edi, edx, esi, in_ebx, edx, esi, 0xd8b1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t252 = in_ecx;
    t253 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x106634bcu)) != 0u)
    {
        eax = t251;
        ecx = t252;
        edx = t253;
    }
    else
    {
        eax = t251;
        ecx = t252;
        edx = t253;
E_101d1a06:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t254 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
        t255 = in_ecx;
        t256 = machine_edx;
        if (t254 == 0u)
        {
            eax = t254;
            ecx = t255;
            edx = t256;
E_101d1a37:
            XI_GLOBAL(uint32_t, 0x106634bcu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t254;
            edx = t256;
            esi = t254;
E_101d1a16:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t257 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t258 = in_ecx;
            t259 = machine_edx;
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10337f18u));
            XI_GLOBAL(uint32_t, 0x106634bcu) = (uint32_t)(esi);
;
            eax = t257;
            ecx = t258;
            edx = t259;
        }
    }
E_101d1a3d:
    if ((XI_GLOBAL(uint32_t, 0x106634ccu)) != 0u) goto L_101d1a7e;
E_101d1a45:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t260 = Allocator_Generic(0x14u, in_eax, edx, &pnx_callee_edx);
    t261 = machine_edx;
    if (t260 == 0u)
    {
        eax = t260;
        goto L_101d1a78;
    }
    eax = t260;
    edx = t261;
    esi = t260;
E_101d1a55:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t262 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
    xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10337ed0u));
    XI_GLOBAL(uint32_t, 0x106634ccu) = (uint32_t)(esi);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101d1a78: ;
E_101d1a78:
    XI_GLOBAL(uint32_t, 0x106634ccu) = (uint32_t)(0u);
;
L_101d1a7e: ;
E_101d1a7e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
