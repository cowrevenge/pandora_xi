/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ef0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDrawCalc_10YkWndImageFc_native_101ef0a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "YkWndImage_CalcAlpha_101eef90.h"
#include "YkWndImage_CalcLimit_101edee0.h"
#include "YkWndImage_CheckMagnet_101ed9e0.h"
#include "YkWndImage_MovePos_101edaf0.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YkWndImage_SetScaleAuto_101efac0.h"
#include "YkWndImage_Zoom_101ede30.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "xiGetTime_100dbe10.h"

void OnDrawCalc_10YkWndImageFc_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d103;
    double d104;
    double d110;
    double d114;
    double d115;
    double d121;
    double d125;
    double d126;
    double d127;
    double d131;
    double d132;
    double d136;
    double d140;
    double d144;
    double d145;
    double d148;
    double d151;
    double d158;
    double d159;
    double d160;
    double d164;
    double d168;
    double d169;
    double d170;
    double d174;
    double d175;
    double d179;
    double d180;
    double d181;
    double d182;
    double d183;
    double d186;
    double d187;
    double d19;
    double d191;
    double d192;
    double d193;
    double d194;
    double d195;
    double d219;
    double d220;
    double d23;
    double d24;
    double d27;
    double d28;
    double d29;
    double d47;
    double d48;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d66;
    double d72;
    double d73;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d89;
    double d90;
    double d91;
    double d94;
    double d95;
    double d96;
    double d98;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_14_f;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t146;
    uint32_t t147;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t16;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t17;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t18;
    uint32_t t184;
    uint32_t t185;
    uint32_t t188;
    uint32_t t189;
    uint32_t t190;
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
    uint32_t t22;
    uint32_t t221;
    uint32_t t222;
    uint32_t t25;
    uint32_t t26;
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
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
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
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t74;
    uint32_t t75;
    uint32_t t8;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    uint32_t t92;
    uint32_t t93;
    uint32_t t97;
    uint32_t t99;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x101ef0bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101ef0bd;
    case 0x101ef0c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101ef0c3;
    case 0x101ef0c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101ef0c7;
    case 0x101ef0d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101ef0d4;
    case 0x101ef0d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101ef0d8;
    case 0x101ef0e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101ef0e5;
    case 0x101ef0edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101ef0ed;
    case 0x101ef0fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101ef0fa;
    case 0x101ef109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_101ef109;
    case 0x101ef124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef124;
    case 0x101ef130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef130;
    case 0x101ef14au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef14a;
    case 0x101ef14eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef14e;
    case 0x101ef150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef150;
    case 0x101ef162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef162;
    case 0x101ef172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef172;
    case 0x101ef177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef177;
    case 0x101ef186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef186;
    case 0x101ef194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef194;
    case 0x101ef19cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef19c;
    case 0x101ef1ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef1cc;
    case 0x101ef1ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef1ce;
    case 0x101ef1f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef1f0;
    case 0x101ef1fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef1fa;
    case 0x101ef20bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef20b;
    case 0x101ef213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_101ef213;
    case 0x101ef22bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef22b;
    case 0x101ef242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef242;
    case 0x101ef259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef259;
    case 0x101ef278u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef278;
    case 0x101ef282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef282;
    case 0x101ef2acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef2ac;
    case 0x101ef2b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef2b7;
    case 0x101ef2c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef2c7;
    case 0x101ef34eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef34e;
    case 0x101ef356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef356;
    case 0x101ef37cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef37c;
    case 0x101ef38bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef38b;
    case 0x101ef38du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef38d;
    case 0x101ef38fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef38f;
    case 0x101ef3abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef3ab;
    case 0x101ef400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef400;
    case 0x101ef489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef489;
    case 0x101ef4d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef4d1;
    case 0x101ef4e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef4e4;
    case 0x101ef4ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef4ec;
    case 0x101ef4fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef4fa;
    case 0x101ef52bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_101ef52b;
    case 0x101ef533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_101ef533;
    case 0x101ef55du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef55d;
    case 0x101ef570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef570;
    case 0x101ef57fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef57f;
    case 0x101ef590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef590;
    case 0x101ef5acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef5ac;
    case 0x101ef5bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef5bf;
    case 0x101ef5ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef5ce;
    case 0x101ef5dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef5df;
    case 0x101ef5ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef5ec;
    case 0x101ef5f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef5f0;
    case 0x101ef61au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef61a;
    case 0x101ef624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef624;
    case 0x101ef62du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef62d;
    case 0x101ef63au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef63a;
    case 0x101ef64fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef64f;
    case 0x101ef651u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef651;
    case 0x101ef660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef660;
    case 0x101ef675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef675;
    case 0x101ef677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef677;
    case 0x101ef686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef686;
    case 0x101ef69eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef69e;
    case 0x101ef6cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_101ef6ca;
    case 0x101ef6d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_101ef6d2;
    case 0x101ef6e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef6e6;
    case 0x101ef6ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef6ec;
    case 0x101ef6f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef6f0;
    case 0x101ef6f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef6f5;
    case 0x101ef6feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef6fe;
    case 0x101ef724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef724;
    case 0x101ef739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef739;
    case 0x101ef73bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef73b;
    case 0x101ef748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef748;
    case 0x101ef750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef750;
    case 0x101ef765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef765;
    case 0x101ef767u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_101ef767;
    case 0x101ef774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef774;
    case 0x101ef77cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef77c;
    case 0x101ef78du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef78d;
    case 0x101ef79eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef79e;
    case 0x101ef7acu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101ef7ac;
    case 0x101ef7b8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101ef7b8;
    case 0x101ef7ceu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101ef7ce;
    case 0x101ef7d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef7d3;
    case 0x101ef7e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef7e4;
    case 0x101ef7eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef7ee;
    case 0x101ef7ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef7ff;
    case 0x101ef809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef809;
    case 0x101ef80fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef80f;
    case 0x101ef820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef820;
    case 0x101ef831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef831;
    case 0x101ef83du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14_f = xi_ldf32(pnx_sp0 + (-20)); goto E_101ef83d;
    case 0x101ef851u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef851;
    case 0x101ef87cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef87c;
    case 0x101ef886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef886;
    case 0x101ef88du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef88d;
    case 0x101ef897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef897;
    case 0x101ef8a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef8a1;
    case 0x101ef8a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef8a9;
    case 0x101ef8abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef8ab;
    case 0x101ef8c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef8c7;
    case 0x101ef8dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef8df;
    case 0x101ef8ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101ef8eb;
    case 0x101ef8edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef8ed;
    case 0x101ef90cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef90c;
    case 0x101ef91bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef91b;
    case 0x101ef91fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef91f;
    case 0x101ef952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef952;
    case 0x101ef963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ef963;
    case 0x101ef970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef970;
    case 0x101ef97bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef97b;
    case 0x101ef982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101ef982;
    default: break;
    }
E_101ef0a0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x9au));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x26u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x26u, 0x9au, 4u, (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), 0x9au, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_101ef0c3:
        xi_st8(self + (21), (uint8_t)(xi_ld8(self + (21)) & 0xfdu));
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_101ef0bd:
        xi_st8(self + (21), (uint8_t)(xi_ld8(self + (21)) | 2u));
    }
E_101ef0c7:
    t4 = xi_ld16(self + (20));
    xi_st8(pnx_sp0 + (-21), (uint8_t)(0u));
    if ((t4 & 0x40u) == 0u)
    {
        eax = (eax & 0xffff0000u) | t4;
E_101ef0fa:
        *out_eax = eax;
        *out_edx = edx;
        t8 = (XI_GLOBAL(uint32_t, 0x10578478u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
        t9 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t8), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((uint8_t)t9 == 0u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
            loc_1c = in_esi;
        }
        else
        {
            edx = t11;
E_101ef109:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
            t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u))) + (8));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
            *out_eax = (XI_GLOBAL(uint32_t, 0x10578478u));
            *out_edx = edx;
            t13 = (XI_GLOBAL(uint32_t, 0x10578478u));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t14 = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t12, 1u, 1u, 0u, 0u, eax, 0x10621838u, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
    else
    {
        eax = (eax & 0xffff0000u) | t4;
E_101ef0d4:
        if ((eax & 0x38u) == 0u) goto L_101ef0e5;
E_101ef0d8:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t5 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 < xi_ld32(self + (176)))
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            loc_1c = in_esi;
            goto L_101ef124;
        }
        eax = t5;
        ecx = t6;
        edx = t7;
L_101ef0e5: ;
E_101ef0e5:
        if ((int8_t)xi_ld16(self + (20)) < 0)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
            loc_1c = in_esi;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
E_101ef0ed:
            xi_st8(pnx_sp0 + (-21), (uint8_t)(1u));
            xi_st16(self + (20), (uint16_t)((uint16_t)((eax & 0xffffff00u) | (uint8_t)(eax | 0x80u))));
            eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0x80u);
            loc_1c = in_esi;
        }
    }
L_101ef124: ;
E_101ef124:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if ((xi_ld16(self + (20)) & 0x20u) == 0u)
    {
        ebx = (in_ebx & 0xffff0000u) | xi_ld16(self + (20));
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        ebx = (in_ebx & 0xffff0000u) | xi_ld16(self + (20));
E_101ef130:
        t17 = (uint32_t)(int16_t)xi_ld16(self + (166));
        if ((int32_t)(t17 - (uint32_t)(int16_t)xi_ld16(self + (168))) >= 0)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(self + (166));
            edx = t17;
            ebp = (in_ebp & 0xffff0000u) | xi_ld16(self + (168));
            edi = t17 - (uint32_t)(int16_t)xi_ld16(self + (168));
E_101ef14e:
            ecx = edi;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(self + (166));
            ecx = (uint32_t)(int16_t)xi_ld16(self + (168));
            edx = t17;
            ebp = (in_ebp & 0xffff0000u) | xi_ld16(self + (168));
E_101ef14a:
            ecx = ecx - edx;
        }
E_101ef150:
        t18 = (edx & 0xffffff00u) | xi_ld8(self + (164));
        if ((int32_t)ecx >= (int32_t)(uint8_t)t18)
        {
            edx = t18;
            edi = (uint8_t)t18;
E_101ef172:
            if ((int16_t)eax <= (int16_t)ebp)
            {
E_101ef186:
                xi_st16(self + (166), (uint16_t)((uint16_t)(eax + ((ecx & 0xffff0000u) | (uint8_t)edx))));
                ecx = eax + ((ecx & 0xffff0000u) | (uint8_t)edx);
            }
            else
            {
E_101ef177:
                xi_st16(self + (166), (uint16_t)((uint16_t)(eax - ((edx & 0xffff0000u) | (uint8_t)edx))));
                eax = eax - ((edx & 0xffff0000u) | (uint8_t)edx);
                edx = (edx & 0xffff0000u) | (uint8_t)edx;
            }
        }
        else
        {
            edx = t18;
            edi = (uint8_t)t18;
E_101ef162:
            xi_st16(self + (166), (uint16_t)((uint16_t)ebp));
            xi_st16(self + (20), (uint16_t)(ebx & 0xffdfu));
            ebx = ebx & 0xffffffdfu;
        }
    }
E_101ef194:
    if ((xi_ld16(self + (20)) & 0x10u) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
E_101ef20b:
        if ((eax & 2u) == 0u)
        {
            loc_20 = in_ebx;
            loc_24 = in_ebp;
            loc_28 = in_edi;
        }
        else
        {
E_101ef213:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x7du));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x26u));
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t35 = CTkInputCtrl_fn_10123a70(0x26u, 0x7du, 1u, ecx, (*out_edx), (*out_edx), 0x7du, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            if ((uint8_t)t35 != 0u)
            {
                eax = t35;
                goto L_101ef2ac;
            }
            eax = t35;
            ecx = t36;
            edx = t37;
E_101ef22b:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0xa4u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x26u));
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t38 = CTkInputCtrl_fn_10123a70(0x26u, 0xa4u, 4u, ecx, (*out_edx), (*out_edx), 0xa4u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            if ((uint8_t)t38 == 0u)
            {
                eax = t38;
                ecx = t39;
                edx = t40;
                goto L_101ef259;
            }
            eax = t38;
            ecx = t39;
            edx = t40;
E_101ef242:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0xa5u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x26u));
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t41 = CTkInputCtrl_fn_10123a70(0x26u, 0xa5u, 4u, ecx, (*out_edx), (*out_edx), 0xa5u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if ((uint8_t)t41 != 0u)
            {
                eax = t41;
                goto L_101ef2ac;
            }
            eax = t41;
            ecx = t42;
            edx = t43;
L_101ef259: ;
E_101ef259:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x7cu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x26u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
            t44 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x26u, 0x7cu, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
            t45 = (*out_ecx);
            t46 = (*out_edx);
            d47 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d47));
            if ((xi_ld16(self + (20)) & 0x200u) == 0u)
            {
                eax = t44;
                ecx = xi_ld16(self + (20)) & 0x200u;
                edx = t46;
                loc_14_f = (double)(float)d47;
            }
            else
            {
                eax = t44;
                ecx = xi_ld16(self + (20)) & 0x200u;
                edx = t46;
                loc_14_f = (double)(float)d47;
E_101ef278:
                d48 = (double)(float)xi_fr(pnx_fcw, loc_14_f + loc_14_f);
                xi_stf32(pnx_sp0 + (-20), (float)((float)d48));
                loc_14_f = d48;
            }
E_101ef282:
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
            t49 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t50 = (*out_ecx);
            t51 = (*out_edx);
            d52 = xi_fpop(pnx_st, pnx_top);
            d53 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)(XI_GLOBAL(float, 0x1033a060u)));
            d54 = xi_fr(pnx_fcw, d52 * (double)(XI_GLOBAL(float, 0x10329a08u)));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t50));
            d55 = (double)(float)xi_fr(pnx_fcw, d54 * d53);
            xi_stf32(pnx_sp0 + (-20), (float)((float)d55));
            d56 = (double)(float)-xi_fr(pnx_fcw, d54 * d53);
            xi_stf32(pnx_sp0 + (-44), (float)((float)d56));
            *out_ebx = ebx;
            *out_ebp = ebp;
            *out_edx = t51;
    t57 = (uint32_t)(uintptr_t)((YkWndImage_Zoom((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), cow_f2bits(d56), 0u, cow_f2bits(d56), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t58 = (*out_ecx);
            t59 = (*out_edx);
            eax = t57;
            ecx = t58;
            edx = t59;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
E_101ef19c:
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (92)) - (double)xi_ldf32(self + (88))) * (double)(XI_GLOBAL(float, 0x1032a39cu)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d19));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t20 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        d23 = xi_fpop(pnx_st, pnx_top);
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_ldf32(pnx_sp0 + (-20)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d24));
        if (!(d24 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (t20 & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            ecx = t21;
            edx = t22;
            loc_14_f = (double)(float)d24;
            x0 = d24;
        }
        else
        {
            eax = (t20 & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            ecx = t21;
            edx = t22;
            loc_14_f = (double)(float)d24;
            x0 = d24;
E_101ef1cc:
            x0 = -x0;
        }
E_101ef1ce:
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x0));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t25 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        t26 = (*out_edx);
        d27 = xi_fpop(pnx_st, pnx_top);
        d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d27 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)(XI_GLOBAL(float, 0x1033a064u)));
        d29 = (double)xi_ldf32(pnx_sp0 + (-16));
        if ((xi_fsw(d28, d29, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            edx = t26;
        }
        else
        {
E_101ef1f0:
            t30 = xi_ld32(self + (92));
            xi_st8(self + (20), (uint8_t)(xi_ld8(self + (20)) & 0xefu));
            xi_st32(self + (88), (uint32_t)(t30));
            edx = t30;
        }
E_101ef1fa:
        t31 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t31));
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_eax = t31;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t32 = (uint32_t)(uintptr_t)((YkWndImage_Zoom((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t31, 0u, t31, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
L_101ef2b7: ;
E_101ef2b7:
    if ((xi_ld16(self + (20)) & 8u) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
        ebx = (ebx & 0xffffff00u) | arg_0x4;
E_101ef4e4:
        if (!(eax & 1u))
        {
E_101ef87c:
            if ((eax & 0x400u) == 0u)
            {
                eax = eax & 0x400u;
            }
            else
            {
                eax = eax & 0x400u;
E_101ef886:
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t205 = (uint32_t)(uintptr_t)((YkWndImage_CalcLimit((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t206 = (*out_edx);
                eax = t205;
                edx = t206;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
        }
        else
        {
E_101ef4ec:
            if ((eax & 0x100u) == 0u)
            {
                eax = eax & 0x100u;
                goto L_101ef69e;
            }
            eax = eax & 0x100u;
E_101ef4fa:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x9du));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x26u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
            t118 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x26u, 0x9du, (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(loc_24));
            t119 = (*out_ecx);
            t120 = (*out_edx);
            d121 = xi_fpop(pnx_st, pnx_top);
            arg_0x4 = xi_as_u32((float)((float)d121));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x9eu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x26u));
            *out_edx = t120;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
            t122 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(t119), 0u, 4u, 0x26u, 0x9eu, 0x26u, 0x9du);
            t123 = (*out_ecx);
            t124 = (*out_edx);
            d125 = xi_fpop(pnx_st, pnx_top);
            if ((xi_ld16(self + (20)) & 0x200u) == 0u)
            {
                eax = xi_ld16(self + (20)) & 0x200u;
                ecx = t123;
                edx = t124;
                x1 = (double)xi_as_f32(arg_0x4);
                x0 = d125;
            }
            else
            {
                eax = xi_ld16(self + (20)) & 0x200u;
                ecx = t123;
                edx = t124;
                x1 = (double)xi_as_f32(arg_0x4);
                x0 = d125;
E_101ef52b:
                x1 = xi_fr(pnx_fcw, x1 + x1);
                x0 = xi_fr(pnx_fcw, x0 + x0);
            }
E_101ef533:
            d126 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(self + (112)));
            arg_0x4 = xi_as_u32((float)((float)d126));
            d127 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(self + (112)));
            xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d127));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
            t128 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t129 = (*out_ecx);
            t130 = (*out_edx);
            d131 = xi_fpop(pnx_st, pnx_top);
            d132 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d131 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_as_f32(arg_0x4));
            if (!(d132 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (t128 & 0xffff0000u) | (uint16_t)xi_fsw(d132, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                ecx = t129;
                edx = t130;
E_101ef570:
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t137 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                t138 = (*out_ecx);
                t139 = (*out_edx);
                d140 = xi_fpop(pnx_st, pnx_top);
                eax = t137;
                ecx = t138;
                edx = t139;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d140 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_as_f32(arg_0x4));
            }
            else
            {
                eax = (t128 & 0xffff0000u) | (uint16_t)xi_fsw(d132, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                ecx = t129;
                edx = t130;
E_101ef55d:
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t133 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                t134 = (*out_ecx);
                t135 = (*out_edx);
                d136 = xi_fpop(pnx_st, pnx_top);
                eax = t133;
                ecx = t134;
                edx = t135;
                x0 = -xi_fr(pnx_fcw, xi_fr(pnx_fcw, d136 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_as_f32(arg_0x4));
            }
E_101ef57f:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x10329990u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
                loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
                goto L_101ef6e6;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
E_101ef590:
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
            t141 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t142 = (*out_ecx);
            t143 = (*out_edx);
            d144 = xi_fpop(pnx_st, pnx_top);
            d145 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d144 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_ldf32(pnx_sp0 + (-20)));
            if (!(d145 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (t141 & 0xffff0000u) | (uint16_t)xi_fsw(d145, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                ecx = t142;
                edx = t143;
E_101ef5bf:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t149 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                t150 = (*out_edx);
                d151 = xi_fpop(pnx_st, pnx_top);
                eax = t149;
                edx = t150;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d151 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_ldf32(pnx_sp0 + (-20)));
            }
            else
            {
                eax = (t141 & 0xffff0000u) | (uint16_t)xi_fsw(d145, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                ecx = t142;
                edx = t143;
E_101ef5ac:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t146 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                t147 = (*out_edx);
                d148 = xi_fpop(pnx_st, pnx_top);
                eax = t146;
                edx = t147;
                x0 = -xi_fr(pnx_fcw, xi_fr(pnx_fcw, d148 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_ldf32(pnx_sp0 + (-20)));
            }
E_101ef5ce:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x10329990u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
                loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
                goto L_101ef6e6;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
E_101ef5df:
            if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (78)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (78));
                loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (78));
                ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_101ef5ec:
                if ((uint8_t)ebx == 0u)
                {
                    loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
                }
                else
                {
E_101ef5f0:
                    t152 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) - (uint32_t)(int16_t)xi_ld16(self + (28));
                    t153 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
                    t154 = xi_ld16(self + (28));
                    arg_0x4 = (uint32_t)(t152);
                    t155 = xi_ld16(self + (30));
                    t156 = arg_0x4;
                    arg_0x4 = xi_as_u32((float)((float)(double)(int32_t)t156));
                    t157 = t153 - (uint32_t)(int16_t)t155;
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t157));
                    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)(double)(int32_t)t157));
                    eax = (uint32_t)(int16_t)t155;
                    edx = (uint32_t)(int16_t)t154;
                    loc_14_f = (double)(float)(double)(int32_t)t157;
                }
            }
E_101ef61a:
            if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10456a7cu));
                goto L_101ef62d;
            }
            ecx = (XI_GLOBAL(uint32_t, 0x10456a7cu));
E_101ef624:
            if (ecx != 3u) goto L_101ef6ec;
L_101ef62d: ;
E_101ef62d:
            if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
E_101ef63a:
                d158 = (double)xi_as_f32(arg_0x4);
                if (!(d158 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d158, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    x0 = (double)xi_as_f32(arg_0x4);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d158, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    x0 = (double)xi_as_f32(arg_0x4);
E_101ef64f:
                    x0 = -x0;
                }
E_101ef651:
                if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
                {
                    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                    goto L_101ef686;
                }
                eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_101ef660:
                if (!(loc_14_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_14_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    x0 = loc_14_f;
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_14_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                    x0 = loc_14_f;
E_101ef675:
                    x0 = -x0;
                }
E_101ef677:
                if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                {
                    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                    goto L_101ef6ec;
                }
                eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x100u;
L_101ef686: ;
E_101ef686:
                d159 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(self + (88)));
                arg_0x4 = xi_as_u32((float)((float)d159));
                d160 = xi_fr(pnx_fcw, loc_14_f * (double)xi_ldf32(self + (88)));
                xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d160));
                loc_14_f = (double)(float)d160;
            }
L_101ef6ec: ;
E_101ef6ec:
            if (ecx == 0u) goto L_101ef6f5;
E_101ef6f0:
            if (ecx != 3u) goto L_101ef724;
L_101ef6f5: ;
E_101ef6f5:
            if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
E_101ef6fe:
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t171 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                t172 = (*out_ecx);
                t173 = (*out_edx);
                d174 = xi_fpop(pnx_st, pnx_top);
                d175 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d174 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_as_f32(arg_0x4));
                arg_0x4 = xi_as_u32((float)((float)d175));
                *out_ecx = t172;
                *out_edx = t173;
                t176 = CTkInputCtrl_fn_10014cf0(t171, 0u, pnx_st, pnx_top, 0u);
                t177 = (*out_ecx);
                t178 = (*out_edx);
                d179 = xi_fpop(pnx_st, pnx_top);
                d180 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d179 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_ldf32(pnx_sp0 + (-20)));
                xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d180));
                eax = t176;
                ecx = t177;
                edx = t178;
                loc_14_f = (double)(float)d180;
            }
L_101ef724: ;
E_101ef724:
            d181 = (double)xi_as_f32(arg_0x4);
            if (!(d181 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d181, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = (double)xi_as_f32(arg_0x4);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d181, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = (double)xi_as_f32(arg_0x4);
E_101ef739:
                x0 = -x0;
            }
E_101ef73b:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x10329990u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
E_101ef748:
                arg_0x4 = (uint32_t)(0u);
            }
E_101ef750:
            if (!(loc_14_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_14_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = loc_14_f;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_14_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = loc_14_f;
E_101ef765:
                x0 = -x0;
            }
E_101ef767:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x10329990u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
E_101ef774:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            }
E_101ef77c:
            d182 = (double)xi_as_f32(arg_0x4);
            if (d182 != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d182, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                goto L_101ef79e;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d182, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_101ef78d:
            d183 = (double)xi_ldf32(pnx_sp0 + (-20));
            if (d183 == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d183, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                goto L_101ef7d3;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d183, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_101ef79e: ;
E_101ef79e:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            if (xi_ld8(self + (162)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (162));
E_101ef7b8:
                d186 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-20));
                xi_stf32(pnx_sp0 + (-48), (float)((float)d186));
                d187 = (double)(float)-(double)xi_as_f32(arg_0x4);
                xi_stf32(pnx_sp0 + (-52), (float)((float)d187));
            }
            else
            {
E_101ef7ac:
                t184 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t184));
                t185 = arg_0x4;
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t185));
                eax = t185;
                edx = t184;
            }
E_101ef7ce:
            *out_ebx = ebx;
            *out_ebp = ebp;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t188 = (uint32_t)(uintptr_t)((YkWndImage_MovePos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), 0u, edi, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), 0u, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            t189 = (*out_ecx);
            t190 = (*out_edx);
            eax = t188;
            ecx = t189;
            edx = t190;
L_101ef7d3: ;
E_101ef7d3:
            d191 = (double)xi_as_f32(arg_0x4);
            if (!(d191 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d191, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d191, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_101ef7e4:
                d192 = (double)xi_as_f32(arg_0x4);
                arg_0x4 = xi_as_u32((float)((float)-d192));
            }
E_101ef7ee:
            d193 = (double)xi_ldf32(pnx_sp0 + (-20));
            if (!(d193 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d193, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d193, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_101ef7ff:
                d194 = (double)xi_ldf32(pnx_sp0 + (-20));
                xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)-d194));
                loc_14_f = (double)(float)-d194;
            }
E_101ef809:
            if ((xi_ld8(self + (20)) & 4u) != 0u)
            {
E_101ef80f:
                d195 = (double)xi_as_f32(arg_0x4);
                if (!(d195 < (double)(XI_GLOBAL(float, 0x1033a05cu))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d195, (double)(XI_GLOBAL(float, 0x1033a05cu)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d195, (double)(XI_GLOBAL(float, 0x1033a05cu)), (*pnx_top), 0u, in_fswx);
E_101ef820:
                    if (!(loc_14_f < (double)(XI_GLOBAL(float, 0x1033a05cu))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_14_f, (double)(XI_GLOBAL(float, 0x1033a05cu)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_14_f, (double)(XI_GLOBAL(float, 0x1033a05cu)), (*pnx_top), 0u, in_fswx);
E_101ef831:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x41000000u));
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t196 = (uint32_t)(uintptr_t)((YkWndImage_CheckMagnet((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x41000000u, ebx, edi, 0u, 0x41000000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                        t197 = (*out_ecx);
                        t198 = (*out_edx);
                        eax = t196;
                        ecx = t197;
                        edx = t198;
                        loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
                    }
                }
            }
E_101ef83d:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x7eu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x26u));
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-28)));
            t199 = CTkInputCtrl_fn_10123a70(0x26u, 0x7eu, 1u, ecx, (*out_edx), (*out_edx), 0x7eu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t200 = (*out_edx);
            if ((uint8_t)t199 == 0u)
            {
                eax = t199;
                edx = t200;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = t199;
E_101ef851:
                t201 = (uint32_t)(int16_t)xi_ld16(self + (34));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t201));
                t202 = (uint32_t)(int16_t)xi_ld16(self + (32));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t202));
                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)(double)(int32_t)t201));
                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)(double)(int32_t)t202));
                *out_eax = eax;
                *out_edx = t202;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    t203 = (uint32_t)(uintptr_t)((YkWndImage_SetPosAuto((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), cow_f2bits((double)(float)(double)(int32_t)t202), cow_f2bits((double)(float)(double)(int32_t)t201), cow_f2bits((double)(float)(double)(int32_t)t201), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t204 = (*out_edx);
                eax = t203;
                edx = t204;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
        }
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | arg_0x4;
E_101ef2c7:
        t64 = (uint32_t)(int16_t)xi_ld16(self + (28));
        t65 = xi_ld32(self + (36));
        d66 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(self + (88)));
        arg_0x4 = (uint32_t)(t64);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t65));
        t67 = xi_ld32(self + (40));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t67));
        t68 = (uint32_t)(int16_t)xi_ld16(self + (30));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t68));
        t69 = (uint32_t)(int16_t)xi_ld16(self + (108));
        t70 = xi_ld16(self + (110));
        t71 = arg_0x4;
        arg_0x4 = (uint32_t)(t69);
        d72 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (44)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t71 * d66) + (double)xi_ldf32(self + (36))) + (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)arg_0x4));
        arg_0x4 = xi_as_u32((float)((float)d72));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(int16_t)t70));
        d73 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (48)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t68 * d66) + (double)xi_ldf32(self + (40))) + (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)(uint32_t)(int16_t)t70));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d73));
        *out_edx = (uint32_t)(int16_t)t70;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t74 = CTkInputCtrl_fn_10014cf0(t69, 0u, pnx_st, pnx_top, 0u);
        t75 = (*out_edx);
        d76 = xi_fpop(pnx_st, pnx_top);
        d77 = xi_fr(pnx_fcw, d76 * (double)(XI_GLOBAL(float, 0x10329a08u)));
        if ((xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            edx = t75;
            x0 = d77;
        }
        else
        {
            eax = xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            edx = t75;
            x0 = d77;
E_101ef34e:
            x0 = (double)(XI_GLOBAL(float, 0x10329d38u));
        }
E_101ef356:
        d78 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * x0);
        arg_0x4 = xi_as_u32((float)((float)d78));
        d79 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-20)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d79));
        d80 = (double)xi_ldf32(self + (88));
        d81 = (double)xi_as_f32(arg_0x4);
        d82 = xi_fr(pnx_fcw, d80 + d80);
        if ((xi_fsw(d81, d82, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            loc_14_f = (double)(float)d79;
            x0 = xi_fr(pnx_fcw, d80 + d80);
            goto L_101ef38d;
        }
        eax = xi_fsw(d81, d82, (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_14_f = (double)(float)d79;
        x0 = xi_fr(pnx_fcw, d80 + d80);
E_101ef37c:
        if ((xi_fsw(loc_14_f, x0, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_101ef3ab;
E_101ef38b:
L_101ef38f: ;
E_101ef38f:
        d83 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        arg_0x4 = xi_as_u32((float)((float)d83));
        d84 = xi_fr(pnx_fcw, loc_14_f * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d84));
        loc_14_f = (double)(float)d84;
L_101ef3ab: ;
E_101ef3ab:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_f2bits(loc_14_f)));
        t85 = arg_0x4;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t85));
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t86 = (uint32_t)(uintptr_t)((YkWndImage_MovePos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t85, cow_f2bits(loc_14_f), 0u, edi, 0u, 0u, t85, cow_f2bits(loc_14_f), 0u, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        t87 = (*out_ecx);
        t88 = (*out_edx);
        d89 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) - (double)xi_ldf32(self + (36)));
        d90 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)xi_ldf32(self + (40)));
        d91 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d89 * d89) + xi_fr(pnx_fcw, d90 * d90));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d91));
        *out_edx = t88;
        t92 = CTkInputCtrl_fn_10014cf0(t86, 0u, pnx_st, pnx_top, 0u);
        t93 = (*out_edx);
        d94 = xi_fpop(pnx_st, pnx_top);
        d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d94 * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)(XI_GLOBAL(float, 0x10329a34u)));
        d96 = (double)xi_ldf32(pnx_sp0 + (-8));
        if ((xi_fsw(d95, d96, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d95, d96, (*pnx_top), 0u, in_fswx) & 0x4100u;
            edx = t93;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
        else
        {
E_101ef400:
            t97 = (uint32_t)(int16_t)xi_ld16(self + (28));
            d98 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(self + (88)));
            arg_0x4 = (uint32_t)(t97);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            t99 = (uint32_t)(int16_t)xi_ld16(self + (30));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t99));
            t100 = (uint32_t)(int16_t)xi_ld16(self + (108));
            t101 = xi_ld16(self + (110));
            t102 = arg_0x4;
            arg_0x4 = (uint32_t)(t100);
            d103 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (44)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t102 * d98) + (double)xi_ldf32(self + (36))) + (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)arg_0x4)) * (double)xi_ldf32(self + (88)));
            arg_0x4 = xi_as_u32((float)((float)d103));
            xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(int16_t)t101));
            d104 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (48)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t99 * d98) + (double)xi_ldf32(self + (40))) + (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)(uint32_t)(int16_t)t101)) * (double)xi_ldf32(self + (88)));
            xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d104));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_f2bits((double)(float)d104)));
            t105 = arg_0x4;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t105));
            *out_ebx = ebx;
            *out_ebp = ebp;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t106 = (uint32_t)(uintptr_t)((YkWndImage_MovePos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t105, cow_f2bits((double)(float)d104), 0u, edi, 0u, 0u, t105, cow_f2bits((double)(float)d104), 0u, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            t107 = (*out_ecx);
            t108 = (edi & 0xffff0000u) | xi_ld16(self + (20));
            if ((t108 & 0x100u) == 0u)
            {
                eax = t106;
                edi = t108;
            }
            else
            {
                ecx = t107;
                edx = t108 & 0x100u;
                edi = t108;
E_101ef489:
                t109 = (uint32_t)(int16_t)xi_ld16(self + (108));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t109));
                *out_edx = edx;
                d110 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (44)) - (double)(int32_t)t109) - (double)xi_ldf32(self + (36))) * (double)xi_ldf32(self + (88))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_fpush(pnx_st, pnx_top, d110);
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t111 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t112 = (*out_edx);
                t113 = (uint32_t)(int16_t)xi_ld16(self + (110));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t113));
                d114 = (double)xi_ldf32(self + (48));
                xi_st16(self + (28), (uint16_t)((uint16_t)t111));
                d115 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d114 - (double)(int32_t)t113) - (double)xi_ldf32(self + (40))) * (double)xi_ldf32(self + (88))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_fpush(pnx_st, pnx_top, d115);
                t116 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                xi_st16(self + (30), (uint16_t)((uint16_t)t116));
                eax = t116;
            }
E_101ef4d1:
            t117 = xi_ld32(self + (8));
            xi_st16(self + (20), (uint16_t)(edi & 0xfff7u));
            xi_st8(XI_PTR(unsigned char *, t117) + (98), (uint8_t)(1u));
            edx = t117;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
E_101ef88d:
    if (xi_ld16(self + (166)) == 0u)
    {
E_101ef897:
        if (xi_ld32(self + (148)) == 0u)
        {
            eax = xi_ld32(self + (148));
        }
        else
        {
            eax = xi_ld32(self + (148));
E_101ef8a1:
            if ((int16_t)xi_ld16(self + (122)) > 0)
            {
E_101ef8a9:
                ebp = 0u;
                edi = 0u;
L_101ef8ab: ;
E_101ef8ab:
                t207 = ebp + xi_ld32(self + (148));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t207));
                *out_eax = t207;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t208 = (uint32_t)(uintptr_t)((YkWndImage_CalcAlpha((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t207, t207, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t209 = (*out_edx);
                if ((int32_t)(edi + 1u) < (int16_t)xi_ld16(self + (122)))
                {
                    edx = t209;
                    ebp = ebp + 0x20u;
                    edi = edi + 1u;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    goto L_101ef8ab;
                }
                eax = t208;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
        }
E_101ef8c7:
        t210 = xi_ld32(self + (152));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t210));
        *out_edx = t210;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        (YkWndImage_CalcAlpha((unsigned char *)(uintptr_t)(uintptr_t)(self), t210, t210, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t211 = (*out_edx);
        if (xi_ld32(self + (156)) == 0u)
        {
            eax = xi_ld32(self + (156));
            edx = t211;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
        else
        {
            eax = xi_ld32(self + (156));
            edx = t211;
E_101ef8df:
            if ((int8_t)xi_ld8(self + (161)) <= 0)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (161));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
E_101ef8eb:
                ebp = 0u;
                edi = 0u;
L_101ef8ed: ;
E_101ef8ed:
                t212 = ebp + xi_ld32(self + (156));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t212));
                *out_eax = t212;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t213 = (uint32_t)(uintptr_t)((YkWndImage_CalcAlpha((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t212, t212, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t214 = (*out_edx);
                if ((int32_t)(edi + 1u) < (int8_t)xi_ld8(self + (161)))
                {
                    edx = t214;
                    ebp = ebp + 0x20u;
                    edi = edi + 1u;
                    goto L_101ef8ed;
                }
                eax = t213;
                edx = t214;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
        }
    }
E_101ef90c:
    if ((xi_ld16(self + (20)) & 0x100u) == 0u)
    {
        edx = xi_ld16(self + (20)) & 0x100u;
    }
    else
    {
        edx = xi_ld16(self + (20)) & 0x100u;
E_101ef91b:
        if ((uint8_t)ebx != 0u)
        {
E_101ef91f:
            t215 = (uint32_t)(int16_t)xi_ld16(self + (30));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t215));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t216 = (uint32_t)(int16_t)xi_ld16(self + (28));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t216));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
            t217 = (CTkMouse_CTkMouse_SetMousePoint(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, (XI_GLOBAL(uint32_t, 0x104e1d4cu)), edi, (*out_edx), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t218 = (*out_edx);
            d219 = (double)arg_0x4;
            if (d219 != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (t217 & 0xffff0000u) | (uint16_t)xi_fsw(d219, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                edx = t218;
                goto L_101ef963;
            }
            eax = (t217 & 0xffff0000u) | (uint16_t)xi_fsw(d219, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            edx = t218;
E_101ef952:
            d220 = (double)xi_ldf32(pnx_sp0 + (-20));
            if (d220 == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d220, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                goto L_101ef970;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d220, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_101ef963: ;
E_101ef963:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
            t221 = (CTkMouse_SetDrawStatus(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), 0u, eax, ebx, (XI_GLOBAL(uint32_t, 0x104e1d4cu)), edx, in_esi, ebx, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t222 = (*out_edx);
            eax = t221;
            edx = t222;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
L_101ef970: ;
E_101ef970:
    if (xi_ld8(pnx_sp0 + (-21)) == 0u)
    {
        ebx = loc_20;
        ebp = loc_24;
        edi = loc_28;
    }
    else
    {
        ebx = loc_20;
        ebp = loc_24;
        edi = loc_28;
E_101ef97b:
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_101ef982:
    *out_ebx = ebx;
    *out_esi = loc_1c;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_101ef2ac: ;
E_101ef2ac:
    t60 = xi_ld32(self + (104));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t60));
    *out_eax = eax;
    *out_edx = t60;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    t61 = (uint32_t)(uintptr_t)((YkWndImage_SetScaleAuto((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t60), 0u));
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_101ef2b7;
L_101ef38d: ;
E_101ef38d:
    goto L_101ef38f;
L_101ef69e: ;
E_101ef69e:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x79u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x26u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t161 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x26u, 0x79u, (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(loc_24));
    t162 = (*out_ecx);
    t163 = (*out_edx);
    d164 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = (float)((float)d164);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x7au));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x26u));
    *out_edx = t163;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t165 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(t162), 0u, 4u, 0x26u, 0x7au, 0x26u, 0x79u);
    t166 = (*out_ecx);
    t167 = (*out_edx);
    d168 = xi_fpop(pnx_st, pnx_top);
    if ((xi_ld16(self + (20)) & 0x200u) == 0u)
    {
        eax = t165;
        edx = t167;
        x1 = (double)arg_0x4;
        x0 = d168;
    }
    else
    {
        eax = t165;
        edx = t167;
        x1 = (double)arg_0x4;
        x0 = d168;
E_101ef6ca:
        x1 = xi_fr(pnx_fcw, x1 + x1);
        x0 = xi_fr(pnx_fcw, x0 + x0);
    }
E_101ef6d2:
    d169 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x1033678cu)));
    arg_0x4 = (float)((float)d169);
    d170 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1033678cu)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d170));
    loc_14_f = (double)(float)d170;
L_101ef6e6: ;
E_101ef6e6:
    ecx = (XI_GLOBAL(uint32_t, 0x10456a7cu));
    goto L_101ef6ec;
}
