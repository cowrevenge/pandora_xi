/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10256550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_std_Xran_a_10256550.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_game_do_std_Xran_shared_step_10257290.h"
#include "game_do_game_do_std_Xran_shared_step_a_102570f0.h"
#include "game_do_game_do_std_Xran_shared_step_b_102570c0.h"
#include "game_do_game_do_std_Xran_shared_step_c_10256f20.h"
#include "game_do_game_do_std_Xran_shared_step_d_10256ec0.h"
#include "game_do_game_do_std_Xran_shared_step_e_10255d50.h"
#include "game_do_game_do_std_Xran_shared_step_f_10255220.h"
#include "game_do_std_Xran_10256d60.h"
#include "game_do_std_Xran_a_10257110.h"
#include "game_do_std_do_std_Xran_b_shared_step_a_102553d0.h"
#include "game_do_std_do_std_Xran_b_shared_step_b_102551f0.h"
#include "operator_delete_10311bf0.h"
#include "std_do_std_Xran_b_10255840.h"

void game_do_game_do_std_Xran_a(uint32_t pnx_entry, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    int64_t q4;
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
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10256561u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10256561;
    case 0x1025656bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025656b;
    case 0x10256573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10256573;
    case 0x1025657au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025657a;
    case 0x10256580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10256580;
    case 0x1025659cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025659c;
    case 0x102565a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102565a3;
    case 0x102565a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102565a7;
    case 0x102565bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102565bf;
    case 0x102565c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102565c5;
    case 0x102565d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102565d5;
    case 0x102565ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102565eb;
    case 0x102565f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102565f2;
    case 0x10256602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10256602;
    case 0x10256624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10256624;
    case 0x1025663au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025663a;
    case 0x1025668fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025668f;
    case 0x102566b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102566b3;
    case 0x102566b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102566b5;
    case 0x102566e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102566e3;
    case 0x102566f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102566f1;
    case 0x10256706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10256706;
    case 0x1025672du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025672d;
    case 0x10256742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10256742;
    case 0x10256788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10256788;
    case 0x1025679eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1025679e;
    case 0x102567a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102567a0;
    case 0x102567c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102567c9;
    case 0x102567cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102567cd;
    case 0x102567efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102567ef;
    case 0x102567f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102567f2;
    default: break;
    }
E_10256550:
    if (arg_0x4 != arg2)
    {
        ebp = arg_0x4;
E_10256561:
        edx = in_edx;
        ebx = arg_0xc;
        esi = ebp + 0x14u;
L_1025656b: ;
E_1025656b:
        if (ebp != ebx)
        {
E_10256573:
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10256580:
                q1 = (int64_t)cow_muls(0x92492493u, xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) - eax);
                t2 = (uint32_t)((int32_t)(cow_qhi(q1) + xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) - eax) >> 4u);
                t3 = t2 + (t2 >> 0x1fu);
                arg_0xc = (uint32_t)(t3);
                eax = t2 >> 0x1fu;
                edx = t3;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1025657a:
                arg_0xc = (uint32_t)(eax);
            }
E_1025659c:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (-16)) != 0u)
            {
                edi = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
E_102565a7:
                q4 = (int64_t)cow_muls(0x92492493u, xi_ld32(XI_PTR(unsigned char *, esi) + (-12)) - edi);
                t5 = (uint32_t)((int32_t)(cow_qhi(q4) + xi_ld32(XI_PTR(unsigned char *, esi) + (-12)) - edi) >> 4u);
                eax = (uint32_t)(q4);
                edx = t5 + (t5 >> 0x1fu);
            }
            else
            {
                edi = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
E_102565a3:
                edx = 0u;
            }
E_102565bf:
            if (arg_0xc > edx)
            {
E_10256624:
                *out_eax = eax;
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t14 = (game_do_game_do_std_Xran_shared_step_b(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t15 = (*out_edx);
                *out_edx = t15;
                t16 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t17 = (*out_edx);
                if (t16 > t14)
                {
                    ecx = ebp;
                    edi = t14;
E_1025668f:
                    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
                    t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                    *out_eax = t30;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t31 = game_do_std_do_std_Xran_b_shared_step_a(XI_CAST(unsigned char *, ecx), t30, t29, t29, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t32 = (*out_edx);
                    t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                    t34 = operator_delete(t33, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                    t35 = (*out_edx);
                    t36 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t37 = (*out_ecx);
                    if ((int32_t)t36 >= 0)
                    {
                        eax = t36;
                        ecx = t37;
                    }
                    else
                    {
                        ecx = t37;
E_102566b3:
                        eax = 0u;
                    }
E_102566b5:
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x8u;
                    t38 = Allocator_Generic(eax * 0x1cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    xi_st32(XI_PTR(unsigned char *, esi) + (-16), (uint32_t)(t38));
                    t39 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
                    t40 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
                    *out_edi = edi;
                    *out_edx = t40;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t41 = std_do_std_Xran_b(0u, t39, t38, t38, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t40, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t42 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(t41));
                    xi_st32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)(t41));
                    edx = t42;
                }
                else
                {
                    eax = t16;
                    ecx = ebp;
                    edx = t17;
E_1025663a:
                    *out_eax = eax;
                    t18 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t19 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                    t21 = t18 + t19 * 0x1cu;
                    arg_0xc = (uint32_t)(t21);
                    *out_edi = t18;
                    *out_eax = game_do_std_Xran_a(0u, XI_CAST(unsigned char *, t20), t21, t20, t20, in_cf, in_df, ebp, ebx, edi, t19 * 8u - t19, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t18, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
                    t23 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
                    t24 = arg_0xc;
                    *out_edi = t18;
                    *out_eax = t23;
                    *out_edx = t22;
                    t25 = std_do_std_Xran_b(0u, t23, t22, t22, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t24, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t26 = (*out_edx);
                    t27 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t28 = t27 * 0x1cu + xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                    xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(t28));
                    edx = t27 * 8u - t27;
                }
            }
            else
            {
E_102565c5:
                t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
                t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
                arg_0xc = (uint32_t)(t6);
                if (t7 == t6)
                {
                    eax = t6;
                    ebp = edi;
                    goto L_102565eb;
                }
                eax = t6;
                ebp = edi;
                edi = t7;
L_102565d5: ;
E_102565d5:
                *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                *out_eax = game_do_std_Xran(0u, XI_CAST(unsigned char *, ebp), edi, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t8 = (*out_edx);
                if (edi + 0x1cu != arg_0xc)
                {
                    eax = arg_0xc;
                    edx = t8;
                    ebp = ebp + 0x1cu;
                    edi = edi + 0x1cu;
                    goto L_102565d5;
                }
                eax = arg_0xc;
                edx = t8;
                ebp = ebp + 0x1cu;
L_102565eb: ;
E_102565eb:
                if (ebp == xi_ld32(XI_PTR(unsigned char *, esi) + (-12))) goto L_10256602;
                edi = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
L_102565f2: ;
E_102565f2:
                *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t9 = (game_do_game_do_std_Xran_shared_step_d(ebp, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t10 = (*out_edx);
                if (ebp + 0x1cu != edi)
                {
                    eax = t9;
                    edx = t10;
                    ebp = ebp + 0x1cu;
                    goto L_102565f2;
                }
                eax = t9;
                edx = t10;
L_10256602: ;
E_10256602:
                *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t11 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t12 = t11 * 0x1cu + xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                t13 = arg_0x4;
                xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(t12));
                edx = t11 * 8u - t11;
                ebp = t13;
            }
        }
E_102566e3:
        if (esi - 4u != ebx + 0x10u)
        {
            eax = esi - 4u;
            edi = ebx + 0x10u;
E_102566f1:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t43 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, esi - 4u));
            t44 = (*out_edx);
            *out_edx = t44;
            t45 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi));
            t46 = (*out_edx);
            if (t45 > t43)
            {
                eax = t45;
                edx = t46;
E_1025672d:
                *out_eax = eax;
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t53 = game_do_game_do_std_Xran_shared_step_a(XI_CAST(unsigned char *, esi - 4u));
                t54 = (*out_edx);
                *out_edx = t54;
                t55 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi));
                t56 = (*out_ecx);
                t57 = (*out_edx);
                if (t55 > t53)
                {
                    ecx = t56;
                    edx = t57;
E_10256788:
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    t69 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t70 = operator_delete(t69, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                    t71 = (*out_edx);
                    *out_edx = t71;
                    t72 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi));
                    t73 = (*out_edx);
                    if ((int32_t)t72 >= 0)
                    {
                        eax = t72;
                        edx = t73;
                    }
                    else
                    {
                        edx = t73;
E_1025679e:
                        eax = 0u;
                    }
E_102567a0:
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x8u;
                    t74 = Allocator_Generic(eax * 4u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t75 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t74));
                    t76 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
                    t77 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    *out_edx = t75;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t78 = (game_do_game_do_std_Xran_shared_step_e(t77, t76, t74, esi, esi, (pnx_esp - 0x10u), &pnx_callee_esi), 0u);
                    t79 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t78));
                    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t78));
                    edx = t79;
                }
                else
                {
                    eax = t55;
                    edx = t57;
E_10256742:
                    *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t58 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, esi - 4u));
                    t59 = t58 * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    t60 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    t61 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    arg_0xc = (uint32_t)(t59);
                    *out_eax = (game_do_game_do_std_Xran_shared_step(t60, t59, t61), 0u);
                    t62 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                    t63 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
                    t64 = arg_0xc;
                    *out_eax = t62;
                    *out_edx = t64;
                    t65 = (game_do_game_do_std_Xran_shared_step_e(t64, t63, t62, esi, esi, (pnx_esp - 0x10u), &pnx_callee_esi), 0u);
                    t66 = (*out_edx);
                    t67 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi));
                    t68 = t67 * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t68));
                    edx = t68;
                }
            }
            else
            {
E_10256706:
                t47 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
                t48 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                *out_eax = t48;
                *out_edx = t47;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t49 = (game_do_game_do_std_Xran_shared_step(t48, t47, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 0u);
                t50 = (*out_edx);
                t51 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi));
                t52 = t51 * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t52));
                edx = t52;
            }
E_102567c9:
            ebp = arg_0x4;
        }
E_102567cd:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = game_do_game_do_std_Xran_shared_step_c(0u, XI_CAST(unsigned char *, esi + 0xcu), ebx + 0x20u, ebx, edi, esi, ebx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t80 = (*out_edx);
        arg_0x4 = (uint32_t)(ebp + 0x30u);
        if (ebp + 0x30u != arg2)
        {
            edx = t80;
            ebp = ebp + 0x30u;
            esi = esi + 0x30u;
            goto L_1025656b;
        }
E_102567ef: ;
    }
E_102567f2:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
