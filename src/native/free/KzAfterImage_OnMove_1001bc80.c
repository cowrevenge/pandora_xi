/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001bc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_OnMove_1001bc80.h"
#include "BSplineFunc_1001c8e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"
#include "KzAfb_GetVertex1_1001d000.h"
#include "KzAfb_GetVertex2_1001d050.h"
#include "KzAfterImage_KzAfterImage_push_trail_point_first_1001b990.h"
#include "KzAfterImage_KzAfterImage_push_trail_point_second_1001baf0.h"
#include "KzAfterImage_KzAfterImage_shift_trail_history_1001bbb0.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "KzObject_fn_10028140_10028140.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VertexProc_12KzAfterImageFv_native_1001c260.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiSkeletonActor_XiSkeletonActor_build_trail_matrix_100d4a20.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "project_world_to_screen_100276f0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t KzAfterImage_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d2;
    double d31;
    double d35;
    double d39;
    double d4;
    double d43;
    double d47;
    double d51;
    double d56;
    double d65;
    double d66;
    double d67;
    double d68;
    double d7;
    double d71;
    double d72;
    double d73;
    double d75;
    double d76;
    double d77;
    double d79;
    double d8;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d87;
    double d88;
    double d9;
    double d91;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_64;
    double loc_74_f;
    double loc_78_f;
    uint32_t loc_7c;
    double loc_90_f;
    uint32_t loc_94;
    double loc_94_f;
    double loc_98_f;
    uint32_t loc_9c;
    double loc_9c_f;
    uint32_t loc_a0;
    double loc_a0_f;
    uint32_t loc_a4;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t69;
    uint32_t t70;
    uint32_t t74;
    uint32_t t78;
    uint32_t t86;
    uint32_t t89;
    uint32_t t90;
    uint32_t t92;
    uint32_t t93;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x1001bc96u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1001bc96;
    case 0x1001bc9au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1001bc9a;
    case 0x1001bc9cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1001bc9c;
    case 0x1001bca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001bca1;
    case 0x1001bcd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001bcd2;
    case 0x1001bd13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001bd13;
    case 0x1001bd32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001bd32;
    case 0x1001bd3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); goto E_1001bd3c;
    case 0x1001bd43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); goto E_1001bd43;
    case 0x1001bd4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bd4b;
    case 0x1001bd5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bd5c;
    case 0x1001bd66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bd66;
    case 0x1001bd6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bd6e;
    case 0x1001bd81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bd81;
    case 0x1001bd94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bd94;
    case 0x1001bd9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bd9d;
    case 0x1001bdabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bdab;
    case 0x1001bdb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bdb9;
    case 0x1001bdc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bdc7;
    case 0x1001bdd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bdd8;
    case 0x1001bdffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1001bdff;
    case 0x1001be03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1001be03;
    case 0x1001be26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1001be26;
    case 0x1001be49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1001be49;
    case 0x1001be68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001be68;
    case 0x1001be87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001be87;
    case 0x1001bea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001bea6;
    case 0x1001bec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001bec8;
    case 0x1001beeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001beea;
    case 0x1001bf09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001bf09;
    case 0x1001bf29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bf29;
    case 0x1001bf2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bf2e;
    case 0x1001bf43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bf43;
    case 0x1001bf57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bf57;
    case 0x1001bf65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1001bf65;
    case 0x1001bf69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1001bf69;
    case 0x1001bf70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1001bf70;
    case 0x1001bf82u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1001bf82;
    case 0x1001bf87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bf87;
    case 0x1001bf8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bf8f;
    case 0x1001bf91u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_1001bf91;
    case 0x1001bf96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bf96;
    case 0x1001bf98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001bf98;
    case 0x1001bf9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); goto E_1001bf9a;
    case 0x1001bfb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bfb2;
    case 0x1001bfb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bfb9;
    case 0x1001bfc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bfc7;
    case 0x1001bfd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bfd0;
    case 0x1001bfd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001bfd3;
    case 0x1001c01cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001c01c;
    case 0x1001c076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_1001c076;
    case 0x1001c079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_1001c079;
    case 0x1001c090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_1001c090;
    case 0x1001c095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_1001c095;
    case 0x1001c0d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001c0d1;
    case 0x1001c129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1001c129;
    case 0x1001c13au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1001c13a;
    case 0x1001c155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1001c155;
    case 0x1001c172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1001c172;
    case 0x1001c176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1001c176;
    case 0x1001c1a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_1001c1a0;
    case 0x1001c1abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_1001c1ab;
    case 0x1001c1b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_1001c1b0;
    case 0x1001c1bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_1001c1bf;
    case 0x1001c1c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_1001c1c3;
    case 0x1001c1dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c1dc;
    case 0x1001c1e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c1e1;
    case 0x1001c1e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c1e8;
    case 0x1001c1f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c1f8;
    case 0x1001c1feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c1fe;
    case 0x1001c202u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c202;
    case 0x1001c20bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c20b;
    case 0x1001c20eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c20e;
    case 0x1001c221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001c221;
    case 0x1001c250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1001c250;
    default: break;
    }

    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u));
    E_1001bc9a: ;
        ebp = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u));
    E_1001bc96: ;
        ebp = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    E_1001bc9c: ;
    *out_edx = in_edx;
    CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t1 = (*out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    edx = t1;
    x0 = d2;
    E_1001bca1: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14bcu))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u)));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(ebp + 0x30u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u), (float)((float)d4));
    if ((int32_t)t3 >= (int32_t)xi_ld8(XI_PTR(unsigned char *, ebp + 0x30u)))
    {
        x0 = d4;
        goto L_1001bf98;
    }
    edi = ebp + 0x30u;
    x0 = d4;
    E_1001bcd2: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x31u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x40u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t6));
    d7 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329fd8u)) / (double)(int32_t)t5);
    xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d7));
    xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)(double)(int32_t)t6));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-164)) * (double)(float)d7) + (double)(float)(double)(int32_t)t6);
    if (!(d8 <= x0))
    {
        edx = t5;
        goto L_1001bf98;
    }
    edx = t5;
    ebx = 0u;
    loc_9c_f = (double)(float)d7;
    loc_98_f = (double)(float)(double)(int32_t)t6;
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
L_1001bd13: ;
    E_1001bd13: ;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(loc_a4 + 1u));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(loc_a4 + 1u) * loc_9c_f) + loc_98_f);
    if (d9 <= x0)
    {
        ebx = ebx + 1u;
        loc_a4 = loc_a4 + 1u;
        goto L_1001bd13;
    }
    eax = (loc_a4 + 1u & 0xffff0000u) | (uint16_t)xi_fsw(d9, x0, (*pnx_top), 1u, in_fswx);
    ebx = ebx + 1u;
    E_1001bd32: ;
    if (ebx == 0u) goto L_1001bf9a;
    E_1001bd3c: ;
    if (ebx == 1u) goto L_1001bf9a;
    ebx = ebx - 1u;
    E_1001bd43: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (*out_esi), (pnx_sp0_src - 0xb8u), &pnx_callee_eax, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    E_1001bd4b: ;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t12 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(eax + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_edx);
    edx = t13;
    ebp = eax;
    eax = t12;
    E_1001bd5c: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
        goto L_1001c250;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    E_1001bd66: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t14 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, eax + 0x24u), &pnx_callee_eax), pnx_callee_eax); }
    eax = t14;
L_1001bd6e: ;
    E_1001bd6e: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t15));
    *out_edx = t15;
    KzAfb_GetVertex1(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), (pnx_sp0_src - 0xc0u), t15, pnx_st, pnx_top, pnx_fcw);
    t16 = (*out_edx);
    edx = t16;
    E_1001bd81: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t17));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = edx;
    t18 = KzAfb_GetVertex2(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (pnx_sp0_src - 0xc0u), t17, pnx_st, pnx_top, pnx_fcw);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    E_1001bd94: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t20 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    eax = t20;
    E_1001bd9d: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    XiSkeletonActor_XiSkeletonActor_build_trail_matrix(XI_CAST(struct XiSkeletonActor *, ebp), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0xc0u), &pnx_callee_eax, out_edx);
    t21 = (*out_edx);
    edx = t21;
    E_1001bdab: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
    *out_edx = edx;
    t22 = KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0xbcu), &pnx_callee_eax, out_edx);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    E_1001bdb9: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0xbcu), &pnx_callee_eax, out_edx);
    E_1001bdc7: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    (KzAfterImage_KzAfterImage_push_trail_point_second((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))), &pnx_callee_eax), pnx_callee_eax);
    E_1001bdd8: ;
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u)) + 1u;
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu));
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(ebx - 1u));
    if ((int32_t)t26 < 3)
    {
        eax = t25;
        edx = t24;
        ebx = ebx - 1u;
    E_1001bf65: ;
        if (eax != 0u)
        {
    E_1001bf69: ;
            *out_edx = edx;
            (VertexProc_12KzAfterImageFv_native(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0xb8u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t59 = (*out_edx);
            edx = t59;
        }
    }
    else
    {
        eax = t25;
        loc_94 = ebx - 1u;
    E_1001bdff: ;
        if (eax == 0u)
        {
    E_1001be03: ;
            xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14dcu));
            xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14ccu));
            xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1470u));
            xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1440u));
            KzAfterImage_KzAfterImage_push_trail_point_first((uint32_t)(uintptr_t)(self), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x1440u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x1470u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14ccu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14dcu));
            loc_94 = xi_ld32(pnx_sp0 + (-148));
        }
    E_1001be26: ;
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x3e800000u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x3f800000u));
        ebx = 4u;
        loc_64 = 0x3f800000u;
L_1001be49: ;
    E_1001be49: ;
        t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1460u));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t27));
        t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1450u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t28));
        t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1440u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t29));
        t30 = xi_ld32(pnx_sp0 + (-164));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(t30));
        BSplineFunc((pnx_sp0_src - 0xc8u), xi_as_f32(t30), xi_as_f32(t29), xi_as_f32(t28), xi_as_f32(t27), pnx_st, pnx_top, pnx_fcw);
        d31 = xi_fpop(pnx_st, pnx_top);
        edi = t30;
        x0 = d31;
    E_1001be68: ;
        t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1464u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(t32));
        xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)x0));
        t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1454u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t33));
        t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1444u));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t34));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(edi));
        BSplineFunc((pnx_sp0_src - 0xd8u), xi_as_f32(edi), xi_as_f32(t34), xi_as_f32(t33), xi_as_f32(t32), pnx_st, pnx_top, pnx_fcw);
        d35 = xi_fpop(pnx_st, pnx_top);
        x0 = d35;
    E_1001be87: ;
        t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1468u));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t36));
        xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)x0));
        t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1458u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t37));
        t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1448u));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(edi));
        BSplineFunc((pnx_sp0_src - 0xe8u), xi_as_f32(edi), xi_as_f32(t38), xi_as_f32(t37), xi_as_f32(t36), pnx_st, pnx_top, pnx_fcw);
        d39 = xi_fpop(pnx_st, pnx_top);
        x0 = d39;
    E_1001bea6: ;
        t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1490u));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t40));
        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)x0));
        t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1480u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(t41));
        t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1470u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t42));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(edi));
        BSplineFunc((pnx_sp0_src - 0xf8u), xi_as_f32(edi), xi_as_f32(t42), xi_as_f32(t41), xi_as_f32(t40), pnx_st, pnx_top, pnx_fcw);
        d43 = xi_fpop(pnx_st, pnx_top);
        x0 = d43;
    E_1001bec8: ;
        xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)x0));
        t44 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1494u));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t44));
        t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1484u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t45));
        t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1474u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t46));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(edi));
        BSplineFunc((pnx_sp0_src - 0xc8u), xi_as_f32(edi), xi_as_f32(t46), xi_as_f32(t45), xi_as_f32(t44), pnx_st, pnx_top, pnx_fcw);
        d47 = xi_fpop(pnx_st, pnx_top);
        x0 = d47;
    E_1001beea: ;
        t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1498u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(t48));
        xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)x0));
        t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1488u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t49));
        t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1478u));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t50));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(edi));
        BSplineFunc((pnx_sp0_src - 0xd8u), xi_as_f32(edi), xi_as_f32(t50), xi_as_f32(t49), xi_as_f32(t48), pnx_st, pnx_top, pnx_fcw);
        d51 = xi_fpop(pnx_st, pnx_top);
        x0 = d51;
    E_1001bf09: ;
        xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14dcu));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14ccu));
        xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
        xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-112));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
        t52 = KzAfterImage_KzAfterImage_push_trail_point_first((uint32_t)(uintptr_t)(self), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-112))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-140))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14ccu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14dcu));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        eax = t52;
        ecx = t53;
        edx = t54;
    E_1001bf29: ;
        *out_edx = edx;
        (VertexProc_12KzAfterImageFv_native(XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0xb8u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t55 = (*out_edx);
        edx = t55;
    E_1001bf2e: ;
        d56 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-164)) + xi_ldf64(XI_PTR(unsigned char *, 0x1032a338u)));
        xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d56));
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            loc_94 = xi_ld32(pnx_sp0 + (-148));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            goto L_1001be49;
        }
    E_1001bf43: ;
        t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b4u)) - 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b4u), (uint32_t)(t57));
        *out_edx = edx;
        KzAfterImage_KzAfterImage_shift_trail_history(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
        t58 = (*out_edx);
        edx = t58;
    E_1001bf57: ;
        ebx = xi_ld32(pnx_sp0 + (-148));
        ebp = xi_ld32(pnx_sp0 + (-160));
        edi = xi_ld32(pnx_sp0 + (-144));
    }
    E_1001bf70: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u)) >= (int32_t)xi_ld8(XI_PTR(unsigned char *, edi)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u));
        goto L_1001bf91;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u));
    E_1001bf82: ;
    *out_eax = eax;
    *out_edx = edx;
    t60 = MathVector_Nop();
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
    E_1001bf87: ;
    if (ebx != 0u) goto L_1001bd6e;
    E_1001bf8f: ;
L_1001bfb9: ;
    E_1001bfb9: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu)) != 0u)
    {
    E_1001bfc7: ;
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a8u)) - 1u) >= 0)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a8u)) - 1u;
        }
        else
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a8u)) - 1u;
    E_1001bfd0: ;
            ebx = ebx + 0x50u;
        }
    E_1001bfd3: ;
        d65 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0x40u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0x540u)));
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
        xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d65));
        d66 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0x44u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0x544u)));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
        xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d66));
        d67 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0x48u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0x548u)));
        xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d67));
        sceVu0InnerProduct((uint32_t)(pnx_sp0_src + (uint32_t)(-140)), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), pnx_st, pnx_top, pnx_fcw);
        d68 = xi_fpop(pnx_st, pnx_top);
        edi = ebx * 0x10u + (uint32_t)(uintptr_t)(self);
        x0 = d68;
    E_1001c01c: ;
        t69 = xi_ld32(XI_PTR(unsigned char *, edi + 0xa4cu));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t69));
        t70 = xi_ld32(XI_PTR(unsigned char *, edi + 0xf4cu));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t70));
        d71 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
        xi_stf32(pnx_sp0 + (-152), (float)((float)d71));
        d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0xa40u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0xa48u))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0xa44u)));
        xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d72));
        d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0xf40u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0xf48u))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0xf44u)));
        xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d73));
        if ((int32_t)(ebx - 1u) >= 0)
        {
            eax = ebx * 0x10u + 0xa40u;
            ebx = ebx - 1u;
            loc_9c = t69;
            loc_7c = t70;
            loc_98_f = d71;
            loc_94_f = (double)(float)d72;
            loc_a0_f = (double)(float)d73;
        }
        else
        {
            eax = ebx * 0x10u + 0xa40u;
            ebx = ebx - 1u;
            loc_9c = t69;
            loc_7c = t70;
            loc_98_f = d71;
            loc_94_f = (double)(float)d72;
            loc_a0_f = (double)(float)d73;
    E_1001c076: ;
            ebx = ebx + 0x50u;
        }
    E_1001c079: ;
        t74 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t74));
        if ((int32_t)(t74 - 1u) <= 0)
        {
            ecx = t74;
            edx = t74 - 1u;
        }
        else
        {
            edx = t74 - 1u;
            loc_a4 = t74;
    E_1001c090: ;
            ebp = 0u;
            edi = ebx << 4u;
L_1001c095: ;
    E_1001c095: ;
            d75 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x40u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x540u)));
            xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
            xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
            xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d75));
            d76 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x44u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x544u)));
            xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d76));
            d77 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x48u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x548u)));
            xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d77));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
            t78 = sceVu0InnerProduct((uint32_t)(pnx_sp0_src + (uint32_t)(-140)), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), pnx_st, pnx_top, pnx_fcw);
            d79 = xi_fpop(pnx_st, pnx_top);
            eax = t78;
            x0 = d79;
    E_1001c0d1: ;
            d80 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf4cu));
            xi_stf32(pnx_sp0 + (-120), (float)((float)d80));
            d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa40u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa48u))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa44u)));
            xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d81));
            d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf40u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf48u))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf44u)));
            xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d82));
            if (!(xi_fr(pnx_fcw, sqrt(x0)) < (double)(XI_GLOBAL(float, 0x1032a334u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a334u)), (*pnx_top), 2u, in_fswx);
                loc_78_f = d80;
                loc_74_f = (double)(float)d81;
                loc_90_f = (double)(float)d82;
                x1 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4cu));
                x0 = xi_fr(pnx_fcw, sqrt(x0));
                goto L_1001c13a;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a334u)), (*pnx_top), 2u, in_fswx);
            loc_78_f = d80;
            loc_74_f = (double)(float)d81;
            loc_90_f = (double)(float)d82;
            x1 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4cu));
            x0 = xi_fr(pnx_fcw, sqrt(x0));
    E_1001c129: ;
            d83 = (double)xi_ldf32(pnx_sp0 + (-152));
            if (d83 < (double)(XI_GLOBAL(float, 0x1032a334u))) goto L_1001c172;
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d83, (double)(XI_GLOBAL(float, 0x1032a334u)), (*pnx_top), 2u, in_fswx);
L_1001c13a: ;
    E_1001c13a: ;
            d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_78_f + x1) + (double)xi_ldf32(pnx_sp0 + (-124))) + (double)xi_ldf32(pnx_sp0 + (-156)));
            if (d84 <= (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1001c172;
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d84, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    E_1001c155: ;
            d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_90_f + loc_74_f) + (double)xi_ldf32(pnx_sp0 + (-160))) + (double)xi_ldf32(pnx_sp0 + (-148)));
            if (!(d85 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                loc_a4 = xi_ld32(pnx_sp0 + (-164));
                goto L_1001c176;
            }
L_1001c172: ;
    E_1001c172: ;
            t86 = xi_ld32(pnx_sp0 + (-164));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t86 - 1u));
            loc_a4 = t86 - 1u;
L_1001c176: ;
    E_1001c176: ;
            xi_st32(pnx_sp0 + (-148), (uint32_t)(cow_f2bits(loc_74_f)));
            xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)x0));
            xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)x1));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(cow_f2bits(loc_78_f)));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(cow_f2bits(loc_90_f)));
            if ((int32_t)(ebx - 1u) >= 0)
            {
                eax = ebx - 1u;
                ebp = ebp + 1u;
                loc_94 = cow_f2bits(loc_74_f);
                loc_98_f = (double)(float)x0;
                loc_9c_f = (double)(float)x1;
                loc_7c = cow_f2bits(loc_78_f);
                loc_a0 = cow_f2bits(loc_90_f);
    E_1001c1ab: ;
                ebx = eax;
                edi = edi - 0x10u;
            }
            else
            {
                eax = ebx - 1u;
                ebp = ebp + 1u;
                loc_94 = cow_f2bits(loc_74_f);
                loc_98_f = (double)(float)x0;
                loc_9c_f = (double)(float)x1;
                loc_7c = cow_f2bits(loc_78_f);
                loc_a0 = cow_f2bits(loc_90_f);
    E_1001c1a0: ;
                ebx = eax + 0x50u;
                edi = edi + 0x4f0u;
            }
    E_1001c1b0: ;
            if ((int32_t)ebp < (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu)) - 1u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu)) - 1u;
                goto L_1001c095;
            }
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu)) - 1u;
    E_1001c1bf: ;
            ecx = loc_a4;
        }
    E_1001c1c3: ;
        d87 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c4u));
        d88 = (double)(XI_GLOBAL(float, 0x103295d8u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu), (uint32_t)(ecx));
        if (d87 <= d88)
        {
    E_1001c1dc: ;
            if ((int32_t)ecx <= 1)
            {
    E_1001c1e1: ;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a4u), (uint8_t)(1u));
            }
        }
    }
L_1001c1e8: ;
    E_1001c1e8: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b0u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b0u));
    E_1001c1f8: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b0u), (uint32_t)(eax));
    }
    E_1001c1fe: ;
    if (eax != 0u)
    {
    E_1001c202: ;
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a8u)) - 1u) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a8u)) - 1u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a8u)) - 1u;
    E_1001c20b: ;
            eax = eax + 0x50u;
        }
    E_1001c20e: ;
        t89 = eax * 0x10u + (uint32_t)(uintptr_t)(self) + 0x40u;
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t89));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
        *out_edx = edx;
        (project_world_to_screen((uint32_t)(pnx_sp0_src + (uint32_t)(-112)), t89, (*out_edx), (*out_esi), (pnx_sp0_src - 0xc0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t90 = (*out_edx);
        edx = t90;
    E_1001c221: ;
        d91 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-104)) * (double)xi_ldf32(pnx_sp0 + (-100)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x153cu), (uint32_t)((uint32_t)(uintptr_t)(self)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1538u), (uint32_t)(0x1001c930u));
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1530u));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1530u), (float)((float)d91));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x1530u;
        *out_edx = edx;
        t92 = (CXiSkeletonActor_do_IsFloatClassAccepted(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bc94u))), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0xbcu), xi_ld32(pnx_sp0 + (-184)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax), pnx_callee_eax);
        t93 = (*out_edx);
        eax = t92;
        edx = t93;
    }
L_1001c250: ;
    E_1001c250: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-168));
    *out_esi = xi_ld32(pnx_sp0 + (-176));
    *out_edi = xi_ld32(pnx_sp0 + (-180));
    *out_ebp = xi_ld32(pnx_sp0 + (-172));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1001bf91: ;
    E_1001bf91: ;
    *out_edx = edx;
    MathVector_Nop();
    t62 = (*out_edx);
    edx = t62;
    E_1001bf96: ;
    goto L_1001bfb9;
L_1001bf98: ;
    E_1001bf98: ;
L_1001bf9a: ;
    E_1001bf9a: ;
    t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c4u), (uint32_t)(0u));
    if (t63 == 0u) goto L_1001c1e8;
    eax = t63;
    E_1001bfb2: ;
    *out_edx = edx;
    (VertexProc_12KzAfterImageFv_native(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0xb8u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t64 = (*out_edx);
    edx = t64;
    goto L_1001bfb9;
    return 0u;
}
