/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10256550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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

void game_do_game_do_std_Xran_a(uint32_t pnx_entry, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q1;
    int64_t q4;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_102546a0_16 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10254980_v191 *t59;
    uintptr_t t6;
    struct o_10256550_v550 *t60;
    struct o_10023290_v5 *t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_10254980_v191 *t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    struct o_10254980_v191 *t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_10254980_v191 *t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10256561;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025656b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256573;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025657a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256580;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025659c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102565a3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102565a7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102565bf;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102565c5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102565d5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102565eb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102565f2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256602;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256624;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025663a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025668f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102566b3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102566b5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102566e3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102566f1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256706;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025672d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256742;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10256788;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025679e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102567a0;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102567c9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102567cd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102567ef;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102567f2;
        default:
            break;
    }
E_10256550:;
    if (arg_0x4 != arg2)
    {
        ebp = arg_0x4;
    E_10256561:;
        edx = in_edx;
        ebx = arg_0xc;
        esi = (uint32_t)ebp + 0x14u;
    L_1025656b:;
    E_1025656b:;
        if (ebp != (uintptr_t)((struct o_10256550_v225 *)ebx))
        {
        E_10256573:;
            if (((struct o_10256550_v225 *)ebx)->f_4 != 0)
            {
                eax = ((struct o_10256550_v225 *)ebx)->f_4;
            E_10256580:;
                q1 = (int64_t)cow_muls(0x92492493u, (uint32_t)((struct o_10256550_v225 *)ebx)->f_8 - (uint32_t)eax);
                t2 = (uint32_t)(((int32_t)((uint32_t)(((uintptr_t)(((unsigned char *)(((struct o_10256550_v225 *)ebx)->f_8) + ((int32_t)(cow_qhi(q1))) * XI_BY(1, 5))) - eax) / XI_BY(1, 56) * XI_BY(1, 28)))) >> 4u);
                t3 = t2 + (t2 >> 0x1fu);
                arg_0xc = t3;
                eax = t2 >> 0x1fu;
                edx = t3;
            }
            else
            {
                eax = ((struct o_10256550_v225 *)ebx)->f_4;
            E_1025657a:;
                arg_0xc = eax;
            }
        E_1025659c:;
            if (((uintptr_t *)esi)[-4] != 0)
            {
                edi = ((uintptr_t *)esi)[-4];
            E_102565a7:;
                q4 = (int64_t)cow_muls(0x92492493u, ((uint32_t *)esi)[-3] - (uint32_t)edi);
                t5 = (uint32_t)(((int32_t)((cow_qhi(q4) + ((uint32_t *)esi)[-3]) - (uint32_t)edi)) >> 4u);
                eax = (uint32_t)q4;
                edx = t5 + (t5 >> 0x1fu);
            }
            else
            {
                edi = ((uintptr_t *)esi)[-4];
            E_102565a3:;
                edx = 0u;
            }
        E_102565bf:;
            if ((uint32_t)arg_0xc > (uint32_t)edx)
            {
            E_10256624:;
                *out_eax = eax;
                *out_edx = edx;
                t14 = (game_do_game_do_std_Xran_shared_step_b((struct o_102570c0_0 *)((struct o_1010beb0_21 *)ebp), out_eax), (*out_eax));
                t15 = (*out_edx);
                *out_edx = t15;
                t16 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10256550_v225 *)ebx), out_eax), (*out_eax));
                t17 = (*out_edx);
                if ((uint32_t)t16 > (uint32_t)t14)
                {
                    ecx = (uintptr_t)((struct o_1010beb0_21 *)ebp);
                    edi = t14;
                E_1025668f:;
                    t29 = (uintptr_t)((struct o_102546a0_16 **)esi)[-3];
                    t30 = ((struct o_102546a0_16 **)esi)[-4];
                    *out_eax = (uintptr_t)t30;
                    t31 = (XI_AT(-28) game_do_std_do_std_Xran_b_shared_step_a((uintptr_t)((void *)ecx), (struct o_102553d0_1 *)t30, t29, t29, out_ecx, out_edx));
                    t32 = (*out_edx);
                    t33 = (uintptr_t)((struct o_102546a0_16 **)esi)[-4];
                    t34 = (uint32_t)(XI_AT(-24) operator_delete(t33, out_eax, out_ecx));
                    t35 = (*out_edx);
                    t36 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10256550_v225 *)ebx), out_eax), (*out_eax));
                    t37 = (uint32_t)(*out_ecx);
                    if (((int32_t)t36) >= 0)
                    {
                        eax = t36;
                        ecx = t37;
                    }
                    else
                    {
                        ecx = t37;
                    E_102566b3:;
                        eax = 0u;
                    }
                E_102566b5:;
                    *out_eax = eax;
                    t38 = (XI_AT(-24) Allocator_Generic(XI_ROOM((uint32_t)eax * 0x1cu), out_eax, out_ecx, out_edx));
                    ((uintptr_t *)esi)[-4] = t38;
                    t39 = ((struct o_10256550_v225 *)ebx)->f_8;
                    t40 = ((struct o_10256550_v225 *)ebx)->f_4;
                    *out_edi = edi;
                    *out_edx = t40;
                    t41 = (XI_AT(-32) std_do_std_Xran_b(0u, t39, t38, t38, in_cf, in_df, ebp, (uintptr_t)((struct o_10256550_v225 *)ebx), edi, edx, (uintptr_t)((uintptr_t *)esi), in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, (uintptr_t)((struct o_10256550_v225 *)ebx), edi, (struct o_10255840_18 *)((uintptr_t *)esi), t40, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                    t42 = (*out_edx);
                    ((uintptr_t *)esi)[-3] = t41;
                    ((uintptr_t *)esi)[-2] = t41;
                    edx = t42;
                }
                else
                {
                    eax = t16;
                    ecx = (uintptr_t)((struct o_1010beb0_21 *)ebp);
                    edx = t17;
                E_1025663a:;
                    *out_eax = eax;
                    t18 = ((struct o_10256550_v225 *)ebx)->f_4;
                    t19 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10111a60_12 *)ecx), out_eax), (*out_eax));
                    t20 = ((uintptr_t *)esi)[-4];
                    t21 = (uint32_t)t18 + ((uint32_t)t19 * 0x1cu);
                    arg_0xc = t21;
                    *out_edi = t18;
                    *out_eax = (XI_AT(-32) game_do_std_Xran_a(0u, t20, t21, t20, t20, in_cf, in_df, ebp, (uintptr_t)((struct o_10256550_v225 *)ebx), edi, ((uint32_t)t19 * 8u) - (uint32_t)t19, (uintptr_t)((uintptr_t *)esi), in_of, in_pf, in_sf, in_zf, ebp, (uintptr_t)((struct o_10256550_v225 *)ebx), edi, (uintptr_t)((uintptr_t *)esi), t18, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                    t22 = ((uintptr_t *)esi)[-3];
                    t23 = ((struct o_10256550_v225 *)ebx)->f_8;
                    t24 = arg_0xc;
                    *out_edi = t18;
                    *out_eax = t23;
                    *out_edx = t22;
                    t25 = (XI_AT(-32) std_do_std_Xran_b(0u, t23, t22, t22, in_cf, in_df, ebp, (uintptr_t)((struct o_10256550_v225 *)ebx), edi, edx, (uintptr_t)((uintptr_t *)esi), in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, (uintptr_t)((struct o_10256550_v225 *)ebx), edi, (struct o_10255840_18 *)((uintptr_t *)esi), t24, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                    t26 = (*out_edx);
                    t27 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10256550_v225 *)ebx), out_eax), (*out_eax));
                    t28 = (uintptr_t)(&((struct o_10254760_14 *)((uintptr_t *)esi)[-4])->a_0[(int32_t)((uint32_t)t27)]);
                    ((uintptr_t *)esi)[-3] = t28;
                    edx = ((uint32_t)t27 * 8u) - (uint32_t)t27;
                }
            }
            else
            {
            E_102565c5:;
                t6 = ((struct o_10256550_v225 *)ebx)->f_8;
                t7 = ((struct o_10256550_v225 *)ebx)->f_4;
                arg_0xc = t6;
                if (t7 == t6)
                {
                    eax = t6;
                    ebp = edi;
                    goto L_102565eb;
                }
                eax = t6;
                ebp = edi;
                edi = t7;
            L_102565d5:;
            E_102565d5:;
                *out_edi = (uintptr_t)((struct o_10256550_v417 *)edi);
                *out_eax = (XI_AT(-24) game_do_std_Xran(0u, (uintptr_t)((struct o_10256550_v417 *)ebp), (struct o_10256d60_1 *)((struct o_10256550_v417 *)edi), in_af, in_cf, in_df, (uintptr_t)((struct o_10256550_v417 *)ebp), (uintptr_t)((struct o_10256550_v225 *)ebx), (uintptr_t)((struct o_10256550_v417 *)edi), edx, esi, in_of, in_pf, in_sf, in_zf, (uintptr_t)((struct o_10256550_v417 *)ebp), (uintptr_t)((struct o_10256550_v225 *)ebx), (uintptr_t)((struct o_10256550_v417 *)edi), (struct o_10254760_v229 *)esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                t8 = (*out_edx);
                if ((uintptr_t)(&((struct o_10256550_v417 *)edi)->p_1c) != arg_0xc)
                {
                    eax = arg_0xc;
                    edx = t8;
                    ebp = (uintptr_t)(&((struct o_10256550_v417 *)ebp)->p_1c);
                    edi = (uintptr_t)(&((struct o_10256550_v417 *)edi)->p_1c);
                    goto L_102565d5;
                }
                eax = arg_0xc;
                edx = t8;
                ebp = (uintptr_t)(&((struct o_10256550_v417 *)ebp)->p_1c);
            L_102565eb:;
            E_102565eb:;
                if (ebp == ((uint32_t *)esi)[-3])
                {
                    goto L_10256602;
                }
                edi = ((uint32_t *)esi)[-3];
            L_102565f2:;
            E_102565f2:;
                *out_eax = eax;
                t9 = ((XI_AT(-24) game_do_game_do_std_Xran_shared_step_d((struct o_10256ec0_0 *)((struct o_10256550_v457 *)ebp), 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
                t10 = (*out_edx);
                if ((uintptr_t)(&((struct o_10256550_v457 *)ebp)->p_1c) != edi)
                {
                    eax = t9;
                    edx = t10;
                    ebp = (uintptr_t)(&((struct o_10256550_v457 *)ebp)->p_1c);
                    goto L_102565f2;
                }
                eax = t9;
                edx = t10;
            L_10256602:;
            E_10256602:;
                *out_eax = eax;
                t11 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10256550_v225 *)ebx), out_eax), (*out_eax));
                t12 = ((uint32_t)t11 * 0x1cu) + ((uint32_t *)esi)[-4];
                t13 = arg_0x4;
                ((uint32_t *)esi)[-3] = t12;
                edx = ((uint32_t)t11 * 8u) - (uint32_t)t11;
                ebp = t13;
            }
        }
    E_102566e3:;
        if ((uint32_t)esi - 4u != (uintptr_t)(&((struct o_10256550_v225 *)ebx)->p_10))
        {
            eax = (uint32_t)esi - 4u;
            edi = (uintptr_t)(&((struct o_10256550_v225 *)ebx)->p_10);
        E_102566f1:;
            *out_eax = eax;
            *out_edx = edx;
            t43 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(((struct o_10256550_v492 *)((unsigned char *)((void *)esi) - 4))));
            t44 = (*out_edx);
            *out_edx = t44;
            t45 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)((struct o_10256550_v492 *)edi));
            t46 = (*out_edx);
            if ((uint32_t)t45 > (uint32_t)t43)
            {
                eax = t45;
                edx = t46;
            E_1025672d:;
                *out_eax = eax;
                *out_edx = edx;
                t53 = game_do_game_do_std_Xran_shared_step_a((struct o_10087480_v139 *)(((struct o_10003710_v59 *)((unsigned char *)((void *)esi) - 4))));
                t54 = (*out_edx);
                *out_edx = t54;
                t55 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)((struct o_10256550_v492 *)edi));
                t56 = (*out_ecx);
                t57 = (*out_edx);
                if ((uint32_t)t55 > t53)
                {
                    ecx = t56;
                    edx = t57;
                E_10256788:;
                    *out_eax = ((struct o_100013c0_t3 *)esi)->f_0;
                    t69 = ((struct o_100013c0_t3 *)esi)->f_0;
                    t70 = (uint32_t)(XI_AT(-24) operator_delete(t69, out_eax, out_ecx));
                    t71 = (*out_edx);
                    *out_edx = t71;
                    t72 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)((struct o_10256550_v492 *)edi));
                    t73 = (*out_edx);
                    if (((int32_t)t72) >= 0)
                    {
                        eax = t72;
                        edx = t73;
                    }
                    else
                    {
                        edx = t73;
                    E_1025679e:;
                        eax = 0u;
                    }
                E_102567a0:;
                    *out_eax = eax;
                    t74 = ((struct o_10254980_v191 *)(XI_AT(-24) Allocator_Generic(XI_ROOM((uint32_t)eax * 4u), out_eax, out_ecx, out_edx)));
                    t75 = (*out_edx);
                    ((struct o_1010b4a0_v134 *)esi)->f_0 = (uintptr_t)t74;
                    t76 = ((struct o_10256550_v526 *)edi)->f_8;
                    t77 = ((struct o_10256550_v526 *)edi)->f_4;
                    *out_edx = t75;
                    t78 = (game_do_game_do_std_Xran_shared_step_e((uintptr_t)t77, t76, (uintptr_t)t74, (uintptr_t)((struct o_1010b4a0_v134 *)esi), (uintptr_t)((struct o_1010b4a0_v134 *)esi), &pnx_callee_esi), 0u);
                    t79 = (*out_edx);
                    ((struct o_1010b4a0_v134 *)esi)->f_4 = t78;
                    ((struct o_1010b4a0_v134 *)esi)->f_8 = t78;
                    edx = t79;
                }
                else
                {
                    eax = t55;
                    edx = t57;
                E_10256742:;
                    *out_eax = eax;
                    t58 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(((struct o_n23304 *)((unsigned char *)((struct o_10256550_v544 *)esi) - 4))));
                    t59 = (struct o_10254980_v191 *)(((unsigned char *)(((struct o_10256550_v546 *)edi)->f_4) + ((int32_t)((uint32_t)t58)) * XI_BY(4, 8)));
                    t60 = ((struct o_10256550_v546 *)edi)->f_4;
                    t61 = ((struct o_10256550_v544 *)esi)->f_0;
                    arg_0xc = (uintptr_t)t59;
                    *out_eax = (game_do_game_do_std_Xran_shared_step((uintptr_t)t60, (uintptr_t)t59, (uintptr_t)t61), 0u);
                    t62 = ((struct o_10256550_v544 *)esi)->f_4;
                    t63 = ((struct o_10256550_v546 *)edi)->f_8;
                    t64 = ((struct o_10254980_v191 *)arg_0xc);
                    *out_eax = t62;
                    *out_edx = (uintptr_t)t64;
                    t65 = (game_do_game_do_std_Xran_shared_step_e((uintptr_t)t64, t63, t62, (uintptr_t)((struct o_10256550_v544 *)esi), (uintptr_t)((struct o_10256550_v544 *)esi), &pnx_callee_esi), 0u);
                    t66 = (*out_edx);
                    t67 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)((struct o_10256550_v546 *)edi));
                    t68 = (uintptr_t)(&((struct o_10256550_v544 *)esi)->f_0->a_0[(int32_t)((uint32_t)t67)]);
                    ((struct o_10256550_v544 *)esi)->f_4 = t68;
                    edx = t68;
                }
            }
            else
            {
            E_10256706:;
                t47 = ((struct o_10256550_v571 *)edi)->f_8;
                t48 = ((struct o_10256550_v571 *)edi)->f_4;
                *out_eax = t48;
                *out_edx = t47;
                t49 = (game_do_game_do_std_Xran_shared_step(t48, t47, (uintptr_t)((struct o_10256550_v577 *)esi)->f_0), 0u);
                t50 = (*out_edx);
                t51 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)((struct o_10256550_v571 *)edi));
                t52 = (uintptr_t)(&((struct o_10256550_v577 *)esi)->f_0->a_0[(int32_t)((uint32_t)t51)]);
                ((struct o_10256550_v577 *)esi)->f_4 = t52;
                edx = t52;
            }
        E_102567c9:;
            ebp = arg_0x4;
        }
    E_102567cd:;
        *out_edx = edx;
        *out_eax = (XI_AT(-24) game_do_game_do_std_Xran_shared_step_c(0u, (struct o_10256f20_1 *)(&((struct o_10256550_v587 *)esi)->p_c), (uintptr_t)(&((struct o_10256550_v225 *)ebx)->p_20), (uintptr_t)((struct o_10256550_v225 *)ebx), edi, (uintptr_t)((struct o_10256550_v587 *)esi), (struct o_10256f20_1 *)((struct o_10256550_v225 *)ebx), (uintptr_t)((struct o_10256550_v587 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t80 = (*out_edx);
        arg_0x4 = (uint32_t)((uint32_t)ebp + 0x30u);
        if ((uint32_t)ebp + 0x30u != arg2)
        {
            edx = t80;
            ebp = (uint32_t)ebp + 0x30u;
            esi = (uintptr_t)(&((struct o_10256550_v587 *)esi)->p_30);
            goto L_1025656b;
        }
    E_102567ef:;
    }
E_102567f2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_Xran_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a18) game_do_game_do_std_Xran_a(((a0) == 0x10256561u ? 1u : (a0) == 0x1025656bu ? 2u : (a0) == 0x10256573u ? 3u : (a0) == 0x1025657au ? 4u : (a0) == 0x10256580u ? 5u : (a0) == 0x1025659cu ? 6u : (a0) == 0x102565a3u ? 7u : (a0) == 0x102565a7u ? 8u : (a0) == 0x102565bfu ? 9u : (a0) == 0x102565c5u ? 10u : (a0) == 0x102565d5u ? 11u : (a0) == 0x102565ebu ? 12u : (a0) == 0x102565f2u ? 13u : (a0) == 0x10256602u ? 14u : (a0) == 0x10256624u ? 15u : (a0) == 0x1025663au ? 16u : (a0) == 0x1025668fu ? 17u : (a0) == 0x102566b3u ? 18u : (a0) == 0x102566b5u ? 19u : (a0) == 0x102566e3u ? 20u : (a0) == 0x102566f1u ? 21u : (a0) == 0x10256706u ? 22u : (a0) == 0x1025672du ? 23u : (a0) == 0x10256742u ? 24u : (a0) == 0x10256788u ? 25u : (a0) == 0x1025679eu ? 26u : (a0) == 0x102567a0u ? 27u : (a0) == 0x102567c9u ? 28u : (a0) == 0x102567cdu ? 29u : (a0) == 0x102567efu ? 30u : (a0) == 0x102567f2u ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (a28)))
