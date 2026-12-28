/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10256800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_std_Xran_10256800.h"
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

uint32_t game_do_game_do_std_Xran(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10256811u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10256811;
    case 0x1025681fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1025681f;
    case 0x1025683bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1025683b;
    case 0x10256842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256842;
    case 0x10256848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256848;
    case 0x10256864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256864;
    case 0x1025686bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1025686b;
    case 0x1025686fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1025686f;
    case 0x10256887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256887;
    case 0x1025688du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1025688d;
    case 0x1025689du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1025689d;
    case 0x102568b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102568b3;
    case 0x102568bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102568ba;
    case 0x102568cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102568ca;
    case 0x102568eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102568ee;
    case 0x10256906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256906;
    case 0x1025695du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1025695d;
    case 0x10256983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256983;
    case 0x10256985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256985;
    case 0x102569b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102569b3;
    case 0x102569c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102569c1;
    case 0x102569d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102569d9;
    case 0x102569fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102569fd;
    case 0x10256a12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256a12;
    case 0x10256a53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256a53;
    case 0x10256a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256a6a;
    case 0x10256a6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256a6c;
    case 0x10256a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256a90;
    case 0x10256a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256a97;
    case 0x10256ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10256ab3;
    case 0x10256abbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10256abb;
    default: break;
    }
E_10256800:
    if (arg1 == arg_0x8) goto L_10256abb;
    eax = arg_0x8;
E_10256811:
    edx = in_edx;
    ebp = arg_0xc;
    esi = arg_0xc + 0x14u;
    edi = eax + 0x14u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1025681f: ;
E_1025681f:
    arg_0x8 = (uint32_t)(eax - 0x30u);
    arg_0xc = (uint32_t)(ebp - 0x30u);
    if (ebp - 0x30u == eax - 0x30u)
    {
        ebp = ebp - 0x30u;
        esi = esi - 0x30u;
        edi = edi - 0x30u;
    }
    else
    {
        ebp = ebp - 0x30u;
        esi = esi - 0x30u;
        edi = edi - 0x30u;
E_1025683b:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (-16)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-16));
E_10256848:
            q1 = (int64_t)cow_muls(0x92492493u, xi_ld32(XI_PTR(unsigned char *, edi) + (-12)) - eax);
            t2 = (uint32_t)((int32_t)(cow_qhi(q1) + xi_ld32(XI_PTR(unsigned char *, edi) + (-12)) - eax) >> 4u);
            t3 = t2 + (t2 >> 0x1fu);
            eax = t2 >> 0x1fu;
            edx = t3;
            loc_4 = t3;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-16));
E_10256842:
            loc_4 = eax;
        }
E_10256864:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (-16)) != 0u)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
E_1025686f:
            q4 = (int64_t)cow_muls(0x92492493u, xi_ld32(XI_PTR(unsigned char *, esi) + (-12)) - ebx);
            t5 = (uint32_t)((int32_t)(cow_qhi(q4) + xi_ld32(XI_PTR(unsigned char *, esi) + (-12)) - ebx) >> 4u);
            eax = (uint32_t)(q4);
            edx = t5 + (t5 >> 0x1fu);
        }
        else
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
E_1025686b:
            edx = 0u;
        }
E_10256887:
        if (loc_4 > edx)
        {
E_102568ee:
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t13 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, arg_0x8), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = (game_do_game_do_std_Xran_shared_step_b(XI_CAST(uint32_t *, ebp), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t16 = (*out_edx);
            if (t13 > t15)
            {
                ecx = ebp;
E_1025695d:
                t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
                t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                *out_eax = t28;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t29 = game_do_std_do_std_Xran_b_shared_step_a(XI_CAST(unsigned char *, ecx), t28, t27, t27, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t30 = (*out_edx);
                t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                t32 = operator_delete(t31, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t33 = (*out_edx);
                t34 = arg_0x8;
                t35 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, t34), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t36 = (*out_ecx);
                if ((int32_t)t35 >= 0)
                {
                    eax = t35;
                    ecx = t36;
                }
                else
                {
                    ecx = t36;
E_10256983:
                    eax = 0u;
                }
E_10256985:
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0xcu;
                t37 = Allocator_Generic(eax * 0x1cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                xi_st32(XI_PTR(unsigned char *, esi) + (-16), (uint32_t)(t37));
                t38 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
                t39 = xi_ld32(XI_PTR(unsigned char *, edi) + (-16));
                *out_edi = edi;
                *out_edx = t39;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t40 = std_do_std_Xran_b(0u, t39, t38, t37, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t39, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t41 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(t40));
                xi_st32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)(t40));
                edx = t41;
            }
            else
            {
                eax = t15;
                ecx = ebp;
                edx = t16;
E_10256906:
                *out_eax = eax;
                t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (-16));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t18 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                t20 = t17 + t18 * 0x1cu;
                *out_edi = edi;
                *out_eax = game_do_std_Xran_a(0u, XI_CAST(unsigned char *, t19), t17, t20, t19, in_cf, in_df, ebp, ebx, edi, t18 * 8u - t18, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t17, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
                t22 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
                *out_edi = edi;
                *out_eax = t22;
                *out_edx = t21;
                t23 = std_do_std_Xran_b(0u, t20, t22, t21, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t20, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t24 = (*out_edx);
                t25 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, arg_0x8), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t26 = t25 * 0x1cu + xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(t26));
                edx = t25 * 8u - t25;
                loc_4 = t20;
            }
        }
        else
        {
E_1025688d:
            t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (-12));
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (-16)) == t6)
            {
                eax = t6;
                ebp = ebx;
                loc_4 = t6;
                goto L_102568b3;
            }
            eax = t6;
            ebp = ebx;
            ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (-16));
            loc_4 = t6;
L_1025689d: ;
E_1025689d:
            *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            *out_eax = game_do_std_Xran(0u, XI_CAST(unsigned char *, ebp), ebx, in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t7 = (*out_edx);
            if (ebx + 0x1cu != loc_4)
            {
                eax = loc_4;
                edx = t7;
                ebx = ebx + 0x1cu;
                ebp = ebp + 0x1cu;
                goto L_1025689d;
            }
            eax = loc_4;
            edx = t7;
            ebp = ebp + 0x1cu;
L_102568b3: ;
E_102568b3:
            if (ebp == xi_ld32(XI_PTR(unsigned char *, esi) + (-12))) goto L_102568ca;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
L_102568ba: ;
E_102568ba:
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t8 = (game_do_game_do_std_Xran_shared_step_d(ebp, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t9 = (*out_edx);
            if (ebp + 0x1cu != ebx)
            {
                eax = t8;
                edx = t9;
                ebp = ebp + 0x1cu;
                goto L_102568ba;
            }
            eax = t8;
            edx = t9;
L_102568ca: ;
E_102568ca:
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t10 = (game_do_std_do_std_Xran_b_shared_step_b(XI_CAST(uint32_t *, arg_0x8), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t11 = t10 * 0x1cu + xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
            t12 = arg_0xc;
            xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(t11));
            edx = t10 * 8u - t10;
            ebp = t12;
        }
    }
E_102569b3:
    if (esi - 4u != edi - 4u)
    {
        eax = esi - 4u;
E_102569c1:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t42 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi - 4u));
        t43 = (*out_edx);
        *out_edx = t43;
        t44 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, esi - 4u));
        t45 = (*out_edx);
        if (t42 > t44)
        {
            eax = t44;
            edx = t45;
            ebx = esi - 4u;
E_102569fd:
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t51 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi - 4u));
            t52 = (*out_edx);
            *out_edx = t52;
            t53 = game_do_game_do_std_Xran_shared_step_a(XI_CAST(unsigned char *, ebx));
            t54 = (*out_edx);
            if (t51 > t53)
            {
                eax = t53;
                edx = t54;
E_10256a53:
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t64 = operator_delete(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t65 = (*out_edx);
                t66 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi - 4u));
                t67 = (*out_ecx);
                if ((int32_t)t66 >= 0)
                {
                    eax = t66;
                    ecx = t67;
                }
                else
                {
                    ecx = t67;
E_10256a6a:
                    eax = 0u;
                }
E_10256a6c:
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0xcu;
                t68 = Allocator_Generic(eax * 4u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t68));
                t69 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t70 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t71 = (game_do_game_do_std_Xran_shared_step_e(t70, t69, t68, esi, esi, (pnx_esp - 0x10u), &pnx_callee_esi), 0u);
                t72 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t71));
                eax = t71;
                edx = t72;
            }
            else
            {
                eax = t53;
                edx = t54;
E_10256a12:
                *out_eax = eax;
                *out_edx = edx;
                t55 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t56 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, ebx));
                t57 = (*out_edx);
                t58 = t55 + t56 * 4u;
                *out_eax = (game_do_game_do_std_Xran_shared_step(t55, t58, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 0u);
                t59 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                t60 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                *out_eax = t60;
                *out_edx = t59;
                t61 = (game_do_game_do_std_Xran_shared_step_e(t58, t60, t59, esi, esi, (pnx_esp - 0x10u), &pnx_callee_esi), 0u);
                t62 = (*out_edx);
                t63 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi - 4u));
                eax = t63 * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                loc_4 = t58;
            }
        }
        else
        {
E_102569d9:
            t46 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            *out_eax = t46;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t48 = (game_do_game_do_std_Xran_shared_step(xi_ld32(XI_PTR(unsigned char *, edi) + (0)), t46, t47), 0u);
            t49 = (*out_edx);
            t50 = game_do_game_do_std_Xran_shared_step_f(XI_CAST(unsigned char *, edi - 4u));
            eax = t50 * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        }
E_10256a90:
        t73 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
        ebp = t73;
    }
E_10256a97:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = game_do_game_do_std_Xran_shared_step_c(0u, XI_CAST(unsigned char *, esi + 0xcu), edi + 0xcu, ebx, edi, esi, ebx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t74 = (*out_edx);
    if (arg_0x8 != arg1)
    {
        eax = arg_0x8;
        edx = t74;
        goto L_1025681f;
    }
    edx = t74;
E_10256ab3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebp;
L_10256abb: ;
E_10256abb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg_0xc;
    return eax;
}
