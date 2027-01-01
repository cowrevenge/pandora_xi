/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022dfa0 */
#define XI_TYPED
#include "MenuPanelsSubC_do_game_get_global_indirect_a_1022dfa0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"
#include "XiAtelBuff_get_global_indirect_100987e0.h"
#include "XiAtelBuff_test_global_indirect_100987d0.h"
#include "game_get_global_indirect_a_10098800.h"
#include "game_get_global_indirect_b_10098860.h"
#include "game_get_global_indirect_c_10098870.h"
#include "game_get_global_indirect_d_10098950.h"
#include "game_get_global_indirect_e_100989a0.h"
#include "game_get_global_indirect_f_10098a00.h"
#include "game_get_global_indirect_g_10098a70.h"
#include "game_test_global_indirect_10098810.h"
#include "game_test_global_indirect_a_10098900.h"
#include "game_test_global_indirect_b_100989f0.h"
#include "game_test_global_indirect_d_10098a60.h"
#include "game_test_global_indirect_e_10098a80.h"
#include "mission_log_get_data_10098a90.h"
#include "mission_test_global_indirect_10098aa0.h"
#include "mission_touch_globals_indirect_10098ab0.h"
#include "mission_touch_globals_indirect_a_10098ac0.h"

/* not converted yet: MenuPanels_get_member_indirect_a */
#ifdef XI_JUDGE32
#include "MenuPanels_get_member_indirect_a_1022ee80.h"
#define MenuPanels_get_member_indirect_a(a0, a1) (MenuPanels_get_member_indirect_a)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void MenuPanels_get_member_indirect_a(uintptr_t, uintptr_t *);
#endif
uintptr_t MenuPanelsSubC_do_game_get_global_indirect_a(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_1022dfa0_8 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    struct o_1022d620_v10 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    struct o_1022d620_v10 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uint32_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    struct o_1022d620_v10 *t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022dfb3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022dfba;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022dfd1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022dfde;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022dfea;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022dff7;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e005;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e00c;
        case 9:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e015;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e022;
        case 11:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e02f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e03c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e05d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e066;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e06b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_1022e07f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_1022e08b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_1022e097;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_1022e0a5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_1022e0b3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_1022e0bf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_1022e0c7;
        case 23:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e0d1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e0da;
        case 25:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e0e3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e0f0;
        case 27:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e0fd;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e106;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e10f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e113;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e11b;
        case 32:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e128;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e135;
        case 34:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e142;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e14f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e15f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e16c;
        case 38:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e179;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e186;
        case 40:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e19b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e1a8;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e1bb;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e1c8;
        case 44:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e1d5;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e1e7;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e1f6;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e1fe;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e202;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e20b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e210;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e231;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e23d;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e23f;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e24b;
        case 55:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e253;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e265;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e274;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e27c;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e280;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e289;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e28e;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2af;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2bb;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2bd;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2c9;
        case 66:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2d1;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2df;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2ee;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2f6;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e2ff;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e30c;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e329;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e335;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e337;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e343;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e34b;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e355;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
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
            goto E_1022e359;
        default:
            break;
    }
    if ((uint32_t)((struct o_1022dfa0_1 *)self)->f_6c > 0xeu)
    {
        goto L_1022e34b;
    }
    eax = ((struct o_1022dfa0_1 *)self)->f_6c;
E_1022dfb3:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            goto L_1022dfba;
        case 3:
            goto L_1022dff7;
        case 4:
            goto L_1022e02f;
        case 5:
            goto L_1022e0d1;
        case 6:
            goto L_1022e0e3;
        case 7:
            goto L_1022e0fd;
        case 8:
            goto L_1022e128;
        case 12:
            goto L_1022e142;
        case 13:
            goto L_1022e179;
        case 14:
            goto L_1022e19b;
        case 9:
            goto L_1022e1d5;
        case 10:
            goto L_1022e253;
        case 11:
            goto L_1022e2d1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1022dfba:;
E_1022dfba:;
    if (eax == (uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 2)))))
    {
        esi = (uint16_t)g_1047fe8c.f_0_4;
        goto L_1022dfde;
    }
E_1022dfd1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffdu;
L_1022dfde:;
E_1022dfde:;
    if (esi != 0xffffu)
    {
        loc_4 = self;
        goto L_1022e359;
    }
E_1022dfea:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffcu;
L_1022dff7:;
E_1022dff7:;
    if (g_1047fe88 != 0xffffu)
    {
        esi = g_1047fe88;
        goto L_1022e00c;
    }
E_1022e005:;
    esi = 0xfffffffcu;
L_1022e015:;
E_1022e015:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t102 = (game_get_global_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (!(t102 & 1u))
    {
        loc_4 = self;
        goto L_1022e359;
    }
E_1022e022:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x3fu;
L_1022e00c:;
E_1022e00c:;
    if (((int32_t)esi) >= 4)
    {
        loc_4 = self;
        goto L_1022e359;
    }
    goto L_1022e015;
L_1022e02f:;
E_1022e02f:;
    *out_ecx = self;
    {
        pnx_callee_eax = eax;
        t82 = (XiAtelBuff_test_global_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t83 = (*out_ecx);
    if (((uint8_t)t82) == 0u)
    {
        goto L_1022e355;
    }
    ecx = t83;
E_1022e03c:;
    *out_eax = (uint32_t)((struct o_1022dfa0_1 *)self)->f_6c * 0x25u;
    *out_ecx = ecx;
    *out_edx = (uint32_t)((struct o_1022dfa0_1 *)self)->f_6c * 9u;
    t84 = ((struct o_1022dfa0_1 *)self)->f_6c;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t85 = (XiAtelBuff_get_global_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t86 = (*out_ecx);
    t87 = (uint32_t)(*out_edx);
    if (t85 != 0)
    {
        eax = t85;
        edx = t87;
        ebx = (uintptr_t)(&g_10667a90.a_0[(int32_t)((uint32_t)t84)]);
        ebp = t85;
    }
    else
    {
        eax = t85;
        ecx = t86;
        edx = t87;
        ebx = (uintptr_t)(&g_10667a90.a_0[(int32_t)((uint32_t)t84)]);
        ebp = t85;
    E_1022e05d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t88 = (game_get_global_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t89 = (*out_edx);
        if ((t88 & 8u) == 0u)
        {
            eax = t88;
            edx = t89;
        }
        else
        {
            eax = t88;
            edx = t89;
        E_1022e066:;
            ebp = 0x3e8u;
        }
    }
E_1022e06b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t90 = (MenuPanels_get_member_indirect_a((uintptr_t)((struct x_menu_album *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t91 = (*out_edx);
    if (((int32_t)t90) <= 0)
    {
        esi = 0xfffffffcu;
        loc_4 = 0u;
        goto L_1022e359;
    }
    eax = t90;
    edx = t91;
    esi = 0xfffffffcu;
    edi = 0u;
    loc_4 = 0u;
L_1022e07f:;
E_1022e07f:;
    *out_eax = eax;
    *out_edx = edx;
    t92 = (uint32_t)MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_8 *)((struct o_1022dfa0_8 *)ebx), edi);
    t93 = (*out_edx);
    if (((int32_t)t92) > ((int32_t)ebp))
    {
        eax = t92;
        edx = t93;
        goto L_1022e0b3;
    }
    eax = t92;
    edx = t93;
E_1022e08b:;
    *out_eax = eax;
    *out_edx = edx;
    t94 = (uint32_t)MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_8 *)((struct o_1022dfa0_8 *)ebx), edi);
    t95 = (*out_edx);
    if (t94 == ebp)
    {
        goto L_1022e0c7;
    }
    eax = t94;
    edx = t95;
E_1022e097:;
    *out_eax = eax;
    *out_edx = edx;
    t96 = (uint32_t)MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_8 *)((struct o_1022dfa0_8 *)ebx), edi);
    t97 = (*out_edx);
    if (((int32_t)t96) < ((int32_t)loc_4))
    {
        eax = t96;
        edx = t97;
    }
    else
    {
        eax = t96;
        edx = t97;
    E_1022e0a5:;
        *out_eax = eax;
        *out_edx = edx;
        t98 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_8 *)((struct o_1022dfa0_8 *)ebx), edi);
        t99 = (*out_edx);
        eax = t98;
        edx = t99;
        esi = edi;
        loc_4 = t98;
    }
L_1022e0b3:;
E_1022e0b3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t100 = (MenuPanels_get_member_indirect_a((uintptr_t)((struct o_1022dfa0_8 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t101 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t100))
    {
        eax = t100;
        edx = t101;
        edi = (uint32_t)edi + 1u;
        goto L_1022e07f;
    }
E_1022e0bf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_1022e0c7:;
E_1022e0c7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
L_1022e0d1:;
E_1022e0d1:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t78 = (game_test_global_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t79 = (*out_ecx);
    t80 = (*out_edx);
    if (((uint8_t)t78) == 0u)
    {
        goto L_1022e10f;
    }
    eax = t78;
    ecx = t79;
    edx = t80;
E_1022e0da:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t81 = (game_get_global_indirect_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    esi = t81;
L_1022e113:;
E_1022e113:;
    if (esi != 0)
    {
        loc_4 = self;
        goto L_1022e359;
    }
E_1022e11b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffcu;
L_1022e0e3:;
E_1022e0e3:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t74 = (game_test_global_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t75 = (*out_ecx);
    t76 = (*out_edx);
    if (((uint8_t)t74) == 0u)
    {
        goto L_1022e355;
    }
    eax = t74;
    ecx = t75;
    edx = t76;
E_1022e0f0:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t77 = (game_get_global_indirect_c(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t77;
L_1022e0fd:;
E_1022e0fd:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t70 = (game_test_global_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    if (((uint8_t)t70) == 0u)
    {
        goto L_1022e10f;
    }
    eax = t70;
    ecx = t71;
    edx = t72;
E_1022e106:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t73 = (game_get_global_indirect_e(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    esi = t73;
    goto L_1022e113;
L_1022e10f:;
E_1022e10f:;
    esi = self;
    goto L_1022e113;
L_1022e128:;
E_1022e128:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t66 = (game_test_global_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if (((uint8_t)t66) == 0u)
    {
        goto L_1022e355;
    }
    eax = t66;
    ecx = t67;
    edx = t68;
E_1022e135:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (game_get_global_indirect_d(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t69;
L_1022e142:;
E_1022e142:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t59 = (game_test_global_indirect_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    if (((uint8_t)t59) == 0u)
    {
        goto L_1022e355;
    }
    eax = t59;
    ecx = t60;
    edx = t61;
E_1022e14f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t62 = (game_get_global_indirect_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if ((t62 & 0xfu) != 0u)
    {
        esi = t62 & 0xfu;
        loc_4 = self;
        goto L_1022e359;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
    esi = t62 & 0xfu;
E_1022e15f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t65 = (game_get_global_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if ((t65 & 2u) == 0u)
    {
        loc_4 = self;
        goto L_1022e359;
    }
E_1022e16c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xcu;
L_1022e179:;
E_1022e179:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t54 = (game_test_global_indirect_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (((uint8_t)t54) == 0u)
    {
        goto L_1022e355;
    }
    eax = t54;
    ecx = t55;
    edx = t56;
E_1022e186:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t57 = (game_get_global_indirect_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t58 = (t57 >> 4u) & 0xfu;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t58;
L_1022e19b:;
E_1022e19b:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t47 = (game_test_global_indirect_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (((uint8_t)t47) == 0u)
    {
        goto L_1022e355;
    }
    eax = t47;
    ecx = t48;
    edx = t49;
E_1022e1a8:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t50 = (game_get_global_indirect_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (((t50 >> 8u) & 0xfu) != 0u)
    {
        esi = (t50 >> 8u) & 0xfu;
        loc_4 = self;
        goto L_1022e359;
    }
    eax = t50;
    ecx = t51;
    edx = t52;
    esi = (t50 >> 8u) & 0xfu;
E_1022e1bb:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t53 = (game_get_global_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if ((t53 & 4u) == 0u)
    {
        loc_4 = self;
        goto L_1022e359;
    }
E_1022e1c8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfu;
L_1022e1d5:;
E_1022e1d5:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t32 = (game_test_global_indirect_d(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (((uint8_t)t32) == 0u)
    {
        esi = 0xfffffffcu;
        loc_4 = self;
        goto L_1022e359;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_1022e1e7:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (game_get_global_indirect_g(&pnx_callee_eax), pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0x3e7u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        ebp = t35;
        goto L_1022e1fe;
    }
E_1022e1f6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffcu;
L_1022e1fe:;
E_1022e1fe:;
    if (ebp == 0)
    {
    E_1022e202:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t38 = (game_get_global_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        if ((t38 & 0x20u) != 0u)
        {
        E_1022e20b:;
            ebp = 0x3e8u;
        }
    }
E_1022e210:;
    t39 = &g_10667a90.a_0[(int32_t)((uint32_t)((struct o_1022dfa0_1 *)self)->f_6c)];
    *out_eax = ((struct o_1022dfa0_1 *)self)->f_6c;
    *out_edx = (uint32_t)((struct o_1022dfa0_1 *)self)->f_6c * 0x25u;
    t40 = ((struct o_1022dfa0_1 *)self)->f_6c;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (MenuPanels_get_member_indirect_a((uintptr_t)t39, &pnx_callee_eax), pnx_callee_eax);
    }
    t42 = (uint32_t)(*out_edx);
    if (((int32_t)t41) <= 0)
    {
        esi = 0xfffffffcu;
        loc_4 = self;
        goto L_1022e359;
    }
    eax = t41;
    edx = t42;
    ebx = (uintptr_t)t39;
    esi = 0xfffffffcu;
    edi = 0u;
L_1022e231:;
E_1022e231:;
    *out_eax = eax;
    *out_edx = edx;
    t43 = (uint32_t)MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_8 *)((struct o_1022dfa0_8 *)ebx), edi);
    t44 = (*out_edx);
    if (((int32_t)ebp) < ((int32_t)t43))
    {
        eax = t43;
        edx = t44;
    }
    else
    {
        eax = t43;
        edx = t44;
    E_1022e23d:;
        esi = edi;
    }
E_1022e23f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (MenuPanels_get_member_indirect_a((uintptr_t)((struct o_1022dfa0_8 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t46 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t45))
    {
        eax = t45;
        edx = t46;
        edi = (uint32_t)edi + 1u;
        goto L_1022e231;
    }
E_1022e24b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_1022e253:;
E_1022e253:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t17 = (game_test_global_indirect_e(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        esi = 0xfffffffcu;
        loc_4 = self;
        goto L_1022e359;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_1022e265:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (mission_log_get_data(&pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0x3e7u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        ebp = t20;
        goto L_1022e27c;
    }
E_1022e274:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffcu;
L_1022e27c:;
E_1022e27c:;
    if (ebp == 0)
    {
    E_1022e280:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t23 = (game_get_global_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        if ((t23 & 0x40u) != 0u)
        {
        E_1022e289:;
            ebp = 0x3e8u;
        }
    }
E_1022e28e:;
    t24 = &g_10667a90.a_0[(int32_t)((uint32_t)((struct o_1022dfa0_1 *)self)->f_6c)];
    *out_eax = ((struct o_1022dfa0_1 *)self)->f_6c;
    *out_edx = (uint32_t)((struct o_1022dfa0_1 *)self)->f_6c * 0x25u;
    t25 = ((struct o_1022dfa0_1 *)self)->f_6c;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (MenuPanels_get_member_indirect_a((uintptr_t)t24, &pnx_callee_eax), pnx_callee_eax);
    }
    t27 = (uint32_t)(*out_edx);
    if (((int32_t)t26) <= 0)
    {
        esi = 0xfffffffcu;
        loc_4 = self;
        goto L_1022e359;
    }
    eax = t26;
    edx = t27;
    ebx = (uintptr_t)t24;
    esi = 0xfffffffcu;
    edi = 0u;
L_1022e2af:;
E_1022e2af:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = (uint32_t)MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_8 *)((struct o_1022dfa0_8 *)ebx), edi);
    t29 = (*out_edx);
    if (((int32_t)ebp) < ((int32_t)t28))
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        eax = t28;
        edx = t29;
    E_1022e2bb:;
        esi = edi;
    }
E_1022e2bd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (MenuPanels_get_member_indirect_a((uintptr_t)((struct o_1022dfa0_8 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t31 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t30))
    {
        eax = t30;
        edx = t31;
        edi = (uint32_t)edi + 1u;
        goto L_1022e2af;
    }
E_1022e2c9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_1022e2d1:;
E_1022e2d1:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t2 = (mission_test_global_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        esi = 0xfffffffcu;
        loc_4 = self;
        goto L_1022e359;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_1022e2df:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (mission_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0x3e7u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t5;
        goto L_1022e2f6;
    }
E_1022e2ee:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffcu;
L_1022e2f6:;
E_1022e2f6:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (mission_touch_globals_indirect_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t8) == 0u)
    {
        goto L_1022e30c;
    }
E_1022e2ff:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffcu;
L_1022e30c:;
E_1022e30c:;
    t9 = &g_10667a90.a_0[(int32_t)((uint32_t)((struct o_1022dfa0_1 *)self)->f_6c)];
    *out_eax = ((struct o_1022dfa0_1 *)self)->f_6c;
    *out_edx = (uint32_t)((struct o_1022dfa0_1 *)self)->f_6c * 0x25u;
    t10 = ((struct o_1022dfa0_1 *)self)->f_6c;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (MenuPanels_get_member_indirect_a((uintptr_t)t9, &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_edx);
    if (((int32_t)t11) <= 0)
    {
        esi = 0xfffffffcu;
        loc_4 = self;
        goto L_1022e359;
    }
    eax = t11;
    edx = t12;
    ebx = (uintptr_t)t9;
    esi = 0xfffffffcu;
    edi = 0u;
L_1022e329:;
E_1022e329:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (uint32_t)MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_8 *)((struct o_1022dfa0_8 *)ebx), edi);
    t14 = (*out_edx);
    if (((int32_t)ebp) < ((int32_t)t13))
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
    E_1022e335:;
        esi = edi;
    }
E_1022e337:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (MenuPanels_get_member_indirect_a((uintptr_t)((struct o_1022dfa0_8 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t16 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t15))
    {
        eax = t15;
        edx = t16;
        edi = (uint32_t)edi + 1u;
        goto L_1022e329;
    }
E_1022e343:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_1022e34b:;
E_1022e34b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1022e355:;
E_1022e355:;
    esi = self;
    loc_4 = self;
L_1022e359:;
E_1022e359:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
}

#undef MenuPanels_get_member_indirect_a
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_game_get_global_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) MenuPanelsSubC_do_game_get_global_indirect_a(((a0) == 0x1022dfb3u ? 1u : (a0) == 0x1022dfbau ? 2u : (a0) == 0x1022dfd1u ? 3u : (a0) == 0x1022dfdeu ? 4u : (a0) == 0x1022dfeau ? 5u : (a0) == 0x1022dff7u ? 6u : (a0) == 0x1022e005u ? 7u : (a0) == 0x1022e00cu ? 8u : (a0) == 0x1022e015u ? 9u : (a0) == 0x1022e022u ? 10u : (a0) == 0x1022e02fu ? 11u : (a0) == 0x1022e03cu ? 12u : (a0) == 0x1022e05du ? 13u : (a0) == 0x1022e066u ? 14u : (a0) == 0x1022e06bu ? 15u : (a0) == 0x1022e07fu ? 16u : (a0) == 0x1022e08bu ? 17u : (a0) == 0x1022e097u ? 18u : (a0) == 0x1022e0a5u ? 19u : (a0) == 0x1022e0b3u ? 20u : (a0) == 0x1022e0bfu ? 21u : (a0) == 0x1022e0c7u ? 22u : (a0) == 0x1022e0d1u ? 23u : (a0) == 0x1022e0dau ? 24u : (a0) == 0x1022e0e3u ? 25u : (a0) == 0x1022e0f0u ? 26u : (a0) == 0x1022e0fdu ? 27u : (a0) == 0x1022e106u ? 28u : (a0) == 0x1022e10fu ? 29u : (a0) == 0x1022e113u ? 30u : (a0) == 0x1022e11bu ? 31u : (a0) == 0x1022e128u ? 32u : (a0) == 0x1022e135u ? 33u : (a0) == 0x1022e142u ? 34u : (a0) == 0x1022e14fu ? 35u : (a0) == 0x1022e15fu ? 36u : (a0) == 0x1022e16cu ? 37u : (a0) == 0x1022e179u ? 38u : (a0) == 0x1022e186u ? 39u : (a0) == 0x1022e19bu ? 40u : (a0) == 0x1022e1a8u ? 41u : (a0) == 0x1022e1bbu ? 42u : (a0) == 0x1022e1c8u ? 43u : (a0) == 0x1022e1d5u ? 44u : (a0) == 0x1022e1e7u ? 45u : (a0) == 0x1022e1f6u ? 46u : (a0) == 0x1022e1feu ? 47u : (a0) == 0x1022e202u ? 48u : (a0) == 0x1022e20bu ? 49u : (a0) == 0x1022e210u ? 50u : (a0) == 0x1022e231u ? 51u : (a0) == 0x1022e23du ? 52u : (a0) == 0x1022e23fu ? 53u : (a0) == 0x1022e24bu ? 54u : (a0) == 0x1022e253u ? 55u : (a0) == 0x1022e265u ? 56u : (a0) == 0x1022e274u ? 57u : (a0) == 0x1022e27cu ? 58u : (a0) == 0x1022e280u ? 59u : (a0) == 0x1022e289u ? 60u : (a0) == 0x1022e28eu ? 61u : (a0) == 0x1022e2afu ? 62u : (a0) == 0x1022e2bbu ? 63u : (a0) == 0x1022e2bdu ? 64u : (a0) == 0x1022e2c9u ? 65u : (a0) == 0x1022e2d1u ? 66u : (a0) == 0x1022e2dfu ? 67u : (a0) == 0x1022e2eeu ? 68u : (a0) == 0x1022e2f6u ? 69u : (a0) == 0x1022e2ffu ? 70u : (a0) == 0x1022e30cu ? 71u : (a0) == 0x1022e329u ? 72u : (a0) == 0x1022e335u ? 73u : (a0) == 0x1022e337u ? 74u : (a0) == 0x1022e343u ? 75u : (a0) == 0x1022e34bu ? 76u : (a0) == 0x1022e355u ? 77u : (a0) == 0x1022e359u ? 78u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1022dfa0_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
