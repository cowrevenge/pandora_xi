/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022e3a0 */
#define XI_TYPED
#include "MenuPanelsSubC_do_game_get_global_indirect_f_1022e3a0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_100989b0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a_10098960.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_b_100988c0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_c_10098880.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_shared_step_10233500.h"
#include "XiAtelBuff_get_global_indirect_100987e0.h"
#include "XiAtelBuff_test_global_indirect_100987d0.h"
#include "game_get_global_indirect_100987f0.h"
#include "game_get_global_indirect_f_10098a00.h"
#include "game_get_global_indirect_g_10098a70.h"
#include "game_test_global_indirect_d_10098a60.h"
#include "game_test_global_indirect_e_10098a80.h"
#include "mission_log_get_data_10098a90.h"
#include "mission_test_global_indirect_10098aa0.h"
#include "mission_touch_globals_indirect_10098ab0.h"

/* not converted yet: MenuPanels_get_member_indirect_a */
#ifdef XI_JUDGE32
#include "MenuPanels_get_member_indirect_a_1022ee80.h"
#define MenuPanels_get_member_indirect_a(a0, a1) (MenuPanels_get_member_indirect_a)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void MenuPanels_get_member_indirect_a(uintptr_t, uintptr_t *);
#endif
uint32_t MenuPanelsSubC_do_game_get_global_indirect_f(uint32_t pnx_entry, struct o_1022dfa0_1 *self, uintptr_t arg1, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n17891 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    uintptr_t l_14;
    struct o_10010020_4 l_10;
    struct o_n17891 l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e3c2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e3c9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e40a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e417;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e43b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e449;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e452;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e45e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e468;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e472;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e47e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e48a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e496;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4a2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4b0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4bc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4c8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4d2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4de;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4ea;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4f4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e4fe;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e50a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e516;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e522;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e52c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e531;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e546;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e54b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e560;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e565;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e57a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e57f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e594;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e599;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e5ad;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e5b2;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e5c9;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e5ce;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e5e5;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e5ea;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e5f7;
        case 43:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e609;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e61d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e626;
        case 46:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e638;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1022e64c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e655;
        case 49:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e667;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e679;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022e67f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            goto E_1022e684;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    t1 = self->f_6c;
    l_c.f_0_1 = (uint8_t)0u;
    if ((uint32_t)t1 > 0xeu)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t1;
    ecx = (uint32_t)t1 * 9u;
    edx = (uint32_t)t1 * 0x25u;
    esi = (uintptr_t)(&g_10667a90.a_0[(int32_t)((uint32_t)t1)]);
E_1022e3c2:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            goto L_1022e3c9;
        case 4:
            goto L_1022e40a;
        case 5:
            goto L_1022e531;
        case 6:
            goto L_1022e54b;
        case 7:
            goto L_1022e565;
        case 8:
            goto L_1022e57f;
        case 12:
            goto L_1022e599;
        case 13:
            goto L_1022e5b2;
        case 14:
            goto L_1022e5ce;
        case 9:
            goto L_1022e5ea;
        case 10:
            goto L_1022e61d;
        case 11:
            goto L_1022e64c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1022e3c9:;
E_1022e3c9:;
    l_14 = (uintptr_t)(&l_4);
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uint32_t)((uint32_t)eax << 6u);
    l_20.f_0 = arg1;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(arg1, (uint32_t)eax << 6u, (struct o_10004ed0_0 *)(&l_8), (struct o_10004ed0_0 *)(&l_4), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    l_c.f_0_1 = (uint8_t)((g_1047fe08[(int32_t)((uint32_t)l_8)] & (uint32_t)l_4) != 0u);
    *out_esi = in_esi;
    return (uint8_t)l_c.f_0_4;
L_1022e40a:;
E_1022e40a:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t33 = (XiAtelBuff_test_global_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t34 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t33;
    edx = t34;
E_1022e417:;
    l_14 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t35 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(((struct o_1022e3a0_8 *)esi), arg1);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    l_8 = t35;
    *out_ecx = t36;
    *out_edx = t37;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (XiAtelBuff_get_global_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t41 = (game_get_global_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    if (t38 != 0x145u)
    {
        eax = t41;
        esi = t38;
        goto L_1022e496;
    }
    eax = t41;
E_1022e43b:;
    if (((int32_t)((uint32_t)l_8 - 0x14au)) < 0)
    {
        edx = l_8;
        goto L_1022e45e;
    }
    ecx = (uint32_t)l_8 - 0x14au;
    edx = l_8;
E_1022e449:;
    if ((uint32_t)ecx > ((uint32_t)eax & 0xfu))
    {
        goto L_1022e45e;
    }
E_1022e452:;
    *out_esi = l_10.f_0;
    return 1u;
L_1022e45e:;
E_1022e45e:;
    if (((int32_t)((uint32_t)edx - 0x154u)) < 0)
    {
        goto L_1022e47e;
    }
    ecx = (uint32_t)edx - 0x154u;
E_1022e468:;
    if ((uint32_t)ecx > (((uint32_t)eax >> 4u) & 0xfu))
    {
        goto L_1022e47e;
    }
E_1022e472:;
    *out_esi = l_10.f_0;
    return 1u;
L_1022e47e:;
E_1022e47e:;
    if ((uint32_t)edx > 0x145u)
    {
        loc_10 = l_10.f_0;
        goto L_1022e684;
    }
E_1022e48a:;
    *out_esi = l_10.f_0;
    return 1u;
L_1022e496:;
E_1022e496:;
    if (esi != 0x212u)
    {
        goto L_1022e522;
    }
E_1022e4a2:;
    if (((int32_t)((uint32_t)l_8 - 0x21cu)) < 0)
    {
        edx = l_8;
        goto L_1022e4c8;
    }
    ecx = (uint32_t)l_8 - 0x21cu;
    edx = l_8;
E_1022e4b0:;
    if ((uint32_t)ecx > (((uint32_t)eax >> 8u) & 0xfu))
    {
        goto L_1022e4c8;
    }
E_1022e4bc:;
    *out_esi = l_10.f_0;
    return 1u;
L_1022e4c8:;
E_1022e4c8:;
    if (((int32_t)((uint32_t)edx - 0x226u)) < 0)
    {
        goto L_1022e4ea;
    }
    ecx = (uint32_t)edx - 0x226u;
E_1022e4d2:;
    if ((uint32_t)ecx > (((uint32_t)eax >> 0xcu) & 0xfu))
    {
        goto L_1022e4ea;
    }
E_1022e4de:;
    *out_esi = l_10.f_0;
    return 1u;
L_1022e4ea:;
E_1022e4ea:;
    if (((int32_t)((uint32_t)edx - 0x230u)) < 0)
    {
        goto L_1022e50a;
    }
    ecx = (uint32_t)edx - 0x230u;
E_1022e4f4:;
    if ((uint32_t)ecx > (((uint32_t)eax >> 0x10u) & 0xfu))
    {
        goto L_1022e50a;
    }
E_1022e4fe:;
    *out_esi = l_10.f_0;
    return 1u;
L_1022e50a:;
E_1022e50a:;
    if ((uint32_t)edx > 0x212u)
    {
        loc_10 = l_10.f_0;
        goto L_1022e684;
    }
E_1022e516:;
    *out_esi = l_10.f_0;
    return 1u;
L_1022e522:;
E_1022e522:;
    if ((uint32_t)l_8 > (uint32_t)esi)
    {
        loc_10 = l_10.f_0;
        goto L_1022e684;
    }
E_1022e52c:;
L_1022e67f:;
E_1022e67f:;
    l_c.f_0_1 = (uint8_t)1u;
    loc_10 = l_10.f_0;
L_1022e684:;
E_1022e684:;
    *out_esi = loc_10;
    return (uint8_t)l_c.f_0_4;
L_1022e531:;
E_1022e531:;
    l_14 = arg1;
    *out_eax = eax;
    t32 = (MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_c(arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if (t32 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e546:;
    goto L_1022e67f;
L_1022e54b:;
E_1022e54b:;
    l_14 = arg1;
    *out_eax = arg1;
    t31 = (MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_b(arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if (t31 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e560:;
    goto L_1022e67f;
L_1022e565:;
E_1022e565:;
    l_14 = arg1;
    *out_eax = eax;
    t30 = MenuPanelsSubC_do_game_get_global_indirect_f_inner_step(0u, arg1, (*out_ecx), in_of, in_pf, in_sf, in_zf);
    if (t30 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e57a:;
    goto L_1022e67f;
L_1022e57f:;
E_1022e57f:;
    l_14 = arg1;
    *out_eax = eax;
    t29 = MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a(0u, arg1, (*out_ecx), in_of, in_pf, in_sf, in_zf);
    if (t29 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e594:;
    goto L_1022e67f;
L_1022e599:;
E_1022e599:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (game_get_global_indirect_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if ((t28 & 0xfu) <= (uint32_t)arg1)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e5ad:;
    goto L_1022e67f;
L_1022e5b2:;
E_1022e5b2:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (game_get_global_indirect_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((t27 >> 4u) & 0xfu) <= (uint32_t)arg1)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e5c9:;
    goto L_1022e67f;
L_1022e5ce:;
E_1022e5ce:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (game_get_global_indirect_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((t26 >> 8u) & 0xfu) <= (uint32_t)arg1)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e5e5:;
    goto L_1022e67f;
L_1022e5ea:;
E_1022e5ea:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t18 = (game_test_global_indirect_d(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t18;
    edx = t19;
E_1022e5f7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (MenuPanels_get_member_indirect_a((uintptr_t)((struct o_1022e3a0_v342 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if (((int32_t)arg1) >= ((int32_t)((uint32_t)t20 - 1u)))
    {
        loc_10 = l_10.f_0;
        goto L_1022e684;
    }
    edx = t21;
E_1022e609:;
    l_14 = (uint32_t)((uint32_t)arg1 + 1u);
    *out_eax = (uint32_t)arg1 + 1u;
    *out_edx = edx;
    t22 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(((struct o_1022e3a0_8 *)esi), (uint32_t)arg1 + 1u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_8 = t22;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t25 = (game_get_global_indirect_g(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t25;
L_1022e679:;
E_1022e679:;
    if ((uint32_t)eax < (uint32_t)l_8)
    {
        loc_10 = l_10.f_0;
        goto L_1022e684;
    }
    goto L_1022e67f;
L_1022e61d:;
E_1022e61d:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t11 = (game_test_global_indirect_e(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t11;
    edx = t12;
E_1022e626:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (MenuPanels_get_member_indirect_a((uintptr_t)((struct o_1022e3a0_v342 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    if (((int32_t)arg1) >= ((int32_t)((uint32_t)t13 - 1u)))
    {
        loc_10 = l_10.f_0;
        goto L_1022e684;
    }
    edx = (uint32_t)t13 - 1u;
E_1022e638:;
    l_14 = (uint32_t)((uint32_t)arg1 + 1u);
    *out_eax = (uint32_t)arg1 + 1u;
    *out_edx = edx;
    t14 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(((struct o_1022e3a0_8 *)esi), (uint32_t)arg1 + 1u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_8 = t14;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t17 = (mission_log_get_data(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t17;
    goto L_1022e679;
L_1022e64c:;
E_1022e64c:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t3 = (mission_test_global_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t3;
    edx = t4;
E_1022e655:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (MenuPanels_get_member_indirect_a((uintptr_t)((struct o_1022e3a0_v342 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (((int32_t)arg1) >= ((int32_t)((uint32_t)t5 - 1u)))
    {
        loc_10 = l_10.f_0;
        goto L_1022e684;
    }
    edx = t6;
E_1022e667:;
    l_14 = (uint32_t)((uint32_t)arg1 + 1u);
    *out_eax = (uint32_t)arg1 + 1u;
    *out_edx = edx;
    t7 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(((struct o_1022e3a0_8 *)esi), (uint32_t)arg1 + 1u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_8 = t7;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (mission_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t10;
    goto L_1022e679;
    return 0u;
}

#undef MenuPanels_get_member_indirect_a
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_game_get_global_indirect_f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) MenuPanelsSubC_do_game_get_global_indirect_f(((a0) == 0x1022e3c2u ? 1u : (a0) == 0x1022e3c9u ? 2u : (a0) == 0x1022e40au ? 3u : (a0) == 0x1022e417u ? 4u : (a0) == 0x1022e43bu ? 5u : (a0) == 0x1022e449u ? 6u : (a0) == 0x1022e452u ? 7u : (a0) == 0x1022e45eu ? 8u : (a0) == 0x1022e468u ? 9u : (a0) == 0x1022e472u ? 10u : (a0) == 0x1022e47eu ? 11u : (a0) == 0x1022e48au ? 12u : (a0) == 0x1022e496u ? 13u : (a0) == 0x1022e4a2u ? 14u : (a0) == 0x1022e4b0u ? 15u : (a0) == 0x1022e4bcu ? 16u : (a0) == 0x1022e4c8u ? 17u : (a0) == 0x1022e4d2u ? 18u : (a0) == 0x1022e4deu ? 19u : (a0) == 0x1022e4eau ? 20u : (a0) == 0x1022e4f4u ? 21u : (a0) == 0x1022e4feu ? 22u : (a0) == 0x1022e50au ? 23u : (a0) == 0x1022e516u ? 24u : (a0) == 0x1022e522u ? 25u : (a0) == 0x1022e52cu ? 26u : (a0) == 0x1022e531u ? 27u : (a0) == 0x1022e546u ? 28u : (a0) == 0x1022e54bu ? 29u : (a0) == 0x1022e560u ? 30u : (a0) == 0x1022e565u ? 31u : (a0) == 0x1022e57au ? 32u : (a0) == 0x1022e57fu ? 33u : (a0) == 0x1022e594u ? 34u : (a0) == 0x1022e599u ? 35u : (a0) == 0x1022e5adu ? 36u : (a0) == 0x1022e5b2u ? 37u : (a0) == 0x1022e5c9u ? 38u : (a0) == 0x1022e5ceu ? 39u : (a0) == 0x1022e5e5u ? 40u : (a0) == 0x1022e5eau ? 41u : (a0) == 0x1022e5f7u ? 42u : (a0) == 0x1022e609u ? 43u : (a0) == 0x1022e61du ? 44u : (a0) == 0x1022e626u ? 45u : (a0) == 0x1022e638u ? 46u : (a0) == 0x1022e64cu ? 47u : (a0) == 0x1022e655u ? 48u : (a0) == 0x1022e667u ? 49u : (a0) == 0x1022e679u ? 50u : (a0) == 0x1022e67fu ? 51u : (a0) == 0x1022e684u ? 52u : 0u), (struct o_1022dfa0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
