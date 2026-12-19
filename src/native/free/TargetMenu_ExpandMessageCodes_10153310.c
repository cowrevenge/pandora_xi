/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ExpandMessageCodes_10153310.h"
#include "CTkItemData_fn_1015bd40_1015bd40.h"
#include "DmsgText_AppendIdString_1025afd0.h"
#include "DmsgText_AppendNodeType2_102591a0.h"
#include "DmsgText_AppendStringNode_1025af10.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_AppendTypeTwo_1025b200.h"
#include "DmsgText_AppendValueNode_10259480.h"
#include "DmsgText_ClearHead_1025a830.h"
#include "DmsgText_ClearListHeader_10259110.h"
#include "DmsgText_ComposeTextA_102599b0.h"
#include "DmsgText_ComposeTextB_1025aac0.h"
#include "DmsgText_DeleteNodesA_10259e00.h"
#include "DmsgText_DeleteNodesB_1025a840.h"
#include "ItoStr_10153230.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TargetMenu_ExpandMessageCodes_10153310.h"
#include "TargetMenu_GetEntryWord3E_10153100.h"
#include "TargetMenu_IsMinus6Word_10153130.h"
#include "TargetMenu_Read2Byte7Bit_101531b0.h"
#include "TargetMenu_ReadArgCode_101531d0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "fn_10312090_10312090.h"
#include "sjis_pair_is_legal_101532f0.h"
#include "text_is_vowel_102589b0.h"

uint32_t TargetMenu_ExpandMessageCodes(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[416];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 376;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t loc_134;
    uint32_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_140;
    uint32_t loc_144;
    uint32_t loc_d0;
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
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10153342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-300)); in_ebp = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-300)); goto E_10153342;
    case 0x1015334fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-300)); in_ebp = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-300)); goto E_1015334f;
    case 0x10153363u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-304)); in_edi = xi_ld32(pnx_sp0 + (-300)); in_ebp = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-304)); goto E_10153363;
    case 0x10153364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10153364;
    case 0x1015336du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015336d;
    case 0x10153374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153374;
    case 0x10153382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153382;
    case 0x1015338fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015338f;
    case 0x101533a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101533a5;
    case 0x101533abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101533ab;
    case 0x101533b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101533b2;
    case 0x101533c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101533c4;
    case 0x101533d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101533d1;
    case 0x101533f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101533f1;
    case 0x10153406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153406;
    case 0x1015340du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015340d;
    case 0x10153426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153426;
    case 0x10153430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153430;
    case 0x10153439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153439;
    case 0x1015344bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015344b;
    case 0x10153456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153456;
    case 0x10153485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153485;
    case 0x10153490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153490;
    case 0x10153499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153499;
    case 0x101534afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101534af;
    case 0x101534c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101534c0;
    case 0x101534d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101534d1;
    case 0x101534e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101534e5;
    case 0x101534e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101534e7;
    case 0x101534fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101534fb;
    case 0x10153503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153503;
    case 0x10153517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153517;
    case 0x1015351du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015351d;
    case 0x10153525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153525;
    case 0x10153532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153532;
    case 0x1015353au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015353a;
    case 0x10153547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153547;
    case 0x1015354bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015354b;
    case 0x1015354fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015354f;
    case 0x1015355cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015355c;
    case 0x10153564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153564;
    case 0x1015356cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015356c;
    case 0x10153572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153572;
    case 0x1015357au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015357a;
    case 0x10153582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153582;
    case 0x10153588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153588;
    case 0x1015359eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015359e;
    case 0x101535abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101535ab;
    case 0x101535bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101535bb;
    case 0x101535ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_101535ce;
    case 0x101535d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_101535d2;
    case 0x101535e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101535e0;
    case 0x101535eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_101535ea;
    case 0x101535f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101535f1;
    case 0x101535fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101535fd;
    case 0x10153604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153604;
    case 0x1015361au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015361a;
    case 0x1015363fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015363f;
    case 0x10153646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153646;
    case 0x1015364fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015364f;
    case 0x1015365au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015365a;
    case 0x10153670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153670;
    case 0x1015368bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015368b;
    case 0x101536aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101536aa;
    case 0x101536b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101536b7;
    case 0x101536c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101536c9;
    case 0x101536e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101536e1;
    case 0x101536f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101536f7;
    case 0x10153708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153708;
    case 0x10153719u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153719;
    case 0x1015372eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015372e;
    case 0x10153738u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153738;
    case 0x10153748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153748;
    case 0x1015374du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015374d;
    case 0x10153752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153752;
    case 0x1015375bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015375b;
    case 0x1015375eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015375e;
    case 0x10153764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153764;
    case 0x10153769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153769;
    case 0x10153770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153770;
    case 0x1015377cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015377c;
    case 0x10153787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153787;
    case 0x1015378fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015378f;
    case 0x101537a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537a0;
    case 0x101537adu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537ad;
    case 0x101537b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537b0;
    case 0x101537bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537ba;
    case 0x101537c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537c1;
    case 0x101537c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537c3;
    case 0x101537d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537d2;
    case 0x101537ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_101537dd;
    case 0x101537e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537e0;
    case 0x101537e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537e5;
    case 0x101537e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537e7;
    case 0x101537f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101537f6;
    case 0x10153804u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153804;
    case 0x10153809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153809;
    case 0x10153811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153811;
    case 0x10153816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153816;
    case 0x1015381fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015381f;
    case 0x1015382au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015382a;
    case 0x10153838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153838;
    case 0x10153853u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153853;
    case 0x1015385cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015385c;
    case 0x1015386au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015386a;
    case 0x10153878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153878;
    case 0x10153883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153883;
    case 0x1015388fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015388f;
    case 0x10153898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153898;
    case 0x1015389du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015389d;
    case 0x101538a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538a6;
    case 0x101538b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538b1;
    case 0x101538bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538bf;
    case 0x101538c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538c8;
    case 0x101538ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538ce;
    case 0x101538dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538da;
    case 0x101538e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538e5;
    case 0x101538edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538ed;
    case 0x101538f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538f2;
    case 0x101538feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101538fe;
    case 0x10153909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153909;
    case 0x10153911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153911;
    case 0x10153914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10153914;
    case 0x1015391du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015391d;
    case 0x1015392bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015392b;
    case 0x10153939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153939;
    case 0x10153944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153944;
    case 0x10153950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153950;
    case 0x10153959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153959;
    case 0x1015397au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015397a;
    case 0x10153984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10153984;
    case 0x1015399au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1015399a;
    case 0x101539adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101539ad;
    case 0x101539b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_101539b6;
    case 0x101539c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_101539c5;
    case 0x101539cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_101539ca;
    case 0x101539dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_101539da;
    case 0x101539e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101539e7;
    default: break;
    }
E_10153310:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_edi));
    t1 = arg_0x10;
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t1));
    t2 = arg_0xc;
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-291), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-289), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-290), (uint8_t)(0u));
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-348), xi_ld32(pnx_sp0 + (-300)));

    t3 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10153342:
    if (eax == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        loc_128 = in_ebp;
        loc_12c = in_edi;
        goto L_101539da;
    }
    ebp = eax;
E_1015334f:
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
    {
        edx = 0u;
        ebx = in_ebx;
        edi = 0u;
        loc_128 = in_ebp;
        loc_12c = in_edi;
        loc_130 = in_esi;
        loc_120 = 0u;
        goto L_101539ca;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
E_10153363:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(in_ebx));
    edx = 0u;
    esi = 0u;
    loc_128 = in_ebp;
    loc_12c = in_edi;
    loc_130 = in_esi;
    loc_120 = 0u;
    loc_134 = in_ebx;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
L_10153364: ;
E_10153364:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(ebp + esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-308)));

    t6 = sjis_pair_is_legal(ebp + esi, ebp + esi, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = ebp + esi;
E_1015336d:
    if (eax != 0u) goto L_101533a5;
E_10153374:
    if ((int32_t)(edx + 1u) < (int32_t)arg_0x8)
    {
        eax = edx + 1u;
        ecx = arg_0x8;
E_1015338f:
        xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
        t9 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(XI_PTR(unsigned char *, edx + arg_0x4), (uint8_t)((uint8_t)t9));
        ecx = (ecx & 0xffffff00u) | t9;
        esi = esi + 1u;
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
    }
    else
    {
        eax = edx + 1u;
        ecx = arg_0x8;
E_10153382:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0xffffffffu));
        loc_11c = 0xffffffffu;
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
    }
L_101539b6: ;
E_101539b6:
    if (xi_ld8(XI_PTR(unsigned char *, ebp + esi)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + esi));
        edx = loc_120;
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
        loc_134 = xi_ld32(pnx_sp0 + (-308));
        goto L_10153364;
    }
    edx = loc_120;
E_101539c5:
    ebx = xi_ld32(pnx_sp0 + (-308));
    edi = loc_11c;
    loc_128 = xi_ld32(pnx_sp0 + (-296));
    loc_12c = xi_ld32(pnx_sp0 + (-300));
    loc_130 = xi_ld32(pnx_sp0 + (-304));
L_101539ca: ;
E_101539ca:
    xi_st8(XI_PTR(unsigned char *, edx + arg_0x4), (uint8_t)(0u));
    if ((int32_t)edi < 0)
    {
        esi = loc_130;
        goto L_101539e7;
    }
    esi = loc_130;
    loc_128 = xi_ld32(pnx_sp0 + (-296));
    loc_12c = xi_ld32(pnx_sp0 + (-300));
L_101539da: ;
E_101539da:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_12c;
    *out_ebp = loc_128;
    *out_edx = edx;
    return xi_ld32(pnx_sp0 + (-288));
L_101533a5: ;
E_101533a5:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t10 = TargetMenu_IsMinus6Word(XI_CAST(uint32_t *, edi), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_101533ab:
    if ((uint8_t)eax != 0u) goto L_101533f1;
E_101533b2:
    if ((int32_t)(xi_ld32(pnx_sp0 + (-288)) + 2u) < (int32_t)arg_0x8)
    {
        eax = xi_ld32(pnx_sp0 + (-288));
        edx = xi_ld32(pnx_sp0 + (-288)) + 2u;
E_101533d1:
        t13 = arg_0x4;
        t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(XI_PTR(unsigned char *, eax + t13), (uint8_t)((uint8_t)t14));
        xi_st8(XI_PTR(unsigned char *, eax + t13 + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp + esi + 1u))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(eax + 2u));
        ecx = t13;
        esi = esi + 2u;
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = eax + 2u;
        eax = eax + 2u;
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-288));
        ecx = arg_0x8;
E_101533c4:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0xffffffffu));
        loc_11c = 0xffffffffu;
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
    }
    goto L_101539b6;
L_101533f1: ;
E_101533f1:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi + 2u)) + 0x7fu > 0xdu)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi + 2u)) + 0x7fu;
        esi = esi + 3u;
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        goto L_101539b6;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi + 2u)) + 0x7fu;
    esi = esi + 3u;
E_10153406:
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x101539f4u + eax * 4u));
    switch (t15 - XI_RD)
    {
    case 0x1015340du: goto L_1015340d;
    case 0x10153499u: goto L_10153499;
    case 0x10153517u: goto L_10153517;
    case 0x1015351du: goto L_1015351d;
    case 0x10153532u: goto L_10153532;
    case 0x1015353au: goto L_1015353a;
    case 0x10153547u: goto L_10153547;
    case 0x1015355cu: goto L_1015355c;
    case 0x10153572u: goto L_10153572;
    case 0x10153588u: goto L_10153588;
    case 0x101535f1u: goto L_101535f1;
    case 0x10153604u: goto L_10153604;
    case 0x1015365au: goto L_1015365a;
    case 0x101536e1u: goto L_101536e1;
    default: XI_TRAP(0x10153406u, "switch");
    }
    return 0;
L_1015340d: ;
E_1015340d:
    t132 = xi_ld8(XI_PTR(unsigned char *, ebp + esi)) & 0x7fu;
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t132));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t132));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-316), (uint32_t)((XI_GLOBAL(uint32_t, 0x10578548u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578548u));
    t133 = (XI_GLOBAL(uint32_t, 0x10578548u));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t134 = (TargetMenu_GetEntryWord3E(t133, t132, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t134;
    esi = esi + 2u;
E_10153426:
    if ((int16_t)eax > 0)
    {
        eax = (uint32_t)(int16_t)eax;
E_10153430:
        ebx = eax;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
L_10153439: ;
E_10153439:
        t135 = arg_0x18;
        xi_st32(pnx_sp0 + (-312), (uint32_t)(t135));
        xi_st32(pnx_sp0 + (-316), (uint32_t)(ebp + esi));
        xi_st32(pnx_sp0 + (-320), (uint32_t)(edi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

        t136 = TargetMenu_ReadArgCode(edi, ebp + esi, t135, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t136;
E_1015344b:
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = eax + esi;
            edi = edi + 4u;
            goto L_10153439;
        }
        esi = eax + esi;
    }
E_10153456:
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    t137 = xi_ld32(pnx_sp0 + (-240));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0u));
    t138 = arg_0x8 - xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t138));
    t139 = arg_0x4 + xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(t139));
    *out_eax = arg_0x4;
    *out_ecx = t139;
    t140 = arg_0x4;
    t141 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t142 = TargetMenu_ExpandMessageCodes(0u, t139, t138, 0u, t137, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, t139, t138, 0u, t137, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t143 = (*out_ecx);
    eax = t142;
    ecx = t143;
    edi = t141;
E_10153485:
    if ((int32_t)eax >= 0) goto L_1015364f;
E_10153490:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    loc_11c = eax;
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_10153499: ;
E_10153499:
    t128 = arg_0x18;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t128));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(ebp + esi));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t129 = TargetMenu_ReadArgCode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244)), ebp + esi, t128, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t129;
    edi = t128;
E_101534af:
    xi_st32(pnx_sp0 + (-324), (uint32_t)(edi));
    t130 = eax + ebp + esi;
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t130));
    xi_st32(pnx_sp0 + (-332), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-320)));

    t131 = TargetMenu_ReadArgCode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-236)), t130, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    esi = eax + esi;
    eax = t131;
E_101534c0:
    if (xi_ld32(pnx_sp0 + (-244)) != xi_ld32(pnx_sp0 + (-236)))
    {
        ecx = xi_ld32(pnx_sp0 + (-236));
        esi = eax + esi;
        eax = xi_ld32(pnx_sp0 + (-244));
        sf = (int32_t)(xi_ld32(pnx_sp0 + (-244)) - xi_ld32(pnx_sp0 + (-236))) < 0;
        of = ((xi_ld32(pnx_sp0 + (-244)) ^ xi_ld32(pnx_sp0 + (-236))) & (xi_ld32(pnx_sp0 + (-244)) ^ xi_ld32(pnx_sp0 + (-244)) - xi_ld32(pnx_sp0 + (-236)))) >> 0x1fu;
E_101534e5:
        if (sf == of)
        {
E_101534fb:
            if ((int32_t)eax <= (int32_t)ecx)
            {
                loc_11c = xi_ld32(pnx_sp0 + (-284));
                loc_120 = xi_ld32(pnx_sp0 + (-288));
                loc_d0 = xi_ld32(pnx_sp0 + (-208));
            }
            else
            {
E_10153503:
                xi_st8(pnx_sp0 + (-291), (uint8_t)(0u));
                xi_st8(pnx_sp0 + (-289), (uint8_t)(0u));
                xi_st8(pnx_sp0 + (-290), (uint8_t)(1u));
                loc_11c = xi_ld32(pnx_sp0 + (-284));
                loc_120 = xi_ld32(pnx_sp0 + (-288));
                loc_d0 = xi_ld32(pnx_sp0 + (-208));
            }
        }
        else
        {
E_101534e7:
            xi_st8(pnx_sp0 + (-291), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-289), (uint8_t)(1u));
            xi_st8(pnx_sp0 + (-290), (uint8_t)(0u));
            loc_11c = xi_ld32(pnx_sp0 + (-284));
            loc_120 = xi_ld32(pnx_sp0 + (-288));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
        }
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-236));
        esi = eax + esi;
        eax = xi_ld32(pnx_sp0 + (-244));
E_101534d1:
        xi_st8(pnx_sp0 + (-291), (uint8_t)(1u));
        xi_st8(pnx_sp0 + (-289), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-290), (uint8_t)(0u));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
    }
    goto L_101539b6;
L_10153517: ;
E_10153517:
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-291));
L_1015354b: ;
E_1015354b:
    if ((uint8_t)eax == 0u) goto L_10153582;
E_1015354f:
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi));
    esi = esi + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi)) + 1u;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_1015351d: ;
E_1015351d:
    if (xi_ld8(pnx_sp0 + (-291)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-291));
        goto L_10153582;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-291));
L_10153525: ;
E_10153525:
    esi = esi + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi)) + 1u;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_10153532: ;
E_10153532:
    if (xi_ld8(pnx_sp0 + (-290)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-290));
        goto L_10153582;
    }
L_1015353a: ;
E_1015353a:
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi));
    esi = esi + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi)) + 1u;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_10153547: ;
E_10153547:
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-289));
    goto L_1015354b;
L_1015355c: ;
E_1015355c:
    if (xi_ld8(pnx_sp0 + (-290)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-290));
        goto L_10153525;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-290));
E_10153564:
    if (xi_ld8(pnx_sp0 + (-291)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-291));
        goto L_10153525;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-291));
E_1015356c:
    esi = esi + 1u;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_10153572: ;
E_10153572:
    if (xi_ld8(pnx_sp0 + (-289)) != 0u) goto L_1015353a;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-289));
E_1015357a:
    if (xi_ld8(pnx_sp0 + (-291)) != 0u) goto L_1015353a;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-291));
L_10153582: ;
E_10153582:
    esi = esi + 1u;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_10153588: ;
E_10153588:
    t116 = arg_0x18;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t116));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(ebp + esi));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-308)));

    t117 = TargetMenu_ReadArgCode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), ebp + esi, t116, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t117;
E_1015359e:
    t118 = eax + ebp + esi;
    xi_st32(pnx_sp0 + (-324), (uint32_t)(t118));
    *out_ecx = t118;
    *out_edx = eax;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-320)));

    t119 = (TargetMenu_Read2Byte7Bit(XI_CAST(uint32_t *, t118), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t120 = (*out_ecx);
    t121 = (*out_edx);
    eax = t119;
    ecx = t120;
    edx = t121;
E_101535ab:
    t122 = ebp + edx + esi + 2u;
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t122));
    *out_edx = edx + 2u;
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-324)));

    t123 = (TargetMenu_Read2Byte7Bit(XI_CAST(uint32_t *, t122), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t124 = (*out_edx);
    edx = t124;
    edi = eax;
    eax = t123;
E_101535bb:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(eax + esi));
    if ((int32_t)xi_ld32(pnx_sp0 + (-248)) < 0)
    {
        ecx = eax + esi;
        loc_d0 = eax + esi;
        eax = xi_ld32(pnx_sp0 + (-248));
        goto L_101535ea;
    }
    ecx = eax + esi;
    loc_d0 = eax + esi;
    eax = xi_ld32(pnx_sp0 + (-248));
E_101535ce:
    if ((int32_t)eax >= (int32_t)edi) goto L_101535ea;
E_101535d2:
    t125 = eax * 2u + ebp + edx + esi + 2u;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t125));
    *out_ecx = t125;
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-308)));

    t126 = (TargetMenu_Read2Byte7Bit(XI_CAST(uint32_t *, t125), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t127 = (*out_ecx);
    eax = t126;
    ecx = t127;
E_101535e0:
    esi = eax + esi;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_101535ea: ;
E_101535ea:
    esi = ecx;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    goto L_101539b6;
L_101535f1: ;
E_101535f1:
    if ((int32_t)esi >= (int32_t)xi_ld32(pnx_sp0 + (-208)))
    {
        eax = xi_ld32(pnx_sp0 + (-208));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-208));
E_101535fd:
        esi = eax;
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
    }
    goto L_101539b6;
L_10153604: ;
E_10153604:
    t107 = arg_0x18;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t107));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(ebp + esi));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    *out_eax = ebp + esi;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t108 = TargetMenu_ReadArgCode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232)), ebp + esi, t107, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t108;
E_1015361a:
    t109 = xi_ld32(pnx_sp0 + (-232));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(t109));
    t110 = arg_0x8 - xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t110));
    t111 = arg_0x4 + xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(t111));
    *out_eax = t110;
    *out_ecx = arg_0x4;
    t112 = arg_0x4;
    t113 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-320)));

    t114 = ItoStr(t111, t110, t109, (uint32_t *)(uintptr_t)(out_edx));
    t115 = (*out_ecx);
    ecx = t115;
    esi = eax + esi;
    eax = t114;
    edi = t113;
E_1015363f:
    if ((int32_t)eax >= 0) goto L_1015364f;
E_10153646:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    loc_11c = eax;
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_1015364f: ;
E_1015364f:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(eax + edi));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = eax + edi;
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_1015365a: ;
E_1015365a:
    t100 = arg_0x18;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t100));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(ebp + esi));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
    *out_eax = t100;
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-308)));

    t101 = TargetMenu_ReadArgCode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), ebp + esi, t100, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t101;
E_10153670:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x14 + xi_ld32(pnx_sp0 + (-212)) * 4u)) == 0u)
    {
        ecx = arg_0x14;
        esi = eax + esi;
        eax = xi_ld32(pnx_sp0 + (-212));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        goto L_101539b6;
    }
    ecx = arg_0x14;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x14 + xi_ld32(pnx_sp0 + (-212)) * 4u));
    esi = eax + esi;
E_1015368b:
    t102 = xi_ld32(pnx_sp0 + (-288));
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t103 = ~ecx - 1u;
    if ((int32_t)t103 < (int32_t)(arg_0x8 - t102))
    {
        eax = arg_0x8 - t102;
        ecx = t103;
        ebx = t102;
        edi = t103;
        goto L_101536b7;
    }
    eax = arg_0x8 - t102;
    ecx = t103;
E_101536aa:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xffffffffu));
    loc_11c = 0xffffffffu;
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_101536b7: ;
E_101536b7:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(edx));
    t104 = ebx + arg_0x4;
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t104));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t105 = fn_10312090(t104, edx, eax, t104, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t105;
E_101536c9:
    t106 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, t106 + arg_0x8 - 1u), (uint8_t)(0u));
    ecx = t106;
L_101539ad: ;
E_101539ad:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebx + edi));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = ebx + edi;
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_101536e1: ;
E_101536e1:
    t16 = arg_0x18;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(ebp + esi));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    *out_eax = ebp + esi;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t17 = TargetMenu_ReadArgCode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), ebp + esi, t16, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    eax = t17;
    ecx = t18;
    edi = t16;
E_101536f7:
    xi_st32(pnx_sp0 + (-324), (uint32_t)(edi));
    t19 = eax + ebp + esi;
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-332), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-320)));

    t20 = TargetMenu_ReadArgCode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280)), t19, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    esi = eax + esi;
    eax = t20;
E_10153708:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(edi));
    t21 = eax + ebp + esi;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-332)));

    t22 = TargetMenu_ReadArgCode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), t21, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    edx = t23;
    esi = eax + esi;
    eax = t22;
E_10153719:
    t24 = xi_ld32(pnx_sp0 + (-216));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t24));
    *out_eax = t24;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u));
    *out_edx = edx;
    t25 = (XI_GLOBAL(uint32_t, 0x10621808u));
    xi_st32(pnx_sp0 + (332), xi_ld32(pnx_sp0 + (-308)));

    t26 = (CTkItemData_fn_1015bd40(t24, eax, ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
    esi = eax + esi;
    eax = t26;
E_1015372e:
    if (eax == 0u)
    {
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        goto L_101539b6;
    }
    edi = eax;
E_10153738:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_1015375b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_10153748:
    if (eax == 2u) goto L_10153752;
E_1015374d:
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_1015375e;
    }
L_10153752: ;
E_10153752:
    eax = 1u;
L_10153769: ;
E_10153769:
    t29 = xi_ld32(XI_PTR(unsigned char *, 0x10153a2cu + eax * 4u));
    switch (t29 - XI_RD)
    {
    case 0x10153770u: goto L_10153770;
    case 0x1015378fu: goto L_1015378f;
    case 0x10153816u: goto L_10153816;
    case 0x1015389du: goto L_1015389d;
    default: XI_TRAP(0x10153769u, "switch");
    }
    return 0;
L_1015375b: ;
E_1015375b:
    cf = eax < 3u;
    zf = eax == 3u;
L_1015375e: ;
E_1015375e:
    if (!cf && !zf) goto L_10153959;
E_10153764:
    goto L_10153769;
L_10153770: ;
E_10153770:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x80u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t90 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-312)));

    t91 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t92 = (*out_ecx);
    t93 = (*out_edx);
    eax = t91;
    ecx = t92;
    edx = t93;
E_1015377c:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-308)));

    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-192)), eax, xi_ld32(pnx_sp0 + (-312)), (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t94 = (*out_ecx);
    ecx = t94;
E_10153787:
L_10153959: ;
E_10153959:
    t95 = xi_ld32(pnx_sp0 + (-288));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t96 = ~ecx - 1u;
    if ((int32_t)t96 < (int32_t)(arg_0x8 - t95))
    {
        eax = arg_0x8 - t95;
        ebx = t95;
        edi = t96;
        goto L_10153984;
    }
    eax = arg_0x8 - t95;
    ecx = t96;
E_1015397a:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xffffffffu));
    loc_11c = 0xffffffffu;
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    goto L_101539b6;
L_1015378f: ;
E_1015378f:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x80u));
    if (xi_ld32(pnx_sp0 + (-280)) != 1u)
    {
        ecx = edi;
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_10153809:
        xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (16))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-192))), 0x80u);
        t89 = (*out_ecx);
        ecx = t89;
E_10153811: ;
    }
    else
    {
        ecx = edi;
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_101537a0:
        xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        if (xi_ld32(pnx_sp0 + (-276)) != 0u)
        {
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
            loc_138 = 0x80u;
            loc_13c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
            goto L_101537dd;
        }
E_101537ad:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

        t81 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), 0x80u);
        t82 = (*out_edx);
        eax = t81;
        edx = t82;
E_101537b0:
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

        t83 = text_is_vowel(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t84 = (*out_ecx);
        eax = t83;
        ecx = t84;
E_101537ba:
        if (eax == 0u) goto L_101537e5;
E_101537c1:
        eax = 0u;
L_101537c3: ;
E_101537c3:
        t85 = xi_ld8(XI_PTR(unsigned char *, 0x10371e8cu + eax));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint8_t)((uint8_t)t85));
        if ((uint8_t)t85 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t85;
            goto L_101537c3;
        }
E_101537d2:
        xi_st32(pnx_sp0 + (-312), (uint32_t)(0x7du));
        xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-189))));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-189));
        ecx = edi;
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        loc_138 = 0x7du;
        loc_13c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-189));
L_101537dd: ;
E_101537dd:
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_13c), (uint32_t)(uintptr_t)(loc_138));
        t88 = (*out_ecx);
        ecx = t88;
E_101537e0: ;
    }
    goto L_10153959;
L_101537e5: ;
E_101537e5:
    eax = 0u;
L_101537e7: ;
E_101537e7:
    t86 = xi_ld8(XI_PTR(unsigned char *, 0x10371e88u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint8_t)((uint8_t)t86));
    if ((uint8_t)t86 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t86;
        goto L_101537e7;
    }
E_101537f6:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x7eu));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-190))));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-190))), 0x7eu);
    t87 = (*out_ecx);
    ecx = t87;
E_10153804:
    goto L_10153959;
L_10153816: ;
E_10153816:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t62 = (DmsgText_ClearListHeader(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228)))), 0u);
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_1015381f:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t64 = (DmsgText_AppendNodeType2(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))), 0u, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_1015382a:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1034f2b8u));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    (DmsgText_AppendString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))), 0x1034f2b8u, in_df, edi, edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10153838:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(edi));
    t66 = xi_ld32(pnx_sp0 + (-280)) != 1u;
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t66));
    t67 = xi_ld32(pnx_sp0 + (-276));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t67));
    *out_eax = xi_ld32(pnx_sp0 + (-280));
    *out_edx = t67;
    t68 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t69 = (DmsgText_AppendValueNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))), t67, t66, edi, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_10153853:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    (KaBuffData_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-204)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t71 = (*out_edx);
    edx = t71;
E_1015385c:
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t72 = DmsgText_ComposeTextA(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204)), ebp, ebx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_1015386a:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x80u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t74 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))), out_eax), 0u);
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_10153878:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t76 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), eax, xi_ld32(pnx_sp0 + (-312)), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_10153883:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t78 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_1015388f:
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    (DmsgText_DeleteNodesA(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t80 = (*out_ecx);
    ecx = t80;
E_10153898:
    goto L_10153959;
L_1015389d: ;
E_1015389d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t30 = (DmsgText_ClearHead(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)))), 0u);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_101538a6:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t32 = (DmsgText_AppendTypeTwo(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), 2u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_101538b1:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1034f2b8u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t34 = (DmsgText_AppendStringNode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), 0x1034f2b8u, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_101538bf:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    (KaBuffData_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-272)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    edx = t36;
E_101538c8:
    t37 = xi_ld32(pnx_sp0 + (-280));
    if ((int32_t)t37 > 1)
    {
E_101538f2:
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t45 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-312)));

        t46 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
E_101538fe:
        xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-312)));

        t48 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))), out_eax), 0u);
        eax = t48;
E_10153909:
        xi_st32(pnx_sp0 + (-320), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t49 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-316)));

        t50 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax));
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
E_10153911:
        xi_st32(pnx_sp0 + (-320), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-324), (uint32_t)(4u));
        loc_140 = eax;
        loc_144 = 4u;
    }
    else
    {
E_101538ce:
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t38 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (316), xi_ld32(pnx_sp0 + (-308)));

        t39 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
E_101538da:
        xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

        t41 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))), out_eax), 0u);
        eax = t41;
E_101538e5:
        xi_st32(pnx_sp0 + (-316), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t42 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-316)));

        t43 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
E_101538ed:
        xi_st32(pnx_sp0 + (-320), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-324), (uint32_t)(3u));
        loc_140 = eax;
        loc_144 = 3u;
    }
E_10153914:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (316), xi_ld32(pnx_sp0 + (-308)));

    (DmsgText_AppendIdString(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), loc_144, loc_140, xi_ld32(pnx_sp0 + (-316)), xi_ld32(pnx_sp0 + (-312)), eax, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = (*out_edx);
    edx = t52;
E_1015391d:
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t53 = DmsgText_ComposeTextB(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), ebx, edi, edx, esi, ebp, ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_1015392b:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x80u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t55 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))), out_eax), 0u);
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_10153939:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t57 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), eax, xi_ld32(pnx_sp0 + (-312)), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_10153944:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    t59 = (XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_10153950:
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    (DmsgText_DeleteNodesB(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t61 = (*out_ecx);
    ecx = t61;
    goto L_10153959;
L_10153984: ;
E_10153984:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    t97 = ebx + arg_0x4;
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t97));
    *out_ecx = t97;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-308)));

    fn_10312090(t97, (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), eax, arg_0x4, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t98 = (*out_ecx);
    ecx = t98;
E_1015399a:
    t99 = arg_0x8;
    xi_st8(XI_PTR(unsigned char *, arg_0x4 + t99 - 1u), (uint8_t)(0u));
    eax = t99;
    goto L_101539ad;
L_101539e7: ;
E_101539e7:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-300));
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = edx;
    return edi;
    return eax;
}
