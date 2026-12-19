/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100412b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_DrawSpecular_100412b0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoElemFamily_SharedEarlyExit_10040c20.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "TextureHolder_BindWarped_10075700.h"
#include "YmElem_GetRgbInt_1003fcf0.h"
#include "YmScheduler_fn_1003fce0_1003fce0.h"
#include "camera_manager_get_view_matrix_10015230.h"
#include "fn_103134c6_103134c6.h"

void YmElem_DrawSpecular(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d12;
    double d13;
    double d14;
    double d84;
    double d85;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    int64_t q123;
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
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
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
;
    switch (pnx_entry)
    {
    case 0x100412c6u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_100412c6;
    case 0x100412d0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_100412d0;
    case 0x100412dbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_100412db;
    case 0x100412e5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_100412e5;
    case 0x100412edu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_100412ed;
    case 0x100412f3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_100412f3;
    case 0x100412fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; goto E_100412fa;
    case 0x10041303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; goto E_10041303;
    case 0x1004130du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; goto E_1004130d;
    case 0x10041315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; goto E_10041315;
    case 0x10041319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10041319;
    case 0x10041332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041332;
    case 0x1004134fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1004134f;
    case 0x10041380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10041380;
    case 0x100413b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100413b2;
    case 0x100413bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100413bb;
    case 0x100413d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100413d9;
    case 0x10041408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041408;
    case 0x1004142bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1004142b;
    case 0x10041438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041438;
    case 0x10041459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041459;
    case 0x10041468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041468;
    case 0x10041471u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041471;
    case 0x10041486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041486;
    case 0x10041490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041490;
    case 0x10041493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041493;
    case 0x100414a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100414a7;
    case 0x100414bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100414bd;
    case 0x100414cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100414ca;
    case 0x100414ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100414ce;
    case 0x100414dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100414db;
    case 0x100414ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100414dd;
    case 0x100414f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100414f5;
    case 0x1004150bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1004150b;
    case 0x10041513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10041513;
    case 0x10041518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041518;
    case 0x10041521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041521;
    case 0x10041533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041533;
    case 0x10041538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041538;
    case 0x1004154au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004154a;
    case 0x1004154eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004154e;
    case 0x10041563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041563;
    case 0x1004156du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004156d;
    case 0x10041570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041570;
    case 0x10041584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041584;
    case 0x1004159du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004159d;
    case 0x100415b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100415b3;
    case 0x100415c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100415c0;
    case 0x100415dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100415da;
    case 0x100415dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100415df;
    case 0x100415ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100415ec;
    case 0x10041606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041606;
    case 0x1004160bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004160b;
    case 0x1004160fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004160f;
    case 0x10041628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041628;
    case 0x10041632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041632;
    case 0x10041635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041635;
    case 0x10041649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041649;
    case 0x10041662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041662;
    case 0x10041678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041678;
    case 0x10041685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041685;
    case 0x10041689u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041689;
    case 0x10041696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041696;
    case 0x10041698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041698;
    case 0x100416b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100416b0;
    case 0x100416bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100416bd;
    case 0x100416ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100416dd;
    case 0x1004170fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004170f;
    case 0x1004172fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004172f;
    case 0x1004174fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004174f;
    case 0x1004176fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004176f;
    case 0x1004178cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004178c;
    case 0x100417a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100417a7;
    case 0x100417d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100417d4;
    case 0x100417ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100417dd;
    case 0x100417e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100417e8;
    case 0x100417f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_100417f5;
    case 0x100417f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100417f9;
    case 0x1004181fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004181f;
    case 0x10041836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10041836;
    case 0x1004183eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004183e;
    case 0x10041863u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10041863;
    case 0x1004186eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004186e;
    case 0x10041877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10041877;
    case 0x1004188cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1004188c;
    case 0x10041896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041896;
    case 0x10041899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10041899;
    case 0x100418a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100418a8;
    case 0x100418d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100418d5;
    case 0x100418ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100418dd;
    case 0x100418f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100418f7;
    case 0x10041911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041911;
    case 0x1004192bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004192b;
    case 0x1004194bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004194b;
    case 0x1004196bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004196b;
    case 0x10041986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10041986;
    case 0x1004198fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004198f;
    case 0x100419afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100419af;
    case 0x100419d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100419d6;
    case 0x100419dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100419da;
    case 0x100419f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100419f4;
    default: break;
    }
E_100412b0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (260));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        esi = in_esi;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_edi;
        goto L_100419f4;
    }
E_100412c6:
    if (xi_ld8(self + (377)) == 0u) goto L_100412db;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (377));
E_100412d0:
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    CMoElemFamily_SharedEarlyExit((unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, 0u, ebx, edi, in_edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
L_100412db: ;
E_100412db:
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
E_100412ed:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        ebx = 0u;
        loc_c = 0u;
    }
    else
    {
        eax = xi_ld32(self + (260));
E_100412e5:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_c = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100412f3:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
    t2 = (YmElem_GetRgbInt(ebx, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100412fa:
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (t4 == 0u)
    {
        esi = in_esi;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
E_10041303:
        if (xi_ld32(self + (260)) == 0u)
        {
E_10041315:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            loc_10 = 0u;
        }
        else
        {
            eax = xi_ld32(self + (260));
E_1004130d:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            loc_10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_10041319:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(7u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 7u, 1u);
E_10041332:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047bc0cu))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3cu));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bc0cu))), (uint32_t)(uintptr_t)(t6), 0x3cu, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bc0cu))));
        t8 = (*out_edx);
        edx = t8;
E_1004134f:
        t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t10 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t10) + (2704), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
        if (!(xi_ld8(self + (408)) & 1u))
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            esi = t11;
            loc_8 = t11;
E_1004142b:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbfc90fdbu));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), 0u, 0xbfc90fdbu, 0u);
        }
        else
        {
            eax = (t10 & 0xffffff00u) | xi_ld8(self + (408));
            ecx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            esi = t11;
            loc_8 = t11;
E_10041380:
            d12 = (double)(float)-(double)xi_ldf32(self + (420));
            xi_stf32(pnx_sp0 + (-36), (float)((float)d12));
            d13 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (416)) + (double)(XI_GLOBAL(float, 0x1032addcu)));
            xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)-d13));
            d14 = (double)(float)-(double)xi_ldf32(self + (412));
            xi_stf32(pnx_sp0 + (-44), (float)((float)d14));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (88))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(cow_f2bits(d14)), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)-d13)), (uint32_t)(uintptr_t)(cow_f2bits(d12)));
            t16 = (*out_edx);
            edx = t16;
E_100413b2:
            t17 = xi_ld8(self + (408));
            if ((t17 & 2u) != 0u)
            {
E_100413bb:
                t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
                t19 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
                xi_st32(XI_PTR(unsigned char *, t19) + (2704), (uint32_t)(t18));
                *out_eax = t19;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t21 = (camera_manager_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
                eax = t21;
                ebx = t20;
E_100413d9:
                esi = eax;
                edi = ebx;
                ecx = 0x10u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(XI_PTR(unsigned char *, ebx) + (48), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, ebx) + (56), (uint32_t)(0u));
                t22 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(XI_PTR(unsigned char *, ebx) + (60), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t22));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(ebx));
E_10041408:
                t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
                t24 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                t25 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(XI_PTR(unsigned char *, t24) + (2704), (uint32_t)(t23));
                xi_st32(XI_PTR(unsigned char *, t23 * 4u + t24 + 0xa10u), (uint32_t)(ebx));
                ebx = xi_ld32(pnx_sp0 + (-12));
                esi = t25;
            }
        }
E_10041438:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        t26 = (uint32_t)(int8_t)xi_ld8(self + (445)) + 0x10u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t26));
        t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t27));
        *out_eax = t27;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
        t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(esi));
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
E_10041459:
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (52)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (52));
E_10041518:
            t46 = xi_ld8(self + (364));
            if ((uint8_t)t46 == 0x64u) goto L_10041533;
E_10041521:
            if (!(xi_ld32(self + (268)) >> 0x1cu & 1u))
            {
                eax = xi_ld32(self + (268)) >> 0x1cu;
                esi = 6u;
                goto L_10041538;
            }
            eax = xi_ld32(self + (268)) >> 0x1cu;
L_10041533: ;
E_10041533:
            esi = 2u;
L_10041538: ;
E_10041538:
            t47 = xi_ld8(self + (440));
            if ((t47 & 2u) == 0u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ba18u));
E_1004160b:
                if ((eax & 4u) == 0u)
                {
E_1004160f:
                    t64 = (XI_GLOBAL(uint8_t, 0x1047ba18u));
                    XI_GLOBAL(uint8_t, 0x1047ba18u) = (uint8_t)((uint8_t)(t64 | 4u));
;
                    *out_eax = eax;
                    *out_edx = (edx & 0xffffff00u) | t64 | 4u;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t65 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047ba2cu)), 0u);
                    t66 = (*out_ecx);
                    t67 = (*out_edx);
                    eax = t65;
                    ecx = t66;
                    edx = t67;
E_10041628:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10041a10u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t68 = fn_103134c6(0x10041a10u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t69 = (*out_edx);
                    eax = t68;
                    edx = t69;
E_10041632: ;
                }
E_10041635:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10352b40u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10352c60u));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047ba2cu), 0x10352c60u, 0x10352b40u, edi, edx, esi, in_ebp, ebx, edi, esi, 0x10352c60u, 0x10352b40u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t70 = (*out_ecx);
                ecx = t70;
E_10041649:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                t71 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t71));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t71) + (0));
                t72 = xi_ld32(XI_PTR(unsigned char *, t71) + (0));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t71), 1u, 4u, (uint32_t)(uintptr_t)(esi));
                t73 = (*out_edx);
                edx = t73;
E_10041662:
                t74 = xi_ld8(self + (408));
                if ((t74 & 8u) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
E_10041689:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xdu));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 1u, 0xdu, 1u);
                    t76 = (*out_ecx);
                    ecx = t76;
E_10041696:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    loc_24 = 1u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
E_10041678:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xdu));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 1u, 0xdu, 3u);
                    t75 = (*out_ecx);
                    ecx = t75;
E_10041685:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
                    loc_24 = 3u;
                }
E_10041698:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0xeu));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t77));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
                t78 = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t77), 1u, 0xeu, (uint32_t)(uintptr_t)(loc_24));
                t79 = (*out_edx);
                edx = t79;
            }
            else
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ba18u));
E_1004154a:
                if ((eax & 2u) == 0u)
                {
E_1004154e:
                    XI_GLOBAL(uint8_t, 0x1047ba18u) = (uint8_t)((uint8_t)(eax | 2u));
;
                    *out_eax = eax;
                    *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 2u);
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t48 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047ba44u)), 0u);
                    t49 = (*out_ecx);
                    t50 = (*out_edx);
                    eax = t48;
                    ecx = t49;
                    edx = t50;
E_10041563:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10041a20u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t51 = fn_103134c6(0x10041a20u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t52 = (*out_edx);
                    eax = t51;
                    edx = t52;
E_1004156d: ;
                }
E_10041570:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103529c8u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10352b24u));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047ba44u), 0x10352b24u, 0x103529c8u, edi, edx, esi, in_ebp, ebx, edi, esi, 0x10352b24u, 0x103529c8u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t53 = (*out_edx);
                edx = t53;
E_10041584:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t54));
                t55 = xi_ld32(XI_PTR(unsigned char *, t54) + (0));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t55), (uint32_t)(uintptr_t)(t54), 1u, 4u, (uint32_t)(uintptr_t)(esi));
                t56 = (*out_ecx);
                ecx = t56;
E_1004159d:
                t57 = xi_ld8(self + (408));
                if ((t57 & 8u) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
E_100415df:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xdu));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 2u, 0xdu, 1u);
                    t61 = (*out_edx);
                    edx = t61;
E_100415ec:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xeu));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
                    t62 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t62));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t62) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (0))), (uint32_t)(uintptr_t)(t62), 2u, 0xeu, 1u);
                    t63 = (*out_edx);
                    edx = t63;
E_10041606: ;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
E_100415b3:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xdu));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 2u, 0xdu, 3u);
                    t58 = (*out_edx);
                    edx = t58;
E_100415c0:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xeu));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
                    t59 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t59));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t59) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (0))), (uint32_t)(uintptr_t)(t59), 2u, 0xeu, 3u);
                    t60 = (*out_edx);
                    edx = t60;
E_100415da: ;
                }
            }
E_100416b0:
            t80 = xi_ld8(self + (379));
            if ((t80 & 3u) == 0u)
            {
E_100417a7:
                t99 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t99));
                t100 = (uint32_t)(int8_t)xi_ld8(self + (444)) + 0x10u;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t100));
                t101 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t101));
                *out_eax = t101;
                *out_edx = t100;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t102 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))), (uint32_t)(uintptr_t)(t101), (uint32_t)(uintptr_t)(t100), (uint32_t)(uintptr_t)(t99));
                t103 = (*out_edx);
                eax = t102;
                edx = t103;
            }
            else
            {
E_100416bd:
                t81 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
                t82 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                t83 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
                xi_st32(XI_PTR(unsigned char *, t82) + (2704), (uint32_t)(t81));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (BeginEffectOffscreenPass_shared_step(eax, t83, edx), 0u);
                esi = t83;
E_100416dd:
                d84 = (double)xi_ldf32(self + (288));
                xi_stf32(XI_PTR(unsigned char *, esi) + (32), (float)((float)d84));
                d85 = (double)xi_ldf32(self + (292));
                xi_stf32(XI_PTR(unsigned char *, esi) + (36), (float)((float)d85));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0xdu));
                t86 = (uint32_t)(int8_t)xi_ld8(self + (444));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t86));
                t87 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t87));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t87) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t87) + (0))), (uint32_t)(uintptr_t)(t87), (uint32_t)(uintptr_t)(t86), 0xdu, 1u);
E_1004170f:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0xeu));
                t88 = (uint32_t)(int8_t)xi_ld8(self + (444));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t88));
                t89 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t89));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t89) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t89) + (0))), (uint32_t)(uintptr_t)(t89), (uint32_t)(uintptr_t)(t88), 0xeu, 1u);
E_1004172f:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
                t90 = (uint32_t)(int8_t)xi_ld8(self + (444));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t90));
                t91 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t91));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t91) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t91) + (0))), (uint32_t)(uintptr_t)(t91), (uint32_t)(uintptr_t)(t90), 0xbu, 0u);
E_1004174f:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x18u));
                t92 = (uint32_t)(int8_t)xi_ld8(self + (444));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t92));
                t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t93));
                *out_edx = t92;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t93) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t93) + (0))), (uint32_t)(uintptr_t)(t93), (uint32_t)(uintptr_t)(t92), 0x18u, 2u);
                t94 = (*out_edx);
                edx = t94;
E_1004176f:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                t95 = (uint32_t)(int8_t)xi_ld8(self + (444)) + 0x10u;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t95));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528)), t95, esi, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), edx), 0u);
                t96 = (*out_edx);
                edx = t96;
E_1004178c:
                t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
                t98 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                xi_st32(XI_PTR(unsigned char *, t98) + (2704), (uint32_t)(t97));
                xi_st32(XI_PTR(unsigned char *, t97 * 4u + t98 + 0xa10u), (uint32_t)(esi));
                eax = t98;
            }
E_100417d4:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t104 = (YmScheduler_fn_1003fce0(ebx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t105 = (*out_edx);
            eax = t104;
            edx = t105;
E_100417dd:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t106 = (YmElem_GetRgbInt(xi_ld32(pnx_sp0 + (-12)), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t107 = (*out_edx);
            edx = t107;
            ebx = eax;
            eax = t106;
E_100417e8:
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (52)) == 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (52));
                edi = 0u;
            }
            else
            {
E_100417f5:
                xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
                esi = 0u;
                edi = 0u;
                loc_4 = eax;
L_100417f9: ;
E_100417f9:
                t108 = xi_ld32(self + (328));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t108));
                t109 = xi_ld32(self + (324));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t109));
                t110 = xi_ld32(self + (320));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t110));
                t111 = (uint32_t)(int8_t)xi_ld8(self + (444));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t111));
                *out_edx = t111;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (TextureHolder_BindWarped(0u, XI_CAST(unsigned char *, loc_4), t111, t110, t109, t108, edi, esi, in_fswx, esi, t110, t109, t108, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t112 = (*out_edx);
                edx = t112;
E_1004181f:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
                t113 = xi_ld16(XI_PTR(unsigned char *, ebx + esi * 2u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t113));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t114 = (YmElem_GetRgbInt(edi, t113, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t115 = (*out_edx);
                eax = t114;
                edx = t115;
E_10041836:
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (CMoVuElem_Draw(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (4))), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), 4u, 0u, ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1004183e:
                t116 = xi_ld32(pnx_sp0 + (-4)) + 0x10u;
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t116));
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (52)))
                {
                    edi = edi + xi_ld16(XI_PTR(unsigned char *, ebx + esi * 2u)) * 3u;
                    esi = esi + 1u;
                    loc_4 = t116;
                    goto L_100417f9;
                }
                eax = xi_ld32(pnx_sp0 + (-16));
                edx = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (52));
                edi = edi + xi_ld16(XI_PTR(unsigned char *, ebx + esi * 2u)) * 3u;
            }
E_10041863:
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (53)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (53));
E_1004186e:
                if (((XI_GLOBAL(uint8_t, 0x1047ba18u)) & 8u) != 0u)
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ba18u));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ba18u));
E_10041877:
                    XI_GLOBAL(uint8_t, 0x1047ba18u) = (uint8_t)((uint8_t)(eax | 8u));
;
                    *out_eax = eax;
                    *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 8u);
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t117 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047ba38u)), 0u);
                    t118 = (*out_ecx);
                    t119 = (*out_edx);
                    eax = t117;
                    ecx = t118;
                    edx = t119;
E_1004188c:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10041a00u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t120 = fn_103134c6(0x10041a00u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t121 = (*out_edx);
                    eax = t120;
                    edx = t121;
E_10041896: ;
                }
E_10041899:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10352c78u));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047ba38u), 0x10352c78u, ebx, edi, edx, esi, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_100418a8:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                t122 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (54));
                q123 = (int64_t)cow_muls(0x55555556u, edi);
                xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
                t124 = t122 - (cow_qhi(q123) + (cow_qhi(q123) >> 0x1fu));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t124));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                *out_edx = cow_qhi(q123) + (cow_qhi(q123) >> 0x1fu);
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t125 = (YmElem_GetRgbInt(edi, t124, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t126 = (*out_edx);
                eax = t125;
                edx = t126;
E_100418d5:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (CMoVuElem_Draw(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (4))), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), 4u, 0u, ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t127 = (*out_edx);
                edx = t127;
            }
E_100418dd:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            t128 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t128));
            t129 = xi_ld32(XI_PTR(unsigned char *, t128) + (0));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t129) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t129), (uint32_t)(uintptr_t)(t128), 0u, 0x1cu, 1u);
            t130 = (*out_ecx);
            ecx = t130;
E_100418f7:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            t131 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t131));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t131) + (0));
            t132 = xi_ld32(XI_PTR(unsigned char *, t131) + (0));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t132) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t131), 0u, 1u, 1u);
            t133 = (*out_edx);
            edx = t133;
E_10041911:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            t134 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t134));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t134) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t134) + (0))), (uint32_t)(uintptr_t)(t134), 0u, 4u, 1u);
E_1004192b:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
            t135 = (uint32_t)(int8_t)xi_ld8(self + (445));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t135));
            t136 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t136));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t136) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t135), (uint32_t)(uintptr_t)(t136), (uint32_t)(uintptr_t)(t135), 0xbu, 0u);
E_1004194b:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x18u));
            t137 = (uint32_t)(int8_t)xi_ld8(self + (445));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t137));
            t138 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t138));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t138) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t137), (uint32_t)(uintptr_t)(t138), (uint32_t)(uintptr_t)(t137), 0x18u, 0u);
            t139 = (*out_ecx);
            ecx = t139;
E_1004196b:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x8fu));
            t140 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t140));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t140) + (0));
            t141 = xi_ld32(XI_PTR(unsigned char *, t140) + (0));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t141) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t140), 0x8fu, 0u);
            t142 = (*out_edx);
            edx = t142;
E_10041986:
            t143 = xi_ld8(self + (379));
            if ((t143 & 3u) != 0u)
            {
E_1004198f:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x18u));
                t144 = (uint32_t)(int8_t)xi_ld8(self + (444));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t144));
                t145 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t145));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t145) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t145) + (0))), (uint32_t)(uintptr_t)(t145), (uint32_t)(uintptr_t)(t144), 0x18u, 0u);
E_100419af:
                t146 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t146));
                t147 = (uint32_t)(int8_t)xi_ld8(self + (444)) + 0x10u;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t147));
                *out_edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                t148 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, t148) + (3528)), t147, t146, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t148) + (3528))), edx), 0u);
                t149 = (*out_edx);
                edx = t149;
            }
E_100419d6:
            esi = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (52));
            edi = xi_ld32(pnx_sp0 + (-16));
E_10041468:
            if ((XI_GLOBAL(uint8_t, 0x1047ba18u)) & 1u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ba18u));
            }
            else
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ba18u));
E_10041471:
                XI_GLOBAL(uint8_t, 0x1047ba18u) = (uint8_t)((uint8_t)(eax | 1u));
;
                *out_eax = eax;
                *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t31 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bab4u)), 0u);
                t32 = (*out_ecx);
                t33 = (*out_edx);
                eax = t31;
                ecx = t32;
                edx = t33;
E_10041486:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10041a30u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                t34 = fn_103134c6(0x10041a30u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t35 = (*out_edx);
                eax = t34;
                edx = t35;
E_10041490: ;
            }
E_10041493:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103528f0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103529b0u));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047bab4u), 0x103529b0u, 0x103528f0u, edi, edx, esi, in_ebp, ebx, edi, esi, 0x103529b0u, 0x103528f0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t36 = (*out_ecx);
            ecx = t36;
E_100414a7:
            t37 = xi_ld8(self + (408));
            if ((t37 & 8u) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
E_100414ce:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0xdu));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 1u, 0xdu, 1u);
                t39 = (*out_edx);
                edx = t39;
E_100414db:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                loc_24 = 1u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
E_100414bd:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0xdu));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 1u, 0xdu, 3u);
                t38 = (*out_edx);
                edx = t38;
E_100414ca:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
                loc_24 = 3u;
            }
E_100414dd:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0xeu));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
            t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t40));
            *out_eax = t40;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t41 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t40) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), (uint32_t)(uintptr_t)(t40), 1u, 0xeu, (uint32_t)(uintptr_t)(loc_24));
            eax = t41;
E_100414f5:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
            t42 = xi_ld16(XI_PTR(unsigned char *, edi) + (54));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            *out_edx = t42;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t43 = (YmElem_GetRgbInt(0u, t42, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t44 = (*out_edx);
            eax = t43;
            edx = t44;
E_1004150b:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            (CMoVuElem_Draw(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (4))), 0u, xi_ld32(pnx_sp0 + (-48)), 4u, 0u, ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t45 = (*out_edx);
            edx = t45;
E_10041513: ;
        }
E_100419da:
        t150 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t151 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t151) + (2704), (uint32_t)(t150));
        xi_st32(XI_PTR(unsigned char *, t150 * 4u + t151 + 0xa10u), (uint32_t)(esi));
        eax = t151;
        esi = xi_ld32(pnx_sp0 + (-32));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
L_100419f4: ;
E_100419f4:
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = loc_1c;
    *out_ebp = loc_18;
    *out_edx = edx;
    return;
}
