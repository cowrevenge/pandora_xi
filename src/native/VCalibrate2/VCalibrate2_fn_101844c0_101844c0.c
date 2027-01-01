/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101844c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_101844c0_101844c0.h"
#include "KO_ClearFakePointLight_10178760.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "XiZone_fn_10188b70_10188b70.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_101844c0(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_100;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_dc;
    uint32_t loc_e4;
    uint32_t loc_ec;
    uint32_t loc_f0;
    uint32_t loc_f4;
    uint32_t loc_f8;
    uint32_t loc_fc;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t11;
    uint32_t t12;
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
    switch (pnx_entry)
    {
    case 0x101844deu: eax = (*out_eax); self = XI_CAST(struct VCalibrate2 *, (*out_ecx)); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-252)); in_esi = xi_ld32(pnx_sp0 + (-248)); in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-252)); *out_esi = xi_ld32(pnx_sp0 + (-248)); goto E_101844de;
    case 0x101844efu: eax = (*out_eax); self = XI_CAST(struct VCalibrate2 *, (*out_ecx)); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-252)); in_esi = xi_ld32(pnx_sp0 + (-248)); in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); loc_dc = xi_ld32(pnx_sp0 + (-220)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-252)); *out_esi = xi_ld32(pnx_sp0 + (-248)); goto E_101844ef;
    case 0x101844f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101844f9;
    case 0x10184503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_dc = xi_ld32(pnx_sp0 + (-220)); goto E_10184503;
    case 0x1018451du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018451d;
    case 0x10184533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10184533;
    case 0x10184535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_dc = xi_ld32(pnx_sp0 + (-220)); goto E_10184535;
    case 0x10184550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_dc = xi_ld32(pnx_sp0 + (-220)); goto E_10184550;
    case 0x10184569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184569;
    case 0x1018458au: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018458a;
    case 0x10184598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10184598;
    case 0x101845afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101845af;
    case 0x101845c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101845c9;
    case 0x101845e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101845e4;
    case 0x101845ecu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101845ec;
    case 0x101845f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101845f6;
    case 0x1018460du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_1018460d;
    case 0x10184613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184613;
    case 0x10184627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184627;
    case 0x1018463bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018463b;
    case 0x10184659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184659;
    case 0x10184675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184675;
    case 0x1018468bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018468b;
    case 0x1018469eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018469e;
    case 0x101846b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101846b1;
    case 0x101846c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101846c6;
    case 0x101846cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101846cf;
    case 0x101846dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101846dc;
    case 0x101846e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101846e1;
    case 0x101846f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101846f4;
    case 0x1018470du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018470d;
    case 0x10184725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184725;
    case 0x1018473du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_1018473d;
    case 0x10184754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184754;
    case 0x1018476cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018476c;
    case 0x10184784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184784;
    case 0x1018479cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018479c;
    case 0x101847b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101847b4;
    case 0x101847ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101847cc;
    case 0x101847e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101847e4;
    case 0x101847fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101847fc;
    case 0x10184814u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184814;
    case 0x1018482cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018482c;
    case 0x10184844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184844;
    case 0x1018485cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018485c;
    case 0x10184874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184874;
    case 0x1018488cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018488c;
    case 0x101848a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101848a4;
    case 0x101848bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101848bc;
    case 0x101848c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101848c8;
    case 0x101848e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101848e0;
    case 0x101848fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_101848fa;
    case 0x10184905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184905;
    case 0x1018491bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018491b;
    case 0x1018492cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018492c;
    case 0x1018493au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018493a;
    case 0x1018494du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018494d;
    case 0x10184962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184962;
    case 0x10184978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184978;
    case 0x10184985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184985;
    case 0x1018498au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018498a;
    case 0x1018498eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1018498e;
    case 0x10184995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10184995;
    case 0x101849abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101849ab;
    case 0x101849c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101849c1;
    case 0x101849d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101849d6;
    case 0x101849dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101849da;
    case 0x101849dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101849dc;
    case 0x101849e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101849e5;
    case 0x10184a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184a03;
    case 0x10184a0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184a0e;
    case 0x10184a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_10184a21;
    case 0x10184a36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_10184a36;
    case 0x10184a39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_10184a39;
    case 0x10184a44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_10184a44;
    case 0x10184a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184a56;
    case 0x10184a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184a71;
    case 0x10184a89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184a89;
    case 0x10184aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184aa1;
    case 0x10184ab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184ab9;
    case 0x10184ac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184ac5;
    case 0x10184acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184acf;
    case 0x10184adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184adb;
    case 0x10184aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184aee;
    case 0x10184af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184af2;
    case 0x10184af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184af4;
    case 0x10184affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184aff;
    case 0x10184b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184b05;
    case 0x10184b0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184b0c;
    case 0x10184b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184b10;
    case 0x10184b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184b13;
    case 0x10184b28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184b28;
    case 0x10184b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184b2a;
    case 0x10184b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184b3f;
    case 0x10184b58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10184b58;
    case 0x10184b6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10184b6d;
    case 0x10184b88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10184b88;
    case 0x10184b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_10184b9d;
    case 0x10184bb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_10184bb6;
    case 0x10184bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_10184bcd;
    case 0x10184be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184be6;
    case 0x10184bffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184bff;
    case 0x10184c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184c15;
    case 0x10184c2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184c2b;
    case 0x10184c41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184c41;
    case 0x10184c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_10184c49;
    case 0x10184c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_10184c64;
    default: break;
    }

    xi_st32(pnx_sp0 + (-240), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) == 0u)
    {
        loc_f0 = in_ebx;
        loc_f4 = in_ebp;
        loc_f8 = in_esi;
        loc_fc = in_edi;
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u));
    E_101844de: ;
        xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
        if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
        {
            loc_f0 = in_ebx;
            loc_f4 = in_ebp;
            loc_f8 = in_esi;
            loc_fc = in_edi;
            loc_dc = 0u;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
    E_101844ef: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(0x31305f6cu));
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); t1 = (KO_ClearFakePointLight(0x31305f6cu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            eax = t1;
    E_101844f9: ;
            xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
            if (eax == 0u)
            {
                loc_dc = eax;
    E_10184535: ;
                xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
                t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b0u));
                xi_st32(pnx_sp0 + (-260), (uint32_t)(t6));
                t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                xi_st32(pnx_sp0 + (-264), (uint32_t)(t7));
                pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xb8u)), 0x12u, 0u, t6, 0u, 3u, t7, t6, 0u);
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_f4 = xi_ld32(pnx_sp0 + (-244));
                loc_f8 = xi_ld32(pnx_sp0 + (-248));
                loc_fc = xi_ld32(pnx_sp0 + (-252));
                loc_dc = xi_ld32(pnx_sp0 + (-220));
            }
            else
            {
                edi = eax;
                loc_dc = eax;
    E_10184503: ;
                xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
                t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b0u));
                xi_st32(pnx_sp0 + (-260), (uint32_t)(t2));
                t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                xi_st32(pnx_sp0 + (-264), (uint32_t)(t3));
                *out_edx = t2;
                pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3)) + 0xb8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t3)), 0u, 3u, t3, t2, 1u);
                t4 = (*out_edx);
                edx = t4;
    E_1018451d: ;
                xi_st32(pnx_sp0 + (-256), (uint32_t)(edi + 8u));
                t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b0u));
                xi_st32(pnx_sp0 + (-260), (uint32_t)(t5));
                KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t5, edi + 8u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x108u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
    E_10184533: ;
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_f4 = xi_ld32(pnx_sp0 + (-244));
                loc_f8 = xi_ld32(pnx_sp0 + (-248));
                loc_fc = xi_ld32(pnx_sp0 + (-252));
                loc_dc = xi_ld32(pnx_sp0 + (-220));
            }
        }
    E_10184550: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x89u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t8));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t9 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t8)), 0u, 3u, t8, 0x89u, 1u);
        t10 = (*out_edx);
        edx = t10;
    E_10184569: ;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-208));
        eax = 0u;
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a4u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    E_101845ec: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-208))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-208));
            t17 = XiZone_XiZone_GetDirLight(XI_CAST(struct XiZone *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-208)), 0u, 0u, (pnx_sp0_src - 0x10cu), &pnx_callee_eax);
            eax = t17;
    E_101845f6: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-208))));
            t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a8u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(t18));
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t18, (uint32_t)(pnx_sp0_src + (uint32_t)(-208)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x108u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
    E_1018460d: ;
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a8u));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    E_1018458a: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
            xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-208))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-208));
            t11 = XiZone_fn_10188b70(XI_CAST(struct XiZone *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-208)), (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x108u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            eax = t11;
    E_10184598: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-208))));
            t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a8u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(t12));
            *out_edx = t12;
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t12, (uint32_t)(pnx_sp0_src + (uint32_t)(-208)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x108u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
            t13 = (*out_edx);
            edx = t13;
    E_101845af: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
            t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394acu));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(t14));
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t14, (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x108u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
    E_101845c9: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
            t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a8u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(t15));
            t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t16));
            pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16)) + 0xb8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t16)), 0u, 3u, t16, t15, 1u);
    E_101845e4: ;
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394acu));
        }
    E_10184613: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(edx));
        t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t19));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19)) + 0xb8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t19)), 0u, 3u, t19, edx, 1u);
        t20 = (*out_edx);
        edx = t20;
    E_10184627: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-232))));
        XiZone_XiZone_GetAmbient(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-232)), 0u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0x10cu));
    E_1018463b: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-224))));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-212))));
        xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
        XiZone_XiZone_GetFog(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), (uint32_t)(pnx_sp0_src + (uint32_t)(-212)), (uint32_t)(pnx_sp0_src + (uint32_t)(-224)), (pnx_sp0_src - 0x114u));
    E_10184659: ;
        t21 = xi_ld32(pnx_sp0 + (-232));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x8bu));
        t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t22));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xc8u)), 0x12u, 0u, t21, 0u, 3u, t22, 0x8bu, t21);
    E_10184675: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x1cu));
        t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t23));
        t24 = xi_ld32(XI_PTR(unsigned char *, t23));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, t24 + 0xc8u)), 0x12u, 0u, t24, 0u, 3u, t23, 0x1cu, 1u);
        t25 = (*out_ecx);
        ecx = t25;
    E_1018468b: ;
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x92du)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x92du));
            goto L_1018492c;
        }
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x92du));
    E_1018469e: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x8cu));
        t26 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t26));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t26));
        t27 = xi_ld32(XI_PTR(unsigned char *, t26));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, t27 + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, t26, 0x8cu, 0u);
        t28 = (*out_edx);
        edx = t28;
    E_101846b1: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x23u));
        t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t29));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t29)), 0u, 3u, t29, 0x23u, 3u);
    E_101846c6: ;
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_101846cf: ;
    E_101846cf: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x30u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x30u, 0u);
L_101846dc: ;
    E_101846dc: ;
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_101846e1: ;
    E_101846e1: ;
        t37 = xi_ld32(pnx_sp0 + (-216));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x22u));
        t38 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t38));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)))) + 0xc8u)), 0x12u, 0u, t37, 0u, 3u, t38, 0x22u, t37);
    E_101846f4: ;
        t39 = xi_ld32(pnx_sp0 + (-224));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x24u));
        t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t40));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 3u, t40, 0x24u, t39);
    E_1018470d: ;
        t41 = xi_ld32(pnx_sp0 + (-212));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x25u));
        t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t42));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t42)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t42)), 0u, 3u, t42, 0x25u, t41);
    E_10184725: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x3913cu));
        t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t43));
        *out_edx = (uint32_t)(uintptr_t)(self) + 0x3913cu;
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t43)) + 0xa8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t43)), 0u, 2u, t43, (uint32_t)(uintptr_t)(self) + 0x3913cu);
        t44 = (*out_edx);
        edx = t44;
    E_1018473d: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t45));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t45)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t45)), 0u, 4u, t45, 0u, 0x11u, 1u);
    E_10184754: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t46 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t46));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t46)), 0u, 4u, t46, 0u, 0x10u, 2u);
    E_1018476c: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t47));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t47)), 0u, 4u, t47, 0u, 1u, 5u);
    E_10184784: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t48));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t48)), 0u, 4u, t48, 0u, 2u, 2u);
    E_1018479c: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t49));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t49)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t49)), 0u, 4u, t49, 0u, 3u, 1u);
    E_101847b4: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t50));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t50)), 0u, 4u, t50, 0u, 4u, 6u);
    E_101847cc: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t51));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t51, 0u, 5u, 2u);
    E_101847e4: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t52));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t52)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t52)), 0u, 4u, t52, 0u, 6u, 1u);
    E_101847fc: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(1u));
        t53 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t53));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t53)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t53)), 0u, 4u, t53, 1u, 4u, 1u);
    E_10184814: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(1u));
        t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t54));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t54)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t54)), 0u, 4u, t54, 1u, 1u, 1u);
    E_1018482c: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(2u));
        t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t55));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t55)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t55)), 0u, 4u, t55, 2u, 1u, 1u);
    E_10184844: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(2u));
        t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t56));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t56)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t56)), 0u, 4u, t56, 2u, 4u, 1u);
    E_1018485c: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t57));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t57)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t57)), 0u, 4u, t57, 0u, 0xdu, 1u);
    E_10184874: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t58));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t58)), 0u, 4u, t58, 0u, 0xeu, 1u);
    E_1018488c: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(1u));
        t59 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t59));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t59)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t59)), 0u, 4u, t59, 1u, 0xdu, 3u);
    E_101848a4: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(1u));
        t60 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t60));
        *out_eax = t60;
        t61 = xi_ld32(XI_PTR(unsigned char *, t60));
        t62 = pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, t61 + 0xfcu)), 0x12u, 0u, t61, 0u, 4u, t60, 1u, 0xeu, 3u);
        t63 = (*out_ecx);
        eax = t62;
        ecx = t63;
    E_101848bc: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)((XI_GLOBAL(uint32_t, 0x10632038u))));
        *out_edx = (XI_GLOBAL(uint32_t, 0x10632038u));
        t64 = (XI_GLOBAL(uint32_t, 0x10632038u));
        scenery_set_depth_bias(t64, out_ecx, out_edx);
        t65 = (*out_edx);
        edx = t65;
    E_101848c8: ;
        xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x1bu));
        t66 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t66));
        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t66)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t66)), 0u, 3u, t66, 0x1bu, 0u);
    E_101848e0: ;
        if (arg2 == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_1018498a: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0xfu));
            loc_100 = 0u;
            loc_104 = 0xfu;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_101848fa: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0xfu));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
            pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0xfu, 1u);
    E_10184905: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0x19u));
            t67 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t67));
            pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t67)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t67)), 0u, 3u, t67, 0x19u, 5u);
    E_1018491b: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(0x60u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0x18u));
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            loc_100 = 0x60u;
            loc_104 = 0x18u;
        }
    E_1018498e: ;
        xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
        pnx_gcall_at((pnx_sp0_src - 0x104u), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
    E_10184995: ;
        xi_st32(pnx_sp0 + (-264), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x13u));
        t68 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(t68));
        pnx_gcall_at((pnx_sp0_src - 0x104u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t68)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t68)), 0u, 3u, t68, 0x13u, 5u);
    E_101849ab: ;
        xi_st32(pnx_sp0 + (-264), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x14u));
        t69 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(t69));
        pnx_gcall_at((pnx_sp0_src - 0x104u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t69)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t69)), 0u, 3u, t69, 0x14u, 6u);
    E_101849c1: ;
        if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xd4u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_101849da: ;
            xi_st32(pnx_sp0 + (-264), (uint32_t)(3u));
            loc_108 = 3u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_101849d6: ;
            xi_st32(pnx_sp0 + (-264), (uint32_t)(2u));
            loc_108 = 2u;
        }
    E_101849dc: ;
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t70 = pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 5u, eax, 0x16u, loc_108, xi_ld32(pnx_sp0 + (-260)), xi_ld32(pnx_sp0 + (-256)));
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    E_101849e5: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39120u), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(arg1 + 0x40u));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x100u));
        KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, arg1 + 0x40u, out_ecx, out_edx);
    E_10184a03: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x60u)) == 0u)
        {
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_f4 = xi_ld32(pnx_sp0 + (-244));
            loc_f8 = xi_ld32(pnx_sp0 + (-248));
            loc_fc = xi_ld32(pnx_sp0 + (-252));
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, ebp + 0x60u));
    E_10184a0e: ;
            xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x44u)) <= 0) goto L_10184bcd;
            loc_e4 = 0u;
L_10184a21: ;
    E_10184a21: ;
            xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi)) > 0)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
    E_10184a36: ;
                esi = esi + 4u;
                loc_ec = 0u;
L_10184a39: ;
    E_10184a39: ;
                if (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    E_10184a44: ;
                    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-208))));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
                    KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-208)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x108u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
    E_10184a56: ;
                    t72 = xi_ld32(pnx_sp0 + (-232));
                    xi_st32(pnx_sp0 + (-256), (uint32_t)(t72));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x8bu));
                    t73 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                    xi_st32(pnx_sp0 + (-264), (uint32_t)(t73));
                    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t73)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t73)), 0u, 3u, t73, 0x8bu, t72);
    E_10184a71: ;
                    t74 = xi_ld32(pnx_sp0 + (-216));
                    xi_st32(pnx_sp0 + (-256), (uint32_t)(t74));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x22u));
                    t75 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                    xi_st32(pnx_sp0 + (-264), (uint32_t)(t75));
                    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t75)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t75)), 0u, 3u, t75, 0x22u, t74);
    E_10184a89: ;
                    t76 = xi_ld32(pnx_sp0 + (-224));
                    xi_st32(pnx_sp0 + (-256), (uint32_t)(t76));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x24u));
                    t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                    xi_st32(pnx_sp0 + (-264), (uint32_t)(t77));
                    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t77)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t77)), 0u, 3u, t77, 0x24u, t76);
    E_10184aa1: ;
                    t78 = xi_ld32(pnx_sp0 + (-212));
                    xi_st32(pnx_sp0 + (-256), (uint32_t)(t78));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x25u));
                    t79 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                    xi_st32(pnx_sp0 + (-264), (uint32_t)(t79));
                    *out_edx = t78;
                    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t79)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t79)), 0u, 3u, t79, 0x25u, t78);
                    t80 = (*out_edx);
                    edx = t80;
    E_10184ab9: ;
                    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39120u)))
                    {
                        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u));
    E_10184ac5: ;
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39120u), (uint32_t)(eax));
                        if (eax == 0u)
                        {
    E_10184adb: ;
                            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390fcu)) == 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_10184af2: ;
                                xi_st32(pnx_sp0 + (-256), (uint32_t)(3u));
                                loc_100 = 3u;
                            }
                            else
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_10184aee: ;
                                xi_st32(pnx_sp0 + (-256), (uint32_t)(2u));
                                loc_100 = 2u;
                            }
                        }
                        else
                        {
    E_10184acf: ;
                            xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                            loc_100 = 1u;
                        }
    E_10184af4: ;
                        xi_st32(pnx_sp0 + (-260), (uint32_t)(0x16u));
                        xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
                        *out_edx = edx;
                        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x16u, loc_100);
                        t81 = (*out_edx);
                        edx = t81;
                    }
    E_10184aff: ;
                    if (xi_ld32(XI_PTR(unsigned char *, esi)) == 0u)
                    {
    E_10184b2a: ;
                        xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
                        t83 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                        xi_st32(pnx_sp0 + (-264), (uint32_t)(t83));
                        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t83)) + 0xf4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t83)), 0u, 3u, t83, 0u, 0u);
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi));
    E_10184b05: ;
                        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x40u)) == 0u)
                        {
    E_10184b10: ;
                            eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
                        }
                        else
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
    E_10184b0c: ;
                            eax = ecx;
                        }
    E_10184b13: ;
                        xi_st32(pnx_sp0 + (-256), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
                        t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                        xi_st32(pnx_sp0 + (-264), (uint32_t)(t82));
                        pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t82)) + 0xf4u)), 0x12u, 0u, t82, 0u, 3u, t82, 0u, eax);
    E_10184b28: ;
                    }
    E_10184b3f: ;
                    t84 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x1cu));
                    xi_st32(pnx_sp0 + (-256), (uint32_t)(t84));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x1bu));
                    t85 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                    xi_st32(pnx_sp0 + (-264), (uint32_t)(t85));
                    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 3u, t85, 0x1bu, t84);
    E_10184b58: ;
                    t86 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u));
                    xi_st32(pnx_sp0 + (-256), (uint32_t)(t86));
                    t87 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(t87));
                    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t87)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t87)), 0u, 2u, t87, t86);
    E_10184b6d: ;
                    t88 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
                    xi_st32(pnx_sp0 + (-256), (uint32_t)(t88));
                    t89 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(t89));
                    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
                    t90 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                    xi_st32(pnx_sp0 + (-268), (uint32_t)(t90));
                    *out_edx = t89;
                    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t90)) + 0x14cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t90)), 0u, 4u, t90, 0u, t89, t88);
                    t91 = (*out_edx);
                    edx = t91;
    E_10184b88: ;
                    t92 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
                    xi_st32(pnx_sp0 + (-256), (uint32_t)(t92));
                    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
                    t93 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x2cu));
                    xi_st32(pnx_sp0 + (-264), (uint32_t)(t93));
                    *out_ebx = (uint32_t)(uintptr_t)(self);
                    KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t93, 0u, t92, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10cu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
                    loc_e4 = xi_ld32(pnx_sp0 + (-228));
                    loc_ec = xi_ld32(pnx_sp0 + (-236));
                }
    E_10184b9d: ;
                xi_st32(pnx_sp0 + (-236), (uint32_t)(loc_ec + 1u));
                if ((int32_t)(loc_ec + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi)))
                {
                    esi = esi + 0xc0u;
                    loc_ec = loc_ec + 1u;
                    goto L_10184a39;
                }
            }
    E_10184bb6: ;
            xi_st32(pnx_sp0 + (-228), (uint32_t)(loc_e4 + 1u));
            if ((int32_t)(loc_e4 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x44u)))
            {
                edi = edi + 0x24u;
                loc_e4 = loc_e4 + 1u;
                goto L_10184a21;
            }
L_10184bcd: ;
    E_10184bcd: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0x8bu));
            t94 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t94));
            pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t94)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t94)), 0u, 3u, t94, 0x8bu, 0u);
    E_10184be6: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0x89u));
            t95 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t95));
            pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t95)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t95)), 0u, 3u, t95, 0x89u, 1u);
    E_10184bff: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0x1bu));
            t96 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t96));
            pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t96)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t96)), 0u, 3u, t96, 0x1bu, 0u);
    E_10184c15: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0xfu));
            t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t97));
            pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t97)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t97)), 0u, 3u, t97, 0xfu, 1u);
    E_10184c2b: ;
            xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(0x16u));
            t98 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t98));
            pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t98)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t98)), 0u, 3u, t98, 0x16u, 1u);
    E_10184c41: ;
            if (xi_ld32(pnx_sp0 + (-220)) == 0u)
            {
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_f4 = xi_ld32(pnx_sp0 + (-244));
                loc_f8 = xi_ld32(pnx_sp0 + (-248));
                loc_fc = xi_ld32(pnx_sp0 + (-252));
            }
            else
            {
    E_10184c49: ;
                xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
                t99 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b0u));
                xi_st32(pnx_sp0 + (-260), (uint32_t)(t99));
                t100 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                xi_st32(pnx_sp0 + (-264), (uint32_t)(t100));
                pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t100)) + 0xb8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t100)), 0u, 3u, t100, t99, 0u);
                loc_f0 = xi_ld32(pnx_sp0 + (-240));
                loc_f4 = xi_ld32(pnx_sp0 + (-244));
                loc_f8 = xi_ld32(pnx_sp0 + (-248));
                loc_fc = xi_ld32(pnx_sp0 + (-252));
            }
        }
    }
    E_10184c64: ;
    *out_ebx = loc_f0;
    *out_esi = loc_f8;
    *out_edi = loc_fc;
    *out_ebp = loc_f4;
    return;
L_1018492c: ;
    E_1018492c: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x92eu)) == 0u) goto L_101846e1;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0x92eu));
    E_1018493a: ;
    xi_st32(pnx_sp0 + (-256), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x8cu));
    t30 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t30));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, t30));
    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, t31 + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, t30, 0x8cu, 3u);
    t32 = (*out_edx);
    edx = t32;
    E_1018494d: ;
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x23u));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t33));
    *out_edx = edx;
    t34 = xi_ld32(XI_PTR(unsigned char *, t33));
    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, t34 + 0xc8u)), 0x12u, 0u, t34, 0u, 3u, t33, 0x23u, 0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    ecx = t35;
    edx = t36;
    E_10184962: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x92fu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        goto L_101846cf;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x92fu));
    E_10184978: ;
    xi_st32(pnx_sp0 + (-256), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0xfcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x30u, 1u);
    E_10184985: ;
    goto L_101846dc;
    return;
}
