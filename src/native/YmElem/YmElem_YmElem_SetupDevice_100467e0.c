/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100467e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_YmElem_SetupDevice_100467e0.h"
#include "CMoDX_SetViewMatrix_1006a520.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "ElemFog_GetFlaggedMatrix_10045c50.h"
#include "Fog_SetRenderStates_100464d0.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "XiZone_XiZone_GetDirLightsForArea_1018b960.h"
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "XiZone_fn_10188b70_10188b70.h"
#include "YmElem_fn_10045800_10045800.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "fn_103134c6_103134c6.h"

uint32_t YmElem_YmElem_SetupDevice(uint32_t pnx_entry, struct YmElem *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[324];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 284;
double d125;
    double d126;
    double d127;
    double d128;
    double d129;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_e8;
    uint32_t loc_ec;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x100467fbu: ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); *out_ebp = xi_ld32(pnx_sp0 + (-224)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_100467fb;
    case 0x1004680au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); *out_ebp = xi_ld32(pnx_sp0 + (-224)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_1004680a;
    case 0x1004683bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1004683b;
    case 0x10046853u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046853;
    case 0x10046877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046877;
    case 0x10046886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046886;
    case 0x1004689eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004689e;
    case 0x100468a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100468a5;
    case 0x100468bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100468bd;
    case 0x100468c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100468c4;
    case 0x100468cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100468cb;
    case 0x100468e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100468e3;
    case 0x100468e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100468e7;
    case 0x100468ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100468ff;
    case 0x10046901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046901;
    case 0x10046917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046917;
    case 0x1004692au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_1004692a;
    case 0x1004692cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_1004692c;
    case 0x10046936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046936;
    case 0x1004693bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004693b;
    case 0x10046944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046944;
    case 0x1004694du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004694d;
    case 0x1004694fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004694f;
    case 0x10046967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046967;
    case 0x1004697fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004697f;
    case 0x10046986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046986;
    case 0x10046988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046988;
    case 0x1004699eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_1004699e;
    case 0x100469a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100469a0;
    case 0x100469b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100469b6;
    case 0x100469bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_100469bd;
    case 0x100469cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_100469cf;
    case 0x100469e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100469e7;
    case 0x100469ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100469ff;
    case 0x10046a17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046a17;
    case 0x10046a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046a2f;
    case 0x10046a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046a47;
    case 0x10046a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046a54;
    case 0x10046a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046a56;
    case 0x10046a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046a63;
    case 0x10046a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); in_edi = xi_ld32(pnx_sp0 + (-232)); *out_edi = xi_ld32(pnx_sp0 + (-232)); goto E_10046a72;
    case 0x10046a79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046a79;
    case 0x10046aa2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046aa2;
    case 0x10046aa6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046aa6;
    case 0x10046aacu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046aac;
    case 0x10046ab0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046ab0;
    case 0x10046ab2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046ab2;
    case 0x10046abcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046abc;
    case 0x10046acau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046aca;
    case 0x10046aceu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046ace;
    case 0x10046ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10046ad5;
    case 0x10046ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046ad9;
    case 0x10046afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046afb;
    case 0x10046b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046b18;
    case 0x10046b1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046b1e;
    case 0x10046b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046b2f;
    case 0x10046b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046b4c;
    case 0x10046b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046b5e;
    case 0x10046b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046b67;
    case 0x10046b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046b74;
    case 0x10046bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046bc1;
    case 0x10046bdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046bde;
    case 0x10046bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046bfb;
    case 0x10046c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046c15;
    case 0x10046c19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046c19;
    case 0x10046c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046c1e;
    case 0x10046c22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046c22;
    case 0x10046c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046c34;
    case 0x10046c45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046c45;
    case 0x10046c4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046c4e;
    case 0x10046c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046c59;
    case 0x10046c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046c6f;
    case 0x10046c87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046c87;
    case 0x10046c9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046c9f;
    case 0x10046cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046cb8;
    case 0x10046cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046cbd;
    case 0x10046cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046cc1;
    case 0x10046cc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046cc6;
    case 0x10046cd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046cd0;
    case 0x10046cd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046cd4;
    case 0x10046cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046cd6;
    case 0x10046cf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046cf5;
    case 0x10046cf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046cf7;
    case 0x10046d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046d0f;
    case 0x10046d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046d25;
    case 0x10046d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046d41;
    case 0x10046d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046d59;
    case 0x10046d71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046d71;
    case 0x10046d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046d8b;
    case 0x10046da4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046da4;
    case 0x10046dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046dbc;
    case 0x10046dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046dd5;
    case 0x10046deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046dee;
    case 0x10046e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046e07;
    case 0x10046e20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046e20;
    case 0x10046e39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046e39;
    case 0x10046e51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046e51;
    case 0x10046e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046e6c;
    case 0x10046e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YmElem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); in_edi = xi_ld32(pnx_sp0 + (-232)); *out_edi = xi_ld32(pnx_sp0 + (-232)); goto E_10046e6e;
    case 0x10046e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046e89;
    case 0x10046ea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046ea1;
    case 0x10046ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046ec2;
    case 0x10046ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046ed3;
    case 0x10046f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046f4d;
    case 0x10046f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10046f68;
    case 0x10046f6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046f6a;
    case 0x10046f7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046f7a;
    case 0x10046f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046f92;
    case 0x10046faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046faa;
    case 0x10046fb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046fb8;
    case 0x10046fd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046fd0;
    case 0x10046fe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10046fe8;
    case 0x10046fedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046fed;
    case 0x10046ff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046ff7;
    case 0x10046ffcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10046ffc;
    case 0x10047000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10047000;
    case 0x1004700bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_1004700b;
    case 0x10047016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10047016;
    case 0x10047018u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047018;
    case 0x10047034u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_10047034;
    case 0x10047039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10047039;
    case 0x10047051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047051;
    case 0x10047067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047067;
    case 0x1004707du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004707d;
    case 0x10047095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047095;
    case 0x100470adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100470ad;
    case 0x100470afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100470af;
    case 0x100470b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100470b9;
    case 0x100470cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100470cf;
    case 0x100470e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100470e7;
    case 0x10047102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047102;
    case 0x1004710fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004710f;
    case 0x10047111u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047111;
    case 0x1004711eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004711e;
    case 0x10047126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047126;
    case 0x1004713fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004713f;
    case 0x1004714du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004714d;
    case 0x10047156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047156;
    case 0x10047160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047160;
    case 0x10047165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047165;
    case 0x10047169u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047169;
    case 0x1004717bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004717b;
    case 0x1004718du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004718d;
    case 0x10047196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10047196;
    case 0x100471a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100471a1;
    case 0x100471bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_100471bc;
    case 0x100471d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100471d2;
    case 0x100471dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100471db;
    case 0x100471f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100471f0;
    case 0x100471fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100471fa;
    case 0x100471fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100471fd;
    case 0x1004720cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_1004720c;
    default: break;
    }
E_100467e0:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(uintptr_t)(self));
    if (arg_0x4 == 0xffffu)
    {
E_100467fb:
        xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint16_t)((self->field_0x16c)));
    }
E_1004680a:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t2 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t2) + (2704), (uint32_t)(t1));
    t4 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t4));
    t5 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    xi_st32(pnx_sp0 + (-256), xi_ld32(pnx_sp0 + (-228)));
    (CMoDX_SetViewMatrix(t5, t4, eax, t5, edx), 0u);
    t6 = (*out_ecx);
    ecx = t6;
    ebx = t3;
E_1004683b:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x1bu));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t7));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t7), 0x1bu, 1u);
    t9 = (*out_edx);
    edx = t9;
E_10046853:
    t10 = arg_0x4;
    xi_st8(pnx_sp0 + (-213), (uint8_t)(0u));
    if ((uint8_t)t10 > 0x68u)
    {
        eax = (uint8_t)t10;
        goto L_100469b6;
    }
    eax = (uint8_t)t10;
    ecx = t10;
    esi = (uint16_t)t10;
E_10046877:
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x10047234u + xi_ld8(XI_PTR(unsigned char *, 0x1004725cu + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1004725cu + eax));
    switch (t11 - XI_RD)
    {
    case 0x10046886u: goto L_10046886;
    case 0x100468a5u: goto L_100468a5;
    case 0x100468c4u: goto L_100468c4;
    case 0x100468cbu: goto L_100468cb;
    case 0x100468e7u: goto L_100468e7;
    case 0x10046936u: goto L_10046936;
    case 0x10046944u: goto L_10046944;
    case 0x1004694fu: goto L_1004694f;
    case 0x10046986u: goto L_10046986;
    case 0x100469b6u: goto L_100469b6;
    default: XI_TRAP(0x1004687fu, "switch");
    }
    return 0;
L_10046886: ;
E_10046886:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x13u));
    t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, t36) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), 0x13u, 2u);
    t38 = (*out_ecx);
    ecx = t38;
E_1004689e:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    loc_e8 = 1u;
L_100469a0: ;
E_100469a0:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x14u));
    t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t39));
    *out_eax = t39;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t39) + (0));
    t40 = xi_ld32(XI_PTR(unsigned char *, t39) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    t41 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t39), 0x14u, (uint32_t)(uintptr_t)(loc_e8));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
L_100469b6: ;
E_100469b6:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-188)));
    (RegisterWithProcessor(0u, XI_PTRP(unsigned char *, self), xi_ld32(pnx_sp0 + (-228)), xi_ld32(pnx_sp0 + (-224)), xi_ld32(pnx_sp0 + (-220)), edi, edx, esi, in_fswx, ebp, ebx, edi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t43 = (*out_edx);
    edx = t43;
E_100469bd:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-228)));
    (CMoDX_SetWorldMatrix((XI_GLOBAL(uint32_t, 0x1047bfa8u)), (uint32_t)(uintptr_t)(self + 0xa0u), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = (*out_edx);
    edx = t44;
E_100469cf:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0xfu));
    t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t45));
    t46 = xi_ld32(XI_PTR(unsigned char *, t45) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t46), (uint32_t)(uintptr_t)(t45), 0xfu, 1u);
    t47 = (*out_ecx);
    ecx = t47;
E_100469e7:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x19u));
    t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t48));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t48) + (0));
    t49 = xi_ld32(XI_PTR(unsigned char *, t48) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t48), 0x19u, 5u);
    t50 = (*out_edx);
    edx = t50;
E_100469ff:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x60u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x18u));
    t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t51));
    t52 = xi_ld32(XI_PTR(unsigned char *, t51) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t52), (uint32_t)(uintptr_t)(t51), 0x18u, 0x60u);
    t53 = (*out_ecx);
    ecx = t53;
E_10046a17:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(7u));
    t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t54));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t54) + (0));
    t55 = xi_ld32(XI_PTR(unsigned char *, t54) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t54), 7u, 1u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    ecx = t56;
    edx = t57;
E_10046a2f:
    if (!((self->field_0x10c) >> 0xcu & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
E_10046a56:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t62 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
        t63 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0xeu, 0u);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
E_10046a47:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t58 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
        t59 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t58), (uint32_t)(uintptr_t)(eax), 0xeu, 1u);
        t60 = (*out_ecx);
        t61 = (*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
E_10046a54: ;
    }
E_10046a63:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(in_edi));
    if (!((self->field_0x10e) & 1u))
    {
E_10046e6e:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0x89u));
        t120 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t120));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t120) + (0));
        t121 = xi_ld32(XI_PTR(unsigned char *, t120) + (0));
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t121) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t120), 0x89u, 0u);
        t122 = (*out_edx);
        edx = t122;
        ebp = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (self->field_0x10e);
E_10046a72:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        t66 = (ElemFog_GetFlaggedMatrix(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        eax = t66;
E_10046a79:
        esi = eax;
        edi = ebx;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(XI_PTR(unsigned char *, ebx) + (48), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (56), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (60), (uint32_t)(0x3f800000u));
        if ((self->field_0xfc) == 0u)
        {
            eax = eax & 0xffffff00u;
            ecx = (self->field_0xfc);
        }
        else
        {
            eax = eax & 0xffffff00u;
            ecx = (self->field_0xfc);
E_10046aa2:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
            {
E_10046aa6:
                if (ecx == 0u)
                {
E_10046ab0:
                    eax = 0u;
                }
                else
                {
                    eax = ecx;
E_10046aac:
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                }
E_10046ab2:
                eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (223)) >> 1u & 1u);
            }
        }
E_10046abc:
        if ((self->field_0x179) != 0u)
        {
            edx = 0u;
            ebp = (uint32_t)(uintptr_t)(self);
        }
        else
        {
E_10046aca:
            if ((uint8_t)eax != 0u)
            {
                edx = 0u;
                ebp = (uint32_t)(uintptr_t)(self);
            }
            else
            {
E_10046ace:
                *out_eax = eax;
                *out_edx = 0u;
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                t67 = YmGenerater_MakeRefMatrix(0u, XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                t68 = (*out_edx);
                eax = t67;
                edx = t68;
E_10046ad5:
                if (eax == 0u)
                {
                    ebp = (uint32_t)(uintptr_t)(self);
                }
                else
                {
E_10046ad9:
                    t69 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
                    t70 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                    t71 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
                    xi_st32(XI_PTR(unsigned char *, t70) + (2704), (uint32_t)(t69));
                    *out_eax = t70;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t72 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-212))), eax, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-212))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                    t73 = (*out_edx);
                    eax = t72;
                    edx = t73;
                    ebp = t71;
E_10046afb:
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x4096cbe2u));
                    esi = eax;
                    edi = ebp;
                    ecx = 0x10u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)(ebx));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    *out_edx = edx;
                    t74 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    t75 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    t76 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (120))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(ebx), 0x4096cbe2u);
                    t77 = (*out_ecx);
                    t78 = (*out_edx);
                    eax = t76;
                    ecx = t77;
                    edx = t78;
E_10046b18:
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-168)));
                    t79 = (YmElem_fn_10045800(ebp, xi_ld32(pnx_sp0 + (-232)), xi_ld32(pnx_sp0 + (-228)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-224))), pnx_top, 0u), 0u);
                    eax = t79;
E_10046b1e:
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)(ebx));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    t80 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-232)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t80) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(ebp));
                    t81 = (*out_edx);
                    edx = t81;
E_10046b2f:
                    t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
                    t83 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                    xi_st32(XI_PTR(unsigned char *, t83) + (2704), (uint32_t)(t82));
                    xi_st32(XI_PTR(unsigned char *, t82 * 4u + t83 + 0xa10u), (uint32_t)(ebp));
                    ebp = xi_ld32(pnx_sp0 + (-212));
                }
            }
        }
E_10046b4c:
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (268)) >> 6u & 7u) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (268)) >> 6u & 7u;
E_10046b5e:
            if ((int32_t)eax <= 2)
            {
E_10046b67:
                if (xi_ld8(XI_PTR(unsigned char *, ebp) + (268)) & 1u)
                {
E_10046b74:
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(ebx));
                    t84 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
                    t85 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
                    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t84));
                    esi = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb50u;
                    edi = t85;
                    ecx = 0x10u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(XI_PTR(unsigned char *, t85) + (48), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t85) + (52), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t85) + (56), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, t85) + (60), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(t85));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)(ebx));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    t86 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t85), (uint32_t)(uintptr_t)(ebx));
                    t87 = (*out_edx);
                    edx = t87;
                    ebp = t85;
E_10046bc1:
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x40490fd8u));
                    esi = ebp;
                    edi = ebx;
                    ecx = 0x10u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)(ebx));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (120))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(ebx), 0x40490fd8u);
                    t88 = (*out_edx);
                    edx = t88;
E_10046bde:
                    t89 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
                    t90 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
                    xi_st32(XI_PTR(unsigned char *, t90) + (2704), (uint32_t)(t89));
                    xi_st32(XI_PTR(unsigned char *, t89 * 4u + t90 + 0xa10u), (uint32_t)(ebp));
                    ebp = xi_ld32(pnx_sp0 + (-212));
                }
            }
        }
E_10046bfb:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234652)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (252));
E_10046cbd:
            if (eax == 0u) goto L_10046cf7;
E_10046cc1:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10046cf7;
E_10046cc6:
            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (252)) == 0u)
            {
E_10046cd4:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (252));
E_10046cd0:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_10046cd6:
            t99 = xi_ld32(XI_PTR(unsigned char *, eax) + (196));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(t99));
            xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
            xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            (XiZone_XiZone_GetDirLightsForArea(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-208)), (uint32_t)(uintptr_t)(pnx_sp0 + (-104)), t99), 0u);
E_10046cf5:
L_10046d0f: ;
E_10046d0f:
            xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-144))));
E_10046d25:
            xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            t100 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            eax = t100;
E_10046d41:
            xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t101 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, t101) + (3528))), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-208)), in_df, ebp, ebx, edi, esi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
            t102 = (*out_edx);
            edx = t102;
E_10046d59:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
            t103 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(t103));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t103) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (0))), (uint32_t)(uintptr_t)(t103), 0u, 1u);
E_10046d71:
            xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-104)), in_df, ebp, ebx, edi, esi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_10046d8b:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
            t104 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(t104));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t104) + (0));
            t105 = xi_ld32(XI_PTR(unsigned char *, t104) + (0));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bfa8u))), (uint32_t)(uintptr_t)(t104), 1u, 1u);
            t106 = (*out_edx);
            edx = t106;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (252));
E_10046c15:
            if (eax == 0u) goto L_10046c45;
E_10046c19:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10046c45;
E_10046c1e:
            if (eax == 0u)
            {
E_10046c34:
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-236), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0))));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
                eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
                edx = xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0));
                loc_ec = xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0));
            }
            else
            {
E_10046c22:
                t91 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (196));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(t91));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
                eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
                edx = t91;
                loc_ec = t91;
            }
L_10046c4e: ;
E_10046c4e:
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            (XiZone_XiZone_GetDirLight(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-208)), 0u, loc_ec, (uint32_t *)(uintptr_t)(out_eax)), 0u);
E_10046c59:
            xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            t92 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            eax = t92;
E_10046c6f:
            xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t93 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, t93) + (3528))), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-208)), in_df, ebp, ebx, edi, esi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
            t94 = (*out_edx);
            edx = t94;
E_10046c87:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
            t95 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(t95));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t95) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t95) + (0))), (uint32_t)(uintptr_t)(t95), 0u, 1u);
E_10046c9f:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
            t96 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(t96));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t97 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t96) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t96) + (0))), (uint32_t)(uintptr_t)(t96), 1u, 0u);
            t98 = (*out_edx);
            edx = t98;
E_10046cb8: ;
        }
E_10046da4:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(2u));
        t107 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t107));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t107) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (0))), (uint32_t)(uintptr_t)(t107), 2u, 0u);
E_10046dbc:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(3u));
        t108 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t108));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t108) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t108) + (0))), (uint32_t)(uintptr_t)(t108), 3u, 0u);
E_10046dd5:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(4u));
        t109 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t109));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t109) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (0))), (uint32_t)(uintptr_t)(t109), 4u, 0u);
E_10046dee:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(5u));
        t110 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t110));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t110) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t110) + (0))), (uint32_t)(uintptr_t)(t110), 5u, 0u);
E_10046e07:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(6u));
        t111 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t111));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t111) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t111) + (0))), (uint32_t)(uintptr_t)(t111), 6u, 0u);
E_10046e20:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(7u));
        t112 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t112));
        t113 = xi_ld32(XI_PTR(unsigned char *, t112) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t113) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t113), (uint32_t)(uintptr_t)(t112), 7u, 0u);
        t114 = (*out_ecx);
        ecx = t114;
E_10046e39:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0x1du));
        t115 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t115));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t115) + (0));
        t116 = xi_ld32(XI_PTR(unsigned char *, t115) + (0));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t116) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t115), 0x1du, 0u);
        t117 = (*out_edx);
        edx = t117;
E_10046e51:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0x89u));
        t118 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t118));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t118) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t118) + (0))), (uint32_t)(uintptr_t)(t118), 0x89u, 1u);
        t119 = (*out_edx);
        edx = t119;
E_10046e6c: ;
    }
E_10046e89:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x16u));
    t123 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t123));
    *out_eax = t123;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t124 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t123) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t123) + (0))), (uint32_t)(uintptr_t)(t123), 0x16u, 1u);
    eax = t124;
E_10046ea1:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234904)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
E_10046f6a:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-236), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065c4d0u))));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0x2fu));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(eax));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1065c4d0u));
        t132 = (XI_GLOBAL(uint32_t, 0x1065c4d0u));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x2fu, (uint32_t)(uintptr_t)(t132));
        t133 = (*out_edx);
        edx = t133;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0));
E_10046ec2:
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (152))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-104))));
E_10046ed3:
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
        edi = (XI_GLOBAL(uint32_t, 0x10631f24u)) + 0x39550u;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        d125 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (736)) + (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234900)));
        xi_stf32(pnx_sp0 + (-236), (float)((float)(double)(float)d125));
        d126 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (732)) + (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))) + (234900)));
        xi_stf32(pnx_sp0 + (-240), (float)((float)(double)(float)d126));
        d127 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (744)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (752))));
        xi_stf32(pnx_sp0 + (-244), (float)((float)(double)(float)d127));
        d128 = xi_fr(pnx_fcw, atan2((XI_GLOBAL(double, 0x10329d40u)), (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (756))));
        d129 = (double)(float)xi_fr(pnx_fcw, d128 + d128);
        xi_stf32(pnx_sp0 + (-248), (float)((float)d129));
        xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        (D3DXMatrixPerspectiveFovRH((uint32_t)(uintptr_t)(pnx_sp0 + (-208)), cow_f2bits(d129), cow_f2bits((double)(float)d127), cow_f2bits((double)(float)d126), cow_f2bits((double)(float)d125), pnx_st, pnx_top, 0u), 0u);
E_10046f4d:
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(3u));
        t130 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t130));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t130) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t130) + (0))), (uint32_t)(uintptr_t)(t130), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-208))));
        t131 = (*out_edx);
        edx = t131;
E_10046f68: ;
    }
E_10046f7a:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x17u));
    t134 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t134));
    t135 = xi_ld32(XI_PTR(unsigned char *, t134) + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t135) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t135), (uint32_t)(uintptr_t)(t134), 0x17u, 4u);
    t136 = (*out_ecx);
    ecx = t136;
E_10046f92:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x19u));
    t137 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t137));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t137) + (0));
    t138 = xi_ld32(XI_PTR(unsigned char *, t137) + (0));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t138) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t137), 0x19u, 8u);
    t139 = (*out_edx);
    edx = t139;
E_10046faa:
    if (!(xi_ld32(XI_PTR(unsigned char *, ebp) + (268)) >> 0x19u & 1u))
    {
        edi = xi_ld32(pnx_sp0 + (-232));
E_10046fed:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (252)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (252));
            goto L_10047016;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (252));
E_10046ff7:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10047016;
E_10046ffc:
        if (eax == 0u)
        {
E_1004700b:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-232), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0))));
            eax = xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0));
            loc_e8 = xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0));
        }
        else
        {
E_10047000:
            t145 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (196));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(t145));
            eax = t145;
            loc_e8 = t145;
        }
L_10047018: ;
E_10047018:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0x1047bbf8u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0x1047bbdcu));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(0x1047bbe0u));
        *out_eax = eax;
        *out_edx = edx;
        t146 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-228)));
        t147 = (XiZone_XiZone_GetFog(XI_CAST(struct XiZone *, t146), 0x1047bbe0u, 0x1047bbdcu, 0x1047bbf8u, 0u, loc_e8), 0u);
        t148 = (*out_ecx);
        t149 = (*out_edx);
        eax = t147;
        ecx = t148;
        edx = t149;
E_10047034:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
        (Fog_SetRenderStates(), 0u);
        t150 = (*out_edx);
        edx = t150;
E_10047039:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x1cu));
        t151 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t151));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t151) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t151) + (0))), (uint32_t)(uintptr_t)(t151), 0x1cu, 1u);
        t152 = (*out_edx);
        edx = t152;
E_10047051:
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))) + (2349)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528));
            ecx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))) + (2349));
E_100470af:
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (2350)) != 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2350));
E_100470b9:
                xi_st32(pnx_sp0 + (-232), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(0x8cu));
                t161 = xi_ld32(XI_PTR(unsigned char *, ecx) + (3772));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(t161));
                t162 = xi_ld32(XI_PTR(unsigned char *, t161) + (0));
                xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t162) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t162), (uint32_t)(uintptr_t)(t161), 0x8cu, 3u);
                t163 = (*out_ecx);
                ecx = t163;
E_100470cf:
                xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-236), (uint32_t)(0x23u));
                t164 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(t164));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t164) + (0));
                t165 = xi_ld32(XI_PTR(unsigned char *, t164) + (0));
                xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t165) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t164), 0x23u, 0u);
                t166 = (*out_edx);
                edx = t166;
E_100470e7:
                if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))) + (2351)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))) + (2351));
E_10047111:
                    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x30u));
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(eax));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
                    t168 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x30u, 0u);
                    eax = t168;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
                    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528));
E_10047102:
                    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x30u));
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(eax));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
                    t167 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x30u, 1u);
                    eax = t167;
E_1004710f: ;
                }
            }
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
E_10047067:
            xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0x8cu));
            t153 = xi_ld32(XI_PTR(unsigned char *, ecx) + (3772));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(t153));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t153) + (0));
            t154 = xi_ld32(XI_PTR(unsigned char *, t153) + (0));
            xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t154) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t153), 0x8cu, 0u);
            t155 = (*out_edx);
            edx = t155;
E_1004707d:
            xi_st32(pnx_sp0 + (-232), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0x23u));
            t156 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(t156));
            t157 = xi_ld32(XI_PTR(unsigned char *, t156) + (0));
            xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t157) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t157), (uint32_t)(uintptr_t)(t156), 0x23u, 3u);
            t158 = (*out_ecx);
            ecx = t158;
E_10047095:
            xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0x30u));
            t159 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(t159));
            *out_eax = t159;
            xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
            t160 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t159) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t159), 0x30u, 0u);
            eax = t160;
E_100470ad: ;
        }
E_1004711e:
        if (xi_ld8(pnx_sp0 + (-213)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-213));
        }
        else
        {
E_10047126:
            xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0x22u));
            t169 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(t169));
            *out_eax = t169;
            xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
            t170 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t169) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t169) + (0))), (uint32_t)(uintptr_t)(t169), 0x22u, 0u);
            eax = t170;
        }
    }
    else
    {
        edi = xi_ld32(pnx_sp0 + (-232));
E_10046fb8:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x1cu));
        t140 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t140));
        t141 = xi_ld32(XI_PTR(unsigned char *, t140) + (0));
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t141) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t141), (uint32_t)(uintptr_t)(t140), 0x1cu, 0u);
        t142 = (*out_ecx);
        ecx = t142;
E_10046fd0:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x30u));
        t143 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t143));
        *out_eax = t143;
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
        t144 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t143) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t143), 0x30u, 0u);
        eax = t144;
E_10046fe8: ;
    }
E_1004713f:
    if (!(xi_ld32(XI_PTR(unsigned char *, ebp) + (268)) >> 0x19u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (268)) >> 0x19u;
        goto L_10047156;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (268)) >> 0x19u;
E_1004714d:
    if (!(xi_ld8(XI_PTR(unsigned char *, ebp) + (270)) & 1u)) goto L_100471d2;
L_10047156: ;
E_10047156:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (252)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (252));
        goto L_1004718d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (252));
E_10047160:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1004718d;
E_10047165:
    if (eax == 0u)
    {
E_1004717b:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-232), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0))));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
        eax = xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0));
        loc_e8 = xi_ld32(XI_PTR(unsigned char *, 0xc4u) + (0));
    }
    else
    {
E_10047169:
        t171 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (196));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t171));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
        eax = t171;
        loc_e8 = t171;
    }
L_10047196: ;
E_10047196:
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    (XiZone_XiZone_GetAmbient(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-212)), 0u, loc_e8, esi, 0u), 0u);
E_100471a1:
    t172 = xi_ld32(pnx_sp0 + (-212));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t172));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x8bu));
    t173 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t173));
    *out_edx = t172;
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t173) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t173) + (0))), (uint32_t)(uintptr_t)(t173), 0x8bu, (uint32_t)(uintptr_t)(t172));
    t174 = (*out_edx);
    edx = t174;
E_100471bc:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x1047bc28u));
    t175 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t175));
    *out_eax = t175;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    t176 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t175) + (0))) + (168))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t175) + (0))), (uint32_t)(uintptr_t)(t175), 0x1047bc28u);
    t177 = (*out_edx);
    eax = t176;
    edx = t177;
L_100471d2: ;
E_100471d2:
    if ((XI_GLOBAL(uint8_t, 0x1047bbe4u)) & 1u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bbe4u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bbe4u));
E_100471db:
        XI_GLOBAL(uint8_t, 0x1047bbe4u) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
        t178 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bbb8u)), 0u);
        t179 = (*out_ecx);
        t180 = (*out_edx);
        eax = t178;
        ecx = t179;
        edx = t180;
E_100471f0:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(0x100472d0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
        t181 = fn_103134c6(0x100472d0u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t182 = (*out_edx);
        eax = t181;
        edx = t182;
E_100471fa: ;
    }
E_100471fd:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10353598u));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047bbb8u), 0x10353598u, ebx, edi, edx, esi, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1004720c:
    t183 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t184 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t185 = xi_ld32(pnx_sp0 + (-224));
    t186 = xi_ld32(pnx_sp0 + (-228));
    xi_st32(XI_PTR(unsigned char *, t184) + (2704), (uint32_t)(t183));
    xi_st32(XI_PTR(unsigned char *, t183 * 4u + t184 + 0xa10u), (uint32_t)(ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-220));
    *out_esi = t186;
    *out_edi = edi;
    *out_ebp = t185;
    return t184 & 0xffffff00u;
L_100468a5: ;
E_100468a5:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x13u));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t33));
    t34 = xi_ld32(XI_PTR(unsigned char *, t33) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(t33), 0x13u, 5u);
    t35 = (*out_ecx);
    ecx = t35;
E_100468bd:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(2u));
    loc_e8 = 2u;
    goto L_100469a0;
L_100468c4: ;
E_100468c4:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    loc_e8 = 1u;
L_10046988: ;
E_10046988:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x13u));
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t30), 0x13u, (uint32_t)(uintptr_t)(loc_e8));
    t32 = (*out_ecx);
    ecx = t32;
E_1004699e:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(6u));
    loc_e8 = 6u;
    goto L_100469a0;
L_100468cb: ;
E_100468cb:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x13u));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24), 0x13u, 5u);
    t26 = (*out_ecx);
    ecx = t26;
E_100468e3:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(6u));
    loc_e8 = 6u;
L_10046901: ;
E_10046901:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x14u));
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t27));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
    t28 = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t27), 0x14u, (uint32_t)(uintptr_t)(loc_e8));
    t29 = (*out_edx);
    edx = t29;
E_10046917:
    if ((int32_t)(esi >> 7u & 0xfffffffeu) > 255)
    {
        eax = 0xffu;
    }
    else
    {
        esi = esi >> 7u & 0xfffffffeu;
E_1004692a:
        eax = esi;
    }
E_1004692c:
    XI_GLOBAL(uint8_t, 0x1047bc0fu) = (uint8_t)((uint8_t)eax);
;
    goto L_100469b6;
L_100468e7: ;
E_100468e7:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x13u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t21), 0x13u, 5u);
    t23 = (*out_ecx);
    ecx = t23;
E_100468ff:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(2u));
    loc_e8 = 2u;
    goto L_10046901;
L_10046936: ;
E_10046936:
    if ((uint8_t)ecx == 0x62u)
    {
E_1004693b:
        XI_GLOBAL(uint8_t, 0x1047bc0fu) = (uint8_t)((uint8_t)(ecx >> 8u));
;
        eax = (uint8_t)(ecx >> 8u);
    }
L_10046944: ;
E_10046944:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    *out_esi = esi;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    t19 = pnx_gcall(0x10046550u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1004694d:
    goto L_100469b6;
L_1004694f: ;
E_1004694f:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x13u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), 0x13u, 5u);
    t14 = (*out_ecx);
    ecx = t14;
E_10046967:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x14u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t15));
    *out_eax = t15;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t15), 0x14u, 2u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1004697f:
    xi_st8(pnx_sp0 + (-213), (uint8_t)(1u));
    goto L_100469b6;
L_10046986: ;
E_10046986:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(5u));
    loc_e8 = 5u;
    goto L_10046988;
L_10046c45: ;
E_10046c45:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    loc_ec = 0u;
    goto L_10046c4e;
L_10046cf7: ;
E_10046cf7:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-232)));
    (XiZone_fn_10188b70(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-208)), (uint32_t)(uintptr_t)(pnx_sp0 + (-104)), ebx, edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_10046d0f;
L_10047016: ;
E_10047016:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    loc_e8 = 0u;
    goto L_10047018;
L_1004718d: ;
E_1004718d:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212));
    loc_e8 = 0u;
    goto L_10047196;
    return eax;
}
