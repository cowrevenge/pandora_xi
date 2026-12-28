/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10183760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10183760_10183760.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "XiZone_DrawEffectElementModel_step_ScisCheck_10182070.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_10183760(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xacu;
double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10183787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); self = XI_CAST(struct VCalibrate2 *, xi_ld32(pnx_sp0 + (-140))); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_10183787;
    case 0x101837afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101837af;
    case 0x101837b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101837b7;
    case 0x10183811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10183811;
    case 0x10183822u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10183822;
    case 0x1018382eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1018382e;
    case 0x10183831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183831;
    case 0x10183846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10183846;
    case 0x1018385du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1018385d;
    case 0x10183875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183875;
    case 0x10183880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183880;
    case 0x10183893u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183893;
    case 0x101838a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_101838a8;
    case 0x101838abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101838ab;
    case 0x101838b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101838b4;
    case 0x101838bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101838bf;
    case 0x101838c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101838c7;
    case 0x101838e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101838e9;
    case 0x101838efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101838ef;
    case 0x10183906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183906;
    case 0x1018391du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1018391d;
    case 0x10183935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183935;
    case 0x1018394du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1018394d;
    case 0x10183964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10183964;
    case 0x1018397bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1018397b;
    case 0x10183992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183992;
    case 0x101839a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101839a9;
    case 0x101839c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101839c1;
    case 0x101839d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101839d9;
    case 0x101839e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101839e1;
    case 0x101839e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101839e7;
    case 0x101839ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101839ff;
    case 0x10183a17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183a17;
    case 0x10183a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183a2f;
    case 0x10183a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183a47;
    case 0x10183a5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183a5f;
    case 0x10183a77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183a77;
    case 0x10183a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183a8f;
    case 0x10183aa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183aa7;
    case 0x10183aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183aab;
    case 0x10183abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_10183abf;
    case 0x10183ad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183ad7;
    case 0x10183aefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183aef;
    case 0x10183af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183af9;
    case 0x10183b0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183b0f;
    case 0x10183b26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183b26;
    case 0x10183b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183b2f;
    case 0x10183b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183b4b;
    case 0x10183b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10183b62;
    case 0x10183b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183b7a;
    case 0x10183b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183b92;
    case 0x10183ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10183ba9;
    case 0x10183bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183bc1;
    case 0x10183bd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10183bd6;
    case 0x10183becu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183bec;
    case 0x10183bfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183bfc;
    case 0x10183c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10183c02;
    case 0x10183c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_10183c31;
    case 0x10183c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183c46;
    case 0x10183c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183c5f;
    case 0x10183c76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183c76;
    case 0x10183c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183c7a;
    case 0x10183c92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183c92;
    case 0x10183caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183caa;
    case 0x10183cc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183cc2;
    case 0x10183cdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183cda;
    case 0x10183cf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183cf2;
    case 0x10183d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183d0a;
    case 0x10183d22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183d22;
    case 0x10183d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183d3a;
    case 0x10183d48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183d48;
    case 0x10183d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10183d53;
    case 0x10183d56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183d56;
    default: break;
    }
E_10183760:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e5cu));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
    t1 = pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e5cu));
    eax = t1;
E_10183787:
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg2 + 0x70u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
    t2 = XiZone_DrawEffectElementModel_step_ScisCheck((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), arg2 + 0x70u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101837af:
    if (eax == 0u)
    {
E_101837b7:
        esi = arg1;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        d4 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (224)));
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d4));
        d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (228)));
        xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d5));
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (232)));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x100u));
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d6));
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (236)));
        xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d7));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
        t8 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t8;
E_10183811:
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (234904)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (234904));
            ecx = xi_ld32(pnx_sp0 + (-140));
E_10183822:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-160), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065c4d0u))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x1065c4d0u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1018382e: ;
        }
E_10183831:
        t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t10));
        *out_edx = t9;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9));
        t11 = (*out_edx);
        edx = t11;
E_10183846:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t12));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0u, 0xdu, 1u);
E_1018385d:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t13));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), 0u, 0xeu, 1u);
E_10183875:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (96)) != 0u)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (96));
E_10183880:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (68)) <= 0) goto L_10183c7a;
            edi = 0xffffffffu;
            loc_88 = 0u;
L_10183893: ;
E_10183893:
            xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) > 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_101838a8:
                esi = eax + 0x28u;
                loc_84 = 0u;
L_101838ab: ;
E_101838ab:
                t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                if (t14 != 0u)
                {
E_101838b4:
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-36)) == 0u)
                    {
E_10183b26:
                        if (edi != 1u)
                        {
E_10183b2f:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(5u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t40));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t40) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), (uint32_t)(uintptr_t)(t40), 0u, 1u, 5u);
E_10183b4b:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t41));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t41) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (0))), (uint32_t)(uintptr_t)(t41), 0u, 2u, 1u);
E_10183b62:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(3u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(3u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t42));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t42) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (0))), (uint32_t)(uintptr_t)(t42), 0u, 3u, 3u);
E_10183b7a:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(6u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t43));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t43) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (0))), (uint32_t)(uintptr_t)(t43), 0u, 4u, 6u);
E_10183b92:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t44));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t44) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (0))), (uint32_t)(uintptr_t)(t44), 0u, 5u, 1u);
E_10183ba9:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(3u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(6u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t45));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t45) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (0))), (uint32_t)(uintptr_t)(t45), 0u, 6u, 3u);
E_10183bc1:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                            t46 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t46));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (0))), (uint32_t)(uintptr_t)(t46), 1u, 1u, 1u);
E_10183bd6:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                            t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t47));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (0))), (uint32_t)(uintptr_t)(t47), 1u, 4u, 1u);
                            edi = 1u;
                            loc_88 = xi_ld32(pnx_sp0 + (-136));
                            loc_84 = xi_ld32(pnx_sp0 + (-132));
                        }
E_10183bec:
                        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                        t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(t48));
                        eax = t48;
                        ecx = xi_ld32(XI_PTR(unsigned char *, t48) + (0));
                        edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                        loc_a0 = 0u;
                        loc_a8 = t48;
                    }
                    else
                    {
E_101838bf:
                        if (edi != 0u)
                        {
E_101838c7:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t15));
                            if (arg3 != 0u)
                            {
                                eax = t15;
                                ecx = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
                                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                                loc_ac = t15;
E_101839e1:
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_ac), 0u, 1u, 4u);
E_101839e7:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t26));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 0u, 2u, 2u);
E_101839ff:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t27));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (0))), (uint32_t)(uintptr_t)(t27), 0u, 3u, 1u);
E_10183a17:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(6u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t28));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), (uint32_t)(uintptr_t)(t28), 1u, 1u, 6u);
E_10183a2f:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t29));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))), (uint32_t)(uintptr_t)(t29), 1u, 2u, 1u);
E_10183a47:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t30));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t30) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (0))), (uint32_t)(uintptr_t)(t30), 1u, 3u, 3u);
E_10183a5f:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(6u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t31));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), (uint32_t)(uintptr_t)(t31), 0u, 4u, 6u);
E_10183a77:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t32));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t32) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (0))), (uint32_t)(uintptr_t)(t32), 0u, 5u, 0u);
E_10183a8f:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(6u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t33));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (0))), (uint32_t)(uintptr_t)(t33), 0u, 6u, 3u);
E_10183aa7:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
                                loc_a4 = 4u;
                                loc_a0 = 1u;
                            }
                            else
                            {
                                eax = t15;
                                ecx = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
                                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                                loc_ac = t15;
E_101838e9:
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_ac), 0u, 1u, 4u);
E_101838ef:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t16));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), (uint32_t)(uintptr_t)(t16), 0u, 2u, 2u);
E_10183906:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t17));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))), (uint32_t)(uintptr_t)(t17), 0u, 3u, 3u);
E_1018391d:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(6u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t18));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 1u, 1u, 6u);
E_10183935:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t19));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), (uint32_t)(uintptr_t)(t19), 1u, 2u, 1u);
E_1018394d:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t20));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))), (uint32_t)(uintptr_t)(t20), 1u, 3u, 0u);
E_10183964:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(5u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t21));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (0))), (uint32_t)(uintptr_t)(t21), 0u, 4u, 5u);
E_1018397b:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t22));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t22) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), (uint32_t)(uintptr_t)(t22), 0u, 5u, 2u);
E_10183992:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(6u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t23));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t23) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))), (uint32_t)(uintptr_t)(t23), 0u, 6u, 3u);
E_101839a9:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(6u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t24));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 1u, 4u, 6u);
E_101839c1:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(t25));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 1u, 5u, 1u);
E_101839d9:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(6u));
                                loc_a4 = 6u;
                                loc_a0 = 0u;
                            }
E_10183aab:
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                            t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t34));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t34) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), (uint32_t)(uintptr_t)(t34), 1u, (uint32_t)(uintptr_t)(loc_a4), (uint32_t)(uintptr_t)(loc_a0));
E_10183abf:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(2u));
                            t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t35));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t35) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (0))), (uint32_t)(uintptr_t)(t35), 2u, 1u, 1u);
E_10183ad7:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(2u));
                            t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t36));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t36) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (0))), (uint32_t)(uintptr_t)(t36), 2u, 4u, 1u);
                            edi = 0u;
                            loc_88 = xi_ld32(pnx_sp0 + (-136));
                            loc_84 = xi_ld32(pnx_sp0 + (-132));
                        }
E_10183aef:
                        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (-36))) + (64)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-36));
E_10183b0f:
                            t38 = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(t38));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                            t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(t39));
                            eax = t38;
                            ecx = xi_ld32(XI_PTR(unsigned char *, t39) + (0));
                            edx = t39;
                            loc_a0 = t38;
                            loc_a8 = t39;
                        }
                        else
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (-36))) + (64));
E_10183af9:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(ecx));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                            t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(t37));
                            eax = ecx;
                            edx = t37;
                            loc_a0 = ecx;
                            ecx = xi_ld32(XI_PTR(unsigned char *, t37) + (0));
                            loc_a8 = t37;
                        }
                    }
E_10183bfc:
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_a8), 0u, (uint32_t)(uintptr_t)(loc_a0));
E_10183c02:
                    t49 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (232776));
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (232776), (uint32_t)(t49));
                    t50 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(t50));
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-164), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                    t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-172), (uint32_t)(t51));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t51), 0u, (uint32_t)(uintptr_t)(t52), (uint32_t)(uintptr_t)(t50));
                    t53 = (*out_edx);
                    edx = t53;
E_10183c31:
                    t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(t54));
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                    t55 = xi_ld32(XI_PTR(unsigned char *, arg2) + (44));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(t55));
                    *out_ebx = ebx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                    KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t55, 0u, t54, 0u, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                    loc_88 = xi_ld32(pnx_sp0 + (-136));
                    loc_84 = xi_ld32(pnx_sp0 + (-132));
                }
E_10183c46:
                xi_st32(pnx_sp0 + (-132), (uint32_t)(loc_84 + 1u));
                if ((int32_t)(loc_84 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)))
                {
                    esi = esi + 0xc0u;
                    loc_84 = loc_84 + 1u;
                    goto L_101838ab;
                }
            }
E_10183c5f:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(loc_88 + 1u));
            if ((int32_t)(loc_88 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (68)))
            {
                ebx = ebx + 0x24u;
                loc_88 = loc_88 + 1u;
                goto L_10183893;
            }
E_10183c76:
            if (edi == 0u) goto L_10183cda;
L_10183c7a: ;
E_10183c7a:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t56));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t56) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (0))), (uint32_t)(uintptr_t)(t56), 0u, 1u, 5u);
E_10183c92:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t57));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t57) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (0))), (uint32_t)(uintptr_t)(t57), 0u, 2u, 2u);
E_10183caa:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t58));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (0))), (uint32_t)(uintptr_t)(t58), 0u, 3u, 1u);
E_10183cc2:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
            t59 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t59));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t59) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (0))), (uint32_t)(uintptr_t)(t59), 1u, 1u, 1u);
L_10183cda: ;
E_10183cda:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(6u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            t60 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t60));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t60) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (0))), (uint32_t)(uintptr_t)(t60), 0u, 4u, 6u);
E_10183cf2:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            t61 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t61));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t61) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (0))), (uint32_t)(uintptr_t)(t61), 0u, 5u, 0u);
E_10183d0a:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(6u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            t62 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t62));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t62) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (0))), (uint32_t)(uintptr_t)(t62), 0u, 6u, 2u);
E_10183d22:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
            t63 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t63));
            *out_eax = t63;
            t64 = xi_ld32(XI_PTR(unsigned char *, t63) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            t65 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t64), (uint32_t)(uintptr_t)(t63), 1u, 4u, 1u);
            t66 = (*out_ecx);
            eax = t65;
            ecx = t66;
E_10183d3a:
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (234904)) == 0u)
            {
                edx = xi_ld32(pnx_sp0 + (-140));
E_10183d48:
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-160), (uint32_t)((XI_GLOBAL(uint32_t, 0x10621c00u))));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x10621c00u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10183d53: ;
            }
        }
    }
E_10183d56:
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-152));
    *out_edi = xi_ld32(pnx_sp0 + (-156));
    *out_ebp = xi_ld32(pnx_sp0 + (-148));
    return;
}
