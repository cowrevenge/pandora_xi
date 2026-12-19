/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10045190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CalcRotAhead_6YmElemFPf_native_10045190.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "YmElem_fn_10045800_10045800.h"
#include "YmElem_fn_10047450_10047450.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "camera_manager_get_current_camera_10015250.h"

void CalcRotAhead_6YmElemFPf_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
double d107;
    double d108;
    double d109;
    double d114;
    double d23;
    double d24;
    double d25;
    double d26;
    double d29;
    double d43;
    double d44;
    double d45;
    double d60;
    double d63;
    double d65;
    double d75;
    double d78;
    double d80;
    double d91;
    double d92;
    double d93;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_18_f;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_58;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t27;
    uint32_t t28;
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
    uint32_t t61;
    uint32_t t62;
    uint32_t t64;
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
    uint32_t t76;
    uint32_t t77;
    uint32_t t79;
    uint32_t t8;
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
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x100451a7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100451a7;
    case 0x100451afu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100451af;
    case 0x100451f9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100451f9;
    case 0x10045202u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045202;
    case 0x1004520bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1004520b;
    case 0x10045212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045212;
    case 0x10045216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045216;
    case 0x1004521du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004521d;
    case 0x1004522eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004522e;
    case 0x10045237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045237;
    case 0x1004523eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004523e;
    case 0x10045243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045243;
    case 0x10045271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045271;
    case 0x100452b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_100452b2;
    case 0x100452d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100452d0;
    case 0x100452d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_100452d2;
    case 0x100452d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100452d8;
    case 0x100452f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100452f4;
    case 0x10045302u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045302;
    case 0x10045307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045307;
    case 0x10045311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045311;
    case 0x10045315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045315;
    case 0x10045317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045317;
    case 0x1004532eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1004532e;
    case 0x10045337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045337;
    case 0x1004533eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_1004533e;
    case 0x10045342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045342;
    case 0x10045349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045349;
    case 0x1004535cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_1004535c;
    case 0x10045363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10045363;
    case 0x10045382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045382;
    case 0x10045394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045394;
    case 0x100453a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100453a6;
    case 0x100453b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100453b6;
    case 0x100453beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100453be;
    case 0x100453ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100453dd;
    case 0x100453eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100453ee;
    case 0x10045400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045400;
    case 0x1004541fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004541f;
    case 0x1004542eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004542e;
    case 0x1004544du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1004544d;
    case 0x1004545eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004545e;
    case 0x10045470u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045470;
    case 0x1004548fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004548f;
    case 0x1004549eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004549e;
    case 0x100454a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100454a0;
    case 0x100454d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100454d0;
    case 0x10045512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045512;
    case 0x1004552bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004552b;
    case 0x10045534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045534;
    case 0x1004556au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004556a;
    case 0x10045570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045570;
    case 0x10045589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045589;
    case 0x1004558du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1004558d;
    case 0x10045594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045594;
    case 0x100455a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100455a1;
    case 0x100455bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100455bb;
    case 0x100455d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100455d2;
    case 0x100455e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100455e6;
    case 0x100455f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100455f7;
    case 0x100455fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100455fc;
    case 0x10045609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045609;
    case 0x1004562bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1004562b;
    case 0x1004562fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1004562f;
    case 0x10045631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045631;
    case 0x10045648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045648;
    case 0x1004564du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1004564d;
    case 0x10045652u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045652;
    case 0x10045657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10045657;
    case 0x1004565eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004565e;
    case 0x10045662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045662;
    case 0x10045669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045669;
    case 0x1004568cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004568c;
    case 0x10045693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045693;
    case 0x100456adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100456ad;
    case 0x100456b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100456b3;
    case 0x100456beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_100456be;
    case 0x100456d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_100456d0;
    case 0x100456e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_100456e0;
    case 0x1004571eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004571e;
    case 0x10045740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10045740;
    case 0x10045762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045762;
    case 0x10045770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045770;
    case 0x10045772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10045772;
    case 0x10045776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045776;
    case 0x10045792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10045792;
    case 0x100457a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100457a0;
    case 0x100457b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100457b1;
    case 0x100457b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_100457b8;
    case 0x100457eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_100457ee;
    default: break;
    }
E_10045190:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    if (xi_ld32(self + (252)) == 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
        loc_44 = in_ebx;
        loc_48 = in_esi;
    }
    else
    {
        eax = xi_ld32(self + (252));
E_100451a7:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            ebp = in_ebp;
            edi = in_edi;
            loc_44 = in_ebx;
            loc_48 = in_esi;
        }
        else
        {
E_100451af:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
            t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
            t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t1));
            t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
            t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t4));
            if ((int32_t)(xi_ld32(self + (268)) >> 6u & 7u) <= 0)
            {
                ebp = t2;
                edi = t4;
                loc_44 = in_ebx;
                loc_48 = in_esi;
                loc_4c = in_ebp;
                loc_50 = in_edi;
            }
            else
            {
                eax = xi_ld32(self + (268)) >> 6u & 7u;
                ecx = t3;
                ebp = t2;
                edi = t4;
                loc_40 = t4;
E_100451f9:
                if ((int32_t)eax <= 2) goto L_10045307;
E_10045202:
                if (eax != 3u)
                {
                    loc_44 = in_ebx;
                    loc_48 = in_esi;
                    loc_4c = in_ebp;
                    loc_50 = in_edi;
                    goto L_100457b8;
                }
E_1004520b:
                *out_eax = eax;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-80)));
    t5 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
E_10045212:
                if (eax == 0u)
                {
E_10045237:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
                    t12 = (BeginEffectOffscreenPass_shared_step(eax, ebp, edx), 0u);
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    eax = t12;
                    ecx = t13;
                    edx = t14;
                }
                else
                {
E_10045216:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t7 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
                    t8 = (*out_edx);
                    eax = t7;
                    edx = t8;
E_1004521d:
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
                    esi = eax;
                    edi = ebp;
                    ecx = 0x10u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-16)));
                    t9 = (YmElem_fn_10045800(ebp, xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-72))), pnx_top, 0u), 0u);
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    eax = t9;
                    ecx = t10;
                    edx = t11;
E_1004522e:
                    edi = xi_ld32(pnx_sp0 + (-64));
                }
E_1004523e:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-80)));
                t15 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
                eax = t15;
E_10045243:
                t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
                arg_0x4 = (uint32_t)(t16);
                t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
                t18 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                arg_0x8 = (uint32_t)(t17);
                t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (76));
                arg_0xc = (uint32_t)(t19);
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
                t20 = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
                xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
                t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                t22 = (*out_edx);
                eax = t21;
                edx = t22;
E_10045271:
                d23 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)xi_ldf32(self + (84)));
                xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d23));
                d24 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) - (double)xi_ldf32(self + (92)));
                d25 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - (double)xi_ldf32(self + (88)));
                xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d24));
                if ((xi_ld32(self + (268)) & 0x1c0u) == 0x80u)
                {
                    loc_18_f = (double)(float)d23;
                    loc_10_f = (double)(float)d24;
                    x2 = xi_fr(pnx_fcw, (double)(float)d24 * (double)(float)d24);
                    x1 = xi_fr(pnx_fcw, (double)(float)d23 * (double)(float)d23);
                    x0 = d25;
E_100452d2: ;
                }
                else
                {
                    loc_18_f = (double)(float)d23;
                    loc_10_f = (double)(float)d24;
                    x2 = xi_fr(pnx_fcw, (double)(float)d24 * (double)(float)d24);
                    x1 = xi_fr(pnx_fcw, (double)(float)d23 * (double)(float)d23);
                    x0 = d25;
E_100452b2:
                    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-84), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))));
                    d26 = (double)(float)xi_fr(pnx_fcw, atan2(x0, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x2 + x1)))));
                    xi_stf32(pnx_sp0 + (-84), (float)((float)d26));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    t27 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (104))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(cow_f2bits(d26)));
                    t28 = (*out_edx);
                    edx = t28;
E_100452d0:
                    loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
                    loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
                }
E_100452d8:
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-84), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))));
                d29 = (double)(float)-xi_fr(pnx_fcw, atan2(loc_10_f, loc_18_f));
                xi_stf32(pnx_sp0 + (-84), (float)((float)d29));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                t30 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
                t31 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (100))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(cow_f2bits(d29)));
                eax = t31;
E_100452f4:
                xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(edi));
E_10045302:
L_100457a0: ;
E_100457a0:
                xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60u));
                xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x60u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x60u)), (uint32_t)(uintptr_t)(ebp));
E_100457b1:
                xi_st8(self + (391), (uint8_t)(1u));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
            }
L_100457b8: ;
E_100457b8:
            t117 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
            t118 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            xi_st32(XI_PTR(unsigned char *, t118) + (2704), (uint32_t)(t117));
            xi_st32(XI_PTR(unsigned char *, t117 * 4u + t118 + 0xa10u), (uint32_t)(edi));
            t119 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
            t120 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            xi_st32(XI_PTR(unsigned char *, t120) + (2704), (uint32_t)(t119));
            xi_st32(XI_PTR(unsigned char *, t119 * 4u + t120 + 0xa10u), (uint32_t)(ebp));
            ebp = loc_4c;
            edi = loc_50;
        }
    }
E_100457ee:
    *out_ebx = loc_44;
    *out_esi = loc_48;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_10045307: ;
E_10045307:
    if (xi_ld32(self + (252)) == 0u)
    {
E_10045315:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (252));
E_10045311:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10045317:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u == 3u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu;
        eax = (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u;
        goto L_10045337;
    }
    ecx = (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) << 4u;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu;
    eax = (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u;
E_1004532e:
    if (eax != 6u) goto L_100455fc;
L_10045337: ;
E_10045337:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t46 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_1004533e:
    if (eax == 0u)
    {
E_1004535c:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        (BeginEffectOffscreenPass_shared_step(eax, ebp, edx), 0u);
        t50 = (*out_edx);
        edx = t50;
    }
    else
    {
E_10045342:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t48 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
E_10045349:
        esi = eax;
        edi = ebp;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        edi = xi_ld32(pnx_sp0 + (-64));
    }
E_10045363:
    xi_st32(XI_PTR(unsigned char *, ebp) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (164))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp));
E_10045382:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp + 0x10u));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (164))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp + 0x10u));
E_10045394:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp + 0x20u));
    *out_eax = ebp + 0x20u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t51 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t52 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (164))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp + 0x20u));
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_100453a6:
    esi = ebp;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t54 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
    eax = t54;
E_100453b6:
    if (eax == 0u)
    {
E_100454a0:
        t85 = xi_ld32(self + (84));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t85));
        t86 = arg_0x4;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t86));
        t87 = xi_ld32(self + (88));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t87));
        t88 = arg_0x8;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t88));
        t89 = xi_ld32(self + (92));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t89));
        t90 = arg_0xc;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t90));
        loc_3c = t85;
        loc_30 = t86;
        loc_38 = t87;
        loc_2c = t88;
        loc_34 = t89;
        loc_28 = t90;
    }
    else
    {
E_100453be:
        t55 = xi_ld32(self + (84));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t55));
        t56 = xi_ld32(self + (88));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t56));
        t57 = xi_ld32(self + (92));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t57));
        *out_eax = t56;
        *out_edx = t55;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t58 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t59 = (*out_edx);
        eax = t58;
        edx = t59;
E_100453dd:
        d60 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d60));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t61 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t62 = (*out_edx);
        eax = t61;
        edx = t62;
E_100453ee:
        d63 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d63));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t64 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        eax = t64;
E_10045400:
        d65 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-52)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
        xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d65));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t66 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t67 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t68 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
        t69 = (*out_edx);
        eax = t68;
        edx = t69;
        esi = t67;
E_1004541f:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-84)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (80))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(eax));
E_1004542e:
        t70 = arg_0x8;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t70));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg_0x0));
        t71 = arg_0x4;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t71));
        *out_eax = t71;
        *out_edx = arg_0x0;
        t72 = arg_0x0;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t73 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
E_1004544d:
        d75 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-52)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d75));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t76 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t77 = (*out_edx);
        eax = t76;
        edx = t77;
E_1004545e:
        d78 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
        xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d78));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t79 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        eax = t79;
E_10045470:
        d80 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
        xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d80));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t81 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t82 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t83 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
        esi = t82;
E_1004548f:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (80))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-60))));
E_1004549e:
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
E_100454d0:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
    d91 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_3c) - cow_bits2f(loc_30));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d91));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_f2bits(d91)));
    d92 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_38) - cow_bits2f(loc_2c));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d92));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_f2bits(d92)));
    d93 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_34) - cow_bits2f(loc_28));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d93));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits(d93)));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-16)));
    (YmElem_fn_10045800(ebp, xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-72))), pnx_top, 0u), 0u);
E_10045512:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    t94 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-80)));
    t95 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t94) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_1004552b:
    if (xi_ld8(self + (268)) & 1u)
    {
E_10045534:
        t97 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t97));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbf800000u));
        t98 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb50u;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t98));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        *out_edx = t98;
        t99 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t100 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        t101 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t99) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t100), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t98), (uint32_t)(uintptr_t)(t97));
        t102 = (*out_ecx);
        t103 = (*out_edx);
        eax = t101;
        ecx = t102;
        edx = t103;
E_1004556a:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-16)));
        (YmElem_fn_10045800(ebp, xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-72))), pnx_top, 0u), 0u);
E_10045570:
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        t104 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-80)));
        t105 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t104) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
    }
E_10045589:
    edi = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1004558d: ;
E_1004558d:
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    (BeginEffectOffscreenPass_shared_step(eax, ebp, edx), 0u);
E_10045594:
    if (!(xi_ld8(self + (268)) & 1u))
    {
E_1004571e:
        d107 = (double)xi_ldf32(pnx_sp0 + (-36));
        d108 = (double)xi_ldf32(pnx_sp0 + (-28));
        if ((xi_ld32(self + (268)) & 0x1c0u) == 0x80u)
        {
            eax = xi_ld32(self + (268)) & 0x1c0u;
            x1 = xi_fr(pnx_fcw, d108 * d108);
            x0 = xi_fr(pnx_fcw, d107 * d107);
E_10045772: ;
        }
        else
        {
            eax = xi_ld32(self + (268)) & 0x1c0u;
            x1 = xi_fr(pnx_fcw, d108 * d108);
            x0 = xi_fr(pnx_fcw, d107 * d107);
E_10045740:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-84), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))));
            d109 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-32)), xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + x1)))));
            xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d109));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t110 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t110) + (104))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d109)));
            t111 = (*out_edx);
            edx = t111;
E_10045762:
            xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t112 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
            t113 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t112) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(edi));
            eax = t113;
E_10045770: ;
        }
E_10045776:
        d114 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-28)), (double)xi_ldf32(pnx_sp0 + (-36))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-84), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))));
        xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)-d114));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t115 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t115) + (100))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)-d114)));
        t116 = (*out_edx);
        edx = t116;
E_10045792:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(edi));
    }
    else
    {
E_100455a1:
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-24))));
E_100455bb:
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp + 0x10u));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (156))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp + 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
E_100455d2:
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (156))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))));
E_100455e6:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp + 0x20u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp + 0x20u));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp + 0x20u), (uint32_t)(uintptr_t)(ebp + 0x20u), (uint32_t)(uintptr_t)(ebp));
E_100455f7: ;
    }
    goto L_100457a0;
L_100455fc: ;
E_100455fc:
    if (!(xi_ld8(self + (268)) & 1u))
    {
        loc_44 = in_ebx;
        loc_48 = in_esi;
        loc_4c = in_ebp;
        loc_50 = in_edi;
    }
    else
    {
E_10045609:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbf800000u));
        if (xi_ld32(self + (252)) == 0u)
        {
E_1004562f:
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(self + (252));
E_1004562b:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_10045631:
        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u == 0x14u) goto L_100456be;
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu;
        eax = (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u;
E_10045648:
        if ((int32_t)eax < 1) goto L_10045652;
E_1004564d:
        if ((int32_t)eax < 14) goto L_10045657;
L_10045652: ;
E_10045652:
        if ((int32_t)eax <= 15) goto L_100456be;
L_10045657: ;
E_10045657:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t32 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
E_1004565e:
        if (eax == 0u)
        {
E_1004568c:
            xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
            (BeginEffectOffscreenPass_shared_step(eax, ebp, edx), 0u);
        }
        else
        {
E_10045662:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t34 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
            eax = t34;
E_10045669:
            esi = eax;
            edi = ebp;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t35 = xi_ld32(pnx_sp0 + (-64));
            xi_st32(XI_PTR(unsigned char *, ebp) + (48), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, ebp) + (52), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, ebp) + (56), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, ebp) + (60), (uint32_t)(0x3f800000u));
            edi = t35;
        }
E_10045693:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
        t36 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb90u;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        *out_edx = t36;
        t37 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t38 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        t39 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t38), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(ebp));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
E_100456ad:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-16)));
        (YmElem_fn_10045800(ebp, xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-72))), pnx_top, 0u), 0u);
E_100456b3:
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebp));
        loc_58 = ebp;
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
L_100456d0: ;
E_100456d0:
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(loc_58), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-24))));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
    }
E_100456e0:
    d43 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (84)) - (double)arg_0x4);
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d43));
    d44 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (88)) - (double)arg_0x8);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_f2bits((double)(float)d43)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d44));
    d45 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (92)) - (double)arg_0xc);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_f2bits((double)(float)d44)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d45));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits((double)(float)d45)));
    eax = cow_f2bits((double)(float)d43);
    edx = cow_f2bits((double)(float)d45);
    loc_24 = cow_f2bits((double)(float)d43);
    loc_20 = cow_f2bits((double)(float)d44);
    loc_1c = cow_f2bits((double)(float)d45);
    goto L_1004558d;
L_100456be: ;
E_100456be:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    t42 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xc10u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t42));
    loc_58 = t42;
    loc_44 = in_ebx;
    loc_48 = in_esi;
    loc_4c = in_ebp;
    loc_50 = in_edi;
    goto L_100456d0;
}
