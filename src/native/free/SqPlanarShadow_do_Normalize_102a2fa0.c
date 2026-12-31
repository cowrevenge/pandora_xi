/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqPlanarShadow_do_Normalize_102a2fa0.h"
#include "SqVec_Normalize_10274910.h"
#include "SqgxContext_SetPerspective_10283c30.h"
#include "StAvatarControlCameraUpdate_do_CrossProduct_1027ad10.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxTextureStencilClear_10282030.h"
#include "sqrdCamera_Apply_10291200.h"
#include "sqsnShadowVolumeSetPass_10297ce0.h"

uint32_t SqPlanarShadow_do_Normalize(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xe8u;
double d11;
    double d12;
    double d13;
    double d14;
    double d26;
    double d45;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_2c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_ac;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x102a3076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebp = xi_ld32(pnx_sp0 + (-180)); in_ebx = xi_ld32(pnx_sp0 + (-176)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_2c = xi_ld32(pnx_sp0 + (-44)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-176)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_102a3076;
    case 0x102a30aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebp = xi_ld32(pnx_sp0 + (-180)); in_ebx = xi_ld32(pnx_sp0 + (-176)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_2c = xi_ld32(pnx_sp0 + (-44)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-176)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_102a30aa;
    case 0x102a30bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebp = xi_ld32(pnx_sp0 + (-180)); in_ebx = xi_ld32(pnx_sp0 + (-176)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_2c = xi_ld32(pnx_sp0 + (-44)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-176)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_102a30bf;
    case 0x102a30eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a30ea;
    case 0x102a310du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a310d;
    case 0x102a3122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a3122;
    case 0x102a3138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_102a3138;
    case 0x102a315du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_102a315d;
    case 0x102a318eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_102a318e;
    case 0x102a3198u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a3198;
    case 0x102a31b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a31b8;
    case 0x102a31c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a31c4;
    case 0x102a31d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a31d2;
    case 0x102a31d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_102a31d5;
    case 0x102a31e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_102a31e2;
    case 0x102a31e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_102a31e4;
    case 0x102a31f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a31f1;
    case 0x102a320au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a320a;
    case 0x102a3222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_102a3222;
    case 0x102a3235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_102a3235;
    case 0x102a3242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a3242;
    case 0x102a324au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a324a;
    case 0x102a325au: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_102a325a;
    case 0x102a3264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a3264;
    case 0x102a3284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a3284;
    case 0x102a3295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a3295;
    case 0x102a329cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a329c;
    case 0x102a32a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a32a2;
    case 0x102a32a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102a32a8;
    case 0x102a32b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_102a32b6;
    case 0x102a32ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a32eb;
    case 0x102a32fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a32fd;
    case 0x102a3310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_102a3310;
    case 0x102a3317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a3317;
    case 0x102a3324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a3324;
    case 0x102a332cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a332c;
    case 0x102a333fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a333f;
    default: break;
    }
E_102a2fa0:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) * 0xcu;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (688));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (692));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (4))) + (44));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)))) * 0xcu))) + (48)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)))) * 0xcu + 4u));
        ebp = arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
        loc_9c = t1;
        loc_90 = t2;
        loc_94 = t3;
        loc_2c = t4;
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (4))) + (28));
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (4))) + (12));
E_102a30aa:
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (44));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t10));
        eax = t10;
        edx = t9;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)))) * 0xcu))) + (48));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)))) * 0xcu + 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64)))) * 0xcu));
        ebp = arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
        loc_9c = t1;
        loc_90 = t2;
        loc_94 = t3;
        loc_2c = t4;
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (4))) + (28));
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (4))) + (12));
E_102a3076:
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) * (double)(XI_GLOBAL(float, 0x10329cecu))) + x0);
        xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d5));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (24)) * (double)(XI_GLOBAL(float, 0x10329cecu))) + x1);
        xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d6));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40)) * (double)(XI_GLOBAL(float, 0x10329cecu))) + cow_bits2f(loc_2c));
        xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d7));
    }
E_102a30bf:
    d11 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(pnx_sp0 + (-168)));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d11));
    d12 = xi_fr(pnx_fcw, x1 - (double)xi_ldf32(pnx_sp0 + (-164)));
    xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d12));
    d13 = xi_fr(pnx_fcw, cow_bits2f(loc_2c) - (double)xi_ldf32(pnx_sp0 + (-160)));
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d13));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    *out_eax = (SqVec_Normalize((uint32_t)(pnx_sp0_src + (uint32_t)(-140)), edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    d14 = xi_fpop(pnx_st, pnx_top);
    x0 = d14;
E_102a30ea:
    xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x40490fdbu));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
    pnx_esp = pnx_sp0_src - 0xc0u;
    *out_eax = (StAvatarControlCameraUpdate_do_CrossProduct(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), 0x40490fdbu, esi, in_fswx, edi, (pnx_esp - 0x14u), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), 0x40490fdbu, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t15 = (*out_ecx);
    ecx = t15;
E_102a310d:
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    pnx_esp = pnx_sp0_src - 0xa8u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x1027a9f0u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))), 0x40490fdbu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))));
E_102a3122:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(3u));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    loc_98 = 3u;
L_102a3138: ;
E_102a3138:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-152)) - 1u;
    t19 = xi_ld32(pnx_sp0 + (-152));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t18));
    if (t19 != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx + 0xcu;
        loc_98 = t18;
        goto L_102a3138;
    }
E_102a315d:
    t20 = xi_ld32(pnx_sp0 + (-168));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t20));
    t21 = xi_ld32(pnx_sp0 + (-164));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t21));
    t22 = xi_ld32(pnx_sp0 + (-160));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    if (arg3 == 0u)
    {
        ecx = t21;
        goto L_102a325a;
    }
    ecx = t21;
    edx = t22;
E_102a318e:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t23 = (sqgxMatrixCamera((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_102a3198:
    t25 = xi_ld32(pnx_sp0 + (-172));
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-172)) * (double)(XI_GLOBAL(float, 0x1032a1a8u)));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t25));
    xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d26));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f800000u));
    *out_eax = eax;
    *out_ecx = t25;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t27 = (SqgxContext_SetPerspective(0x3f800000u, 0x3f800000u, cow_f2bits((double)(float)d26), t25, pnx_st, pnx_top, 0u), 0u);
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
E_102a31b8:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-208), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t29 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    pnx_esp = pnx_sp0_src - 0xa8u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x1028f610u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t29), 1u, 0x3f800000u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    ecx = t30;
    edx = t31;
E_102a31c4:
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) > 0)
    {
E_102a31d2:
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        ebx = 0u;
        loc_ac = 0u;
L_102a31d5: ;
E_102a31d5:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + ecx + 4u)) > 0)
        {
            eax = ebx + ecx;
            edx = xi_ld32(XI_PTR(unsigned char *, ebx + ecx + 4u));
E_102a31e2:
            ebp = 0u;
            edi = 0u;
L_102a31e4: ;
E_102a31e4:
            t32 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (40)) + 4u));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(t32));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
            *out_eax = (sqgxMatrixShape(t32, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102a31f1:
            t33 = xi_ld32(pnx_sp0 + (-156));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(t33));
            t34 = edi + xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(t34));
            t35 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u)) + 0x18u));
            xi_st32(pnx_sp0 + (-204), (uint32_t)(t35));
            pnx_esp = pnx_sp0_src - 0xc8u;
            *out_eax = pnx_gcall_at(pnx_esp, 0x102a1f40u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t35));
E_102a320a:
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u)))
            {
                eax = ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
                edx = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u));
                ebp = ebp + 1u;
                edi = edi + 0x90u;
                loc_ac = xi_ld32(pnx_sp0 + (-172));
                goto L_102a31e4;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
            loc_ac = xi_ld32(pnx_sp0 + (-172));
        }
E_102a3222:
        xi_st32(pnx_sp0 + (-172), (uint32_t)(loc_ac + 1u));
        if ((int32_t)(loc_ac + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
        {
            ebx = ebx + 0x2cu;
            loc_ac = loc_ac + 1u;
            goto L_102a31d5;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    }
E_102a3235:
    t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-156))) + (4));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t36));
    *out_eax = t36;
    *out_edx = edx;
    t37 = xi_ld32(pnx_sp0 + (-156));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t38 = (sqgxMatrixCamera(t36, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    esi = t37;
E_102a3242:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-196), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xc0u;
    t40 = (sqrdCamera_Apply(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_102a324a:
    *out_ebx = xi_ld32(pnx_sp0 + (-176));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    *out_ebp = xi_ld32(pnx_sp0 + (-180));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a325a: ;
E_102a325a:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    *out_eax = (sqgxMatrixCamera((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    ecx = t42;
    edx = t43;
E_102a3264:
    t44 = xi_ld32(pnx_sp0 + (-172));
    d45 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-172)) * (double)(XI_GLOBAL(float, 0x1032a1a8u)));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d45));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f800000u));
    *out_eax = t44;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    t46 = (SqgxContext_SetPerspective(0x3f800000u, 0x3f800000u, cow_f2bits((double)(float)d45), t44, pnx_st, pnx_top, 0u), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_102a3284:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x98u;
    t49 = pnx_gcall_at(pnx_esp, 0x10283a30u, 0x0u, 0u, 0u, 0u, 16u, 0u, 0u, 0x3f800000u, 0x3f800000u, 0x3f800000u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_102a3295:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xd8u;
    t52 = (sqgxContext_SelectShaderMode(0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102a329c:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xe0u;
    t55 = (sqgxTextureStencilClear(0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a32a2:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0xe4u;
    *out_eax = (sqsnShadowVolumeSetPass(0u, XI_CAST(unsigned char *, ecx), 0u, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    ecx = t58;
    edx = t59;
E_102a32a8:
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        loc_ac = 0u;
        goto L_102a3310;
    }
    loc_ac = 0u;
L_102a32b6: ;
E_102a32b6:
    t60 = xi_ld32(XI_PTR(unsigned char *, loc_ac * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (8))));
    t61 = xi_ld32(XI_PTR(unsigned char *, (t60 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)t60 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u)) + 4u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t61));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    *out_eax = (sqgxMatrixShape(t61, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    ebx = (t60 & 0x7fffu) * 0x90u;
    edi = (uint32_t)((int32_t)t60 >> 0x10u) * 0x2cu;
E_102a32eb:
    xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
    t62 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t62));
    *out_edx = t62;
    pnx_esp = pnx_sp0_src - 0xc4u;
    *out_eax = (sqDrawableDraw(XI_CAST(unsigned char *, t62), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t63 = (*out_edx);
    edx = t63;
E_102a32fd:
    t64 = xi_ld32(pnx_sp0 + (-172)) + 1u;
    t65 = xi_ld32(pnx_sp0 + (-172));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t64));
    if ((int32_t)(t65 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (4)))
    {
        loc_ac = t64;
        goto L_102a32b6;
    }
    eax = t64;
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    loc_ac = t64;
L_102a3310: ;
E_102a3310:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(2u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xbcu);
    *out_eax = (sqsnShadowVolumeSetPass(0u, XI_CAST(unsigned char *, ecx), 2u, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    ecx = t66;
    edx = t67;
E_102a3317:
    t68 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-156))) + (4));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t68));
    *out_eax = t68;
    *out_edx = edx;
    t69 = xi_ld32(pnx_sp0 + (-156));
    pnx_esp = pnx_sp0_src - 0xc0u;
    t70 = (sqgxMatrixCamera(t68, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
    esi = t69;
E_102a3324:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-200), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t72 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0xc4u;
    *out_eax = (sqrdCamera_Apply(t72, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t73 = (*out_ecx);
    ecx = t73;
E_102a332c:
    t74 = xi_ld32(pnx_sp0 + (-148));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t74));
    t75 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    *out_eax = t75;
    *out_edx = t74;
    pnx_esp = pnx_sp0_src - 0x98u;
    t76 = pnx_gcall_at(pnx_esp, 0x10283a30u, 0x0u, 0u, 0u, 0u, 16u, 0u, 0u, (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(t74), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))));
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_102a333f:
    *out_ebx = xi_ld32(pnx_sp0 + (-176));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    *out_ebp = xi_ld32(pnx_sp0 + (-180));
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
