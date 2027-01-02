/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10256800 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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

uintptr_t game_do_game_do_std_Xran(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    int64_t q1;
    int64_t q4;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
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
    struct o_102546a0_v63 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10254760_v406 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    struct o_10111a60_12 *t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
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
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    struct o_10256550_v550 *t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_10254980_v191 *t58;
    struct o_10254980_v191 *t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    struct o_10254980_v191 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_4;
            goto E_10256811;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025681f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025683b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256842;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256848;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256864;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025686b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025686f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256887;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025688d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025689d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102568b3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102568ba;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102568ca;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102568ee;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256906;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1025695d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256983;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256985;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102569b3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102569c1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102569d9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102569fd;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256a12;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256a53;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256a6a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256a6c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256a90;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256a97;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10256ab3;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_4;
            goto E_10256abb;
        default:
            break;
    }
E_10256800:;
    if (arg1 == arg_0x8)
    {
        goto L_10256abb;
    }
    eax = arg_0x8;
E_10256811:;
    edx = in_edx;
    ebp = arg_0xc;
    esi = (uint32_t)arg_0xc + 0x14u;
    edi = (uint32_t)eax + 0x14u;
    loc_4 = self;
L_1025681f:;
E_1025681f:;
    arg_0x8 = (uint32_t)((uint32_t)eax - 0x30u);
    arg_0xc = (uint32_t)((uint32_t)ebp - 0x30u);
    if (((uint32_t)ebp - 0x30u) == ((uint32_t)eax - 0x30u))
    {
        ebp = (uint32_t)ebp - 0x30u;
        esi = (uint32_t)esi - 0x30u;
        edi = (uint32_t)edi - 0x30u;
    }
    else
    {
        ebp = (uint32_t)ebp - 0x30u;
        esi = (uint32_t)esi - 0x30u;
        edi = (uint32_t)edi - 0x30u;
    E_1025683b:;
        if (((uintptr_t *)edi)[-4] != 0)
        {
            eax = ((uintptr_t *)edi)[-4];
        E_10256848:;
            q1 = (int64_t)cow_muls(0x92492493u, ((uint32_t *)edi)[-3] - (uint32_t)eax);
            t2 = (uint32_t)(((int32_t)((cow_qhi(q1) + ((uint32_t *)edi)[-3]) - (uint32_t)eax)) >> 4u);
            t3 = t2 + (t2 >> 0x1fu);
            eax = t2 >> 0x1fu;
            edx = t3;
            loc_4 = t3;
        }
        else
        {
            eax = ((uintptr_t *)edi)[-4];
        E_10256842:;
            loc_4 = eax;
        }
    E_10256864:;
        if (((uintptr_t *)esi)[-4] != 0)
        {
            ebx = ((uintptr_t *)esi)[-4];
        E_1025686f:;
            q4 = (int64_t)cow_muls(0x92492493u, ((uint32_t *)esi)[-3] - (uint32_t)ebx);
            t5 = (uint32_t)(((int32_t)((cow_qhi(q4) + ((uint32_t *)esi)[-3]) - (uint32_t)ebx)) >> 4u);
            eax = (uint32_t)q4;
            edx = t5 + (t5 >> 0x1fu);
        }
        else
        {
            ebx = ((uintptr_t *)esi)[-4];
        E_1025686b:;
            edx = 0u;
        }
    E_10256887:;
        if ((uint32_t)loc_4 > (uint32_t)edx)
        {
        E_102568ee:;
            *out_eax = eax;
            *out_edx = edx;
            t13 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10111a60_12 *)arg_0x8), out_eax), (*out_eax));
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = (game_do_game_do_std_Xran_shared_step_b((struct o_102570c0_0 *)((struct o_1010beb0_21 *)ebp), out_eax), (*out_eax));
            t16 = (*out_edx);
            if ((uint32_t)t13 > (uint32_t)t15)
            {
                ecx = (uintptr_t)((struct o_1010beb0_21 *)ebp);
            E_1025695d:;
                t27 = (uintptr_t)((struct o_10254760_v406 **)esi)[-3];
                t28 = ((struct o_10254760_v406 **)esi)[-4];
                *out_eax = (uintptr_t)t28;
                t29 = (XI_AT(-32) game_do_std_do_std_Xran_b_shared_step_a((uintptr_t)((void *)ecx), (struct o_102553d0_1 *)t28, t27, t27, out_ecx, out_edx));
                t30 = (*out_edx);
                t31 = (uintptr_t)((struct o_10254760_v406 **)esi)[-4];
                t32 = (uint32_t)(XI_AT(-28) operator_delete(t31, out_eax, out_ecx));
                t33 = (*out_edx);
                t34 = ((struct o_10111a60_12 *)arg_0x8);
                t35 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)t34, out_eax), (*out_eax));
                t36 = (uint32_t)(*out_ecx);
                if (((int32_t)t35) >= 0)
                {
                    eax = t35;
                    ecx = t36;
                }
                else
                {
                    ecx = t36;
                E_10256983:;
                    eax = 0u;
                }
            E_10256985:;
                *out_eax = eax;
                t37 = (XI_AT(-28) Allocator_Generic(XI_ROOM((uint32_t)eax * 0x1cu), out_eax, out_ecx, out_edx));
                ((uintptr_t *)esi)[-4] = t37;
                t38 = ((uintptr_t *)edi)[-3];
                t39 = ((uintptr_t *)edi)[-4];
                *out_edi = (uintptr_t)((uintptr_t *)edi);
                *out_edx = t39;
                t40 = (XI_AT(-36) std_do_std_Xran_b(0u, t38, t37, t37, in_cf, in_df, ebp, ebx, (uintptr_t)((uintptr_t *)edi), edx, (uintptr_t)((uintptr_t *)esi), in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, ebx, (uintptr_t)((uintptr_t *)edi), (struct o_10255840_18 *)((uintptr_t *)esi), t39, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                t41 = (*out_edx);
                ((uintptr_t *)esi)[-3] = t40;
                ((uintptr_t *)esi)[-2] = t40;
                edx = t41;
            }
            else
            {
                eax = t15;
                ecx = (uintptr_t)((struct o_1010beb0_21 *)ebp);
                edx = t16;
            E_10256906:;
                *out_eax = eax;
                t17 = (uintptr_t)((struct o_102546a0_v63 **)edi)[-4];
                t18 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10111a60_12 *)ecx), out_eax), (*out_eax));
                t19 = ((uintptr_t *)esi)[-4];
                t20 = (uint32_t)t17 + ((uint32_t)t18 * 0x1cu);
                *out_edi = (uintptr_t)((struct o_102546a0_v63 **)edi);
                *out_eax = (XI_AT(-36) game_do_std_Xran_a(0u, t19, t20, t19, t19, in_cf, in_df, ebp, ebx, (uintptr_t)((struct o_102546a0_v63 **)edi), ((uint32_t)t18 * 8u) - (uint32_t)t18, (uintptr_t)((uintptr_t *)esi), in_of, in_pf, in_sf, in_zf, ebp, ebx, (uintptr_t)((struct o_102546a0_v63 **)edi), (uintptr_t)((uintptr_t *)esi), t17, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                t21 = ((uintptr_t *)esi)[-3];
                t22 = ((struct o_102546a0_v63 **)edi)[-3];
                *out_edi = (uintptr_t)((struct o_102546a0_v63 **)edi);
                *out_eax = (uintptr_t)t22;
                *out_edx = t21;
                t23 = (XI_AT(-36) std_do_std_Xran_b(0u, (uintptr_t)t22, t21, t21, in_cf, in_df, ebp, ebx, (uintptr_t)((struct o_102546a0_v63 **)edi), edx, (uintptr_t)((uintptr_t *)esi), in_of, in_pf, in_sf, in_zf, (struct o_10254760_14 *)ebp, ebx, (uintptr_t)((struct o_102546a0_v63 **)edi), (struct o_10255840_18 *)((uintptr_t *)esi), t20, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
                t24 = (*out_edx);
                t25 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10111a60_12 *)arg_0x8), out_eax), (*out_eax));
                t26 = (uintptr_t)(&((struct o_10254760_14 *)((uintptr_t *)esi)[-4])->a_0[(int32_t)((uint32_t)t25)]);
                ((uintptr_t *)esi)[-3] = t26;
                edx = ((uint32_t)t25 * 8u) - (uint32_t)t25;
                loc_4 = t20;
            }
        }
        else
        {
        E_1025688d:;
            t6 = ((uint32_t *)edi)[-3];
            if (((uint32_t *)edi)[-4] == t6)
            {
                eax = t6;
                ebp = ebx;
                loc_4 = t6;
                goto L_102568b3;
            }
            eax = t6;
            ebp = ebx;
            ebx = ((uint32_t *)edi)[-4];
            loc_4 = t6;
        L_1025689d:;
        E_1025689d:;
            *out_edi = edi;
            *out_eax = (XI_AT(-28) game_do_std_Xran(0u, (uintptr_t)((struct o_10256550_v417 *)ebp), (struct o_10256d60_1 *)((struct o_10256550_v417 *)ebx), in_af, in_cf, in_df, (uintptr_t)((struct o_10256550_v417 *)ebp), (uintptr_t)((struct o_10256550_v417 *)ebx), edi, edx, esi, in_of, in_pf, in_sf, in_zf, (uintptr_t)((struct o_10256550_v417 *)ebp), (uintptr_t)((struct o_10256550_v417 *)ebx), edi, (struct o_10254760_v229 *)esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
            t7 = (*out_edx);
            if ((uintptr_t)(&((struct o_10256550_v417 *)ebx)->p_1c) != loc_4)
            {
                eax = loc_4;
                edx = t7;
                ebx = (uintptr_t)(&((struct o_10256550_v417 *)ebx)->p_1c);
                ebp = (uintptr_t)(&((struct o_10256550_v417 *)ebp)->p_1c);
                goto L_1025689d;
            }
            eax = loc_4;
            edx = t7;
            ebp = (uintptr_t)(&((struct o_10256550_v417 *)ebp)->p_1c);
        L_102568b3:;
        E_102568b3:;
            if (ebp == ((uint32_t *)esi)[-3])
            {
                goto L_102568ca;
            }
            ebx = ((uint32_t *)esi)[-3];
        L_102568ba:;
        E_102568ba:;
            *out_eax = eax;
            t8 = ((XI_AT(-28) game_do_game_do_std_Xran_shared_step_d((struct o_10256ec0_0 *)((struct o_10256550_v457 *)ebp), 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t9 = (*out_edx);
            if ((uintptr_t)(&((struct o_10256550_v457 *)ebp)->p_1c) != ebx)
            {
                eax = t8;
                edx = t9;
                ebp = (uintptr_t)(&((struct o_10256550_v457 *)ebp)->p_1c);
                goto L_102568ba;
            }
            eax = t8;
            edx = t9;
        L_102568ca:;
        E_102568ca:;
            *out_eax = eax;
            t10 = (game_do_std_do_std_Xran_b_shared_step_b((struct o_102551f0_0 *)((struct o_10111a60_12 *)arg_0x8), out_eax), (*out_eax));
            t11 = ((uint32_t)t10 * 0x1cu) + ((uint32_t *)esi)[-4];
            t12 = arg_0xc;
            ((uint32_t *)esi)[-3] = t11;
            edx = ((uint32_t)t10 * 8u) - (uint32_t)t10;
            ebp = t12;
        }
    }
E_102569b3:;
    if (((uint32_t)esi - 4u) != ((uint32_t)edi - 4u))
    {
        eax = (uint32_t)esi - 4u;
    E_102569c1:;
        *out_eax = eax;
        *out_edx = edx;
        t42 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(((struct o_10256550_v492 *)((unsigned char *)((void *)edi) - 4))));
        t43 = (*out_edx);
        *out_edx = t43;
        t44 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(((struct o_10256550_v492 *)((unsigned char *)((void *)esi) - 4))));
        t45 = (*out_edx);
        if ((uint32_t)t42 > (uint32_t)t44)
        {
            eax = t44;
            edx = t45;
            ebx = (uintptr_t)(((struct o_10256550_v492 *)((unsigned char *)((void *)esi) - 4)));
        E_102569fd:;
            *out_eax = eax;
            *out_edx = edx;
            t51 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(((struct o_10256550_v492 *)((unsigned char *)((void *)edi) - 4))));
            t52 = (*out_edx);
            *out_edx = t52;
            t53 = game_do_game_do_std_Xran_shared_step_a((struct o_10087480_v139 *)((struct o_10003710_v59 *)ebx));
            t54 = (*out_edx);
            if ((uint32_t)t51 > t53)
            {
                eax = t53;
                edx = t54;
            E_10256a53:;
                *out_eax = eax;
                t64 = (uint32_t)(XI_AT(-28) operator_delete(((struct o_10005a40_v6732 *)esi)->f_0, out_eax, out_ecx));
                t65 = (*out_edx);
                t66 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(((struct o_10256550_v492 *)((unsigned char *)((void *)edi) - 4))));
                t67 = (uint32_t)(*out_ecx);
                if (((int32_t)t66) >= 0)
                {
                    eax = t66;
                    ecx = t67;
                }
                else
                {
                    ecx = t67;
                E_10256a6a:;
                    eax = 0u;
                }
            E_10256a6c:;
                *out_eax = eax;
                t68 = ((struct o_10254980_v191 *)(XI_AT(-28) Allocator_Generic(XI_ROOM((uint32_t)eax * 4u), out_eax, out_ecx, out_edx)));
                ((struct o_10256800_v528 *)esi)->f_0 = (uintptr_t)t68;
                t69 = ((struct o_10256800_v530 *)edi)->f_4;
                *out_edx = ((struct o_10256800_v530 *)edi)->f_0;
                t70 = ((struct o_10256800_v530 *)edi)->f_0;
                t71 = (game_do_game_do_std_Xran_shared_step_e(t70, t69, (uintptr_t)t68, (uintptr_t)((struct o_10256800_v528 *)esi), (uintptr_t)((struct o_10256800_v528 *)esi), &pnx_callee_esi), 0u);
                t72 = (*out_edx);
                ((struct o_10256800_v528 *)esi)->f_8 = t71;
                eax = t71;
                edx = t72;
            }
            else
            {
                eax = t53;
                edx = t54;
            E_10256a12:;
                *out_eax = eax;
                *out_edx = edx;
                t55 = ((struct o_10256800_v548 *)edi)->f_0;
                t56 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)((struct o_10256550_v492 *)ebx));
                t57 = (*out_edx);
                t58 = (struct o_10254980_v191 *)(((unsigned char *)t55 + ((int32_t)((uint32_t)t56)) * XI_BY(4, 8)));
                *out_eax = (game_do_game_do_std_Xran_shared_step((uintptr_t)t55, (uintptr_t)t58, ((struct o_10256800_v555 *)esi)->f_0), 0u);
                t59 = ((struct o_10256800_v555 *)esi)->f_4;
                t60 = ((struct o_10256800_v548 *)edi)->f_4;
                *out_eax = t60;
                *out_edx = (uintptr_t)t59;
                t61 = (game_do_game_do_std_Xran_shared_step_e((uintptr_t)t58, t60, (uintptr_t)t59, (uintptr_t)((struct o_10256800_v555 *)esi), (uintptr_t)((struct o_10256800_v555 *)esi), &pnx_callee_esi), 0u);
                t62 = (*out_edx);
                t63 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(((struct o_n23305 *)((unsigned char *)((struct o_10256800_v548 *)edi) - 4))));
                eax = (uintptr_t)(((unsigned char *)(((struct o_10256800_v555 *)esi)->f_0) + ((int32_t)((uint32_t)t63)) * 4));
                edx = ((struct o_10256800_v555 *)esi)->f_0;
                loc_4 = (uintptr_t)t58;
            }
        }
        else
        {
        E_102569d9:;
            t46 = ((struct o_10256800_v572 *)edi)->f_4;
            *out_eax = t46;
            *out_edx = *((uintptr_t *)esi);
            t47 = *((uintptr_t *)esi);
            t48 = (game_do_game_do_std_Xran_shared_step((uintptr_t)((struct o_10256800_v572 *)edi)->f_0, t46, t47), 0u);
            t49 = (*out_edx);
            t50 = game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(((struct o_n23306 *)((unsigned char *)((struct o_10256800_v572 *)edi) - 4))));
            eax = (uintptr_t)(((unsigned char *)(*((uintptr_t *)esi)) + ((int32_t)((uint32_t)t50)) * 4));
            edx = *((uintptr_t *)esi);
        }
    E_10256a90:;
        t73 = arg_0xc;
        ((struct o_10005a40_v7412 *)esi)->f_4 = eax;
        ebp = t73;
    }
E_10256a97:;
    *out_edx = edx;
    *out_eax = (XI_AT(-28) game_do_game_do_std_Xran_shared_step_c(0u, (struct o_10256f20_1 *)(&((struct o_10256800_v589 *)esi)->p_c), (uint32_t)edi + 0xcu, ebx, edi, (uintptr_t)((struct o_10256800_v589 *)esi), (struct o_10256f20_1 *)ebx, (uintptr_t)((struct o_10256800_v589 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t74 = (*out_edx);
    if ((uintptr_t)((struct o_10111a60_12 *)arg_0x8) != arg1)
    {
        eax = (uintptr_t)((struct o_10111a60_12 *)arg_0x8);
        edx = t74;
        goto L_1025681f;
    }
    edx = t74;
E_10256ab3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebp;
L_10256abb:;
E_10256abb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg_0xc;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_Xran(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a19) game_do_game_do_std_Xran(((a0) == 0x10256811u ? 1u : (a0) == 0x1025681fu ? 2u : (a0) == 0x1025683bu ? 3u : (a0) == 0x10256842u ? 4u : (a0) == 0x10256848u ? 5u : (a0) == 0x10256864u ? 6u : (a0) == 0x1025686bu ? 7u : (a0) == 0x1025686fu ? 8u : (a0) == 0x10256887u ? 9u : (a0) == 0x1025688du ? 10u : (a0) == 0x1025689du ? 11u : (a0) == 0x102568b3u ? 12u : (a0) == 0x102568bau ? 13u : (a0) == 0x102568cau ? 14u : (a0) == 0x102568eeu ? 15u : (a0) == 0x10256906u ? 16u : (a0) == 0x1025695du ? 17u : (a0) == 0x10256983u ? 18u : (a0) == 0x10256985u ? 19u : (a0) == 0x102569b3u ? 20u : (a0) == 0x102569c1u ? 21u : (a0) == 0x102569d9u ? 22u : (a0) == 0x102569fdu ? 23u : (a0) == 0x10256a12u ? 24u : (a0) == 0x10256a53u ? 25u : (a0) == 0x10256a6au ? 26u : (a0) == 0x10256a6cu ? 27u : (a0) == 0x10256a90u ? 28u : (a0) == 0x10256a97u ? 29u : (a0) == 0x10256ab3u ? 30u : (a0) == 0x10256abbu ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (a29))))
