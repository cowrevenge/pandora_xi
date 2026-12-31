/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022e3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_game_get_global_indirect_f_1022e3a0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_100989b0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a_10098960.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_shared_step_10233500.h"
#include "MenuPanels_get_member_indirect_a_1022ee80.h"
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

uint32_t MenuPanelsSubC_do_game_get_global_indirect_f(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1022e3c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e3c2;
    case 0x1022e3c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e3c9;
    case 0x1022e40au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e40a;
    case 0x1022e417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e417;
    case 0x1022e43bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e43b;
    case 0x1022e449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e449;
    case 0x1022e452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e452;
    case 0x1022e45eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e45e;
    case 0x1022e468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e468;
    case 0x1022e472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e472;
    case 0x1022e47eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e47e;
    case 0x1022e48au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e48a;
    case 0x1022e496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e496;
    case 0x1022e4a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4a2;
    case 0x1022e4b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4b0;
    case 0x1022e4bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4bc;
    case 0x1022e4c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4c8;
    case 0x1022e4d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4d2;
    case 0x1022e4deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4de;
    case 0x1022e4eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4ea;
    case 0x1022e4f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4f4;
    case 0x1022e4feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e4fe;
    case 0x1022e50au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e50a;
    case 0x1022e516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e516;
    case 0x1022e522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e522;
    case 0x1022e52cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e52c;
    case 0x1022e531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e531;
    case 0x1022e546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e546;
    case 0x1022e54bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e54b;
    case 0x1022e560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e560;
    case 0x1022e565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e565;
    case 0x1022e57au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e57a;
    case 0x1022e57fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e57f;
    case 0x1022e594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e594;
    case 0x1022e599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e599;
    case 0x1022e5adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e5ad;
    case 0x1022e5b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e5b2;
    case 0x1022e5c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e5c9;
    case 0x1022e5ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e5ce;
    case 0x1022e5e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e5e5;
    case 0x1022e5eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e5ea;
    case 0x1022e5f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e5f7;
    case 0x1022e609u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e609;
    case 0x1022e61du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e61d;
    case 0x1022e626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e626;
    case 0x1022e638u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e638;
    case 0x1022e64cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1022e64c;
    case 0x1022e655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e655;
    case 0x1022e667u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e667;
    case 0x1022e679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e679;
    case 0x1022e67fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022e67f;
    case 0x1022e684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022e684;
    default: break;
    }
E_1022e3a0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (108));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
    if (t1 > 0xeu)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t1;
    ecx = t1 * 9u;
    edx = t1 * 0x25u;
    esi = 0x10667a90u + t1 * 0x94u;
E_1022e3c2:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1022e694u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x1022e3c9u: goto L_1022e3c9;
    case 0x1022e40au: goto L_1022e40a;
    case 0x1022e531u: goto L_1022e531;
    case 0x1022e54bu: goto L_1022e54b;
    case 0x1022e565u: goto L_1022e565;
    case 0x1022e57fu: goto L_1022e57f;
    case 0x1022e599u: goto L_1022e599;
    case 0x1022e5b2u: goto L_1022e5b2;
    case 0x1022e5ceu: goto L_1022e5ce;
    case 0x1022e5eau: goto L_1022e5ea;
    case 0x1022e61du: goto L_1022e61d;
    case 0x1022e64cu: goto L_1022e64c;
    default: XI_TRAP(0x1022e3c2u, "switch");
    }
    return 0;
L_1022e3c9: ;
E_1022e3c9:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax << 6u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t42 = (MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(arg1, eax << 6u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint8_t)((xi_ld32(XI_PTR(unsigned char *, 0x1047fe08u + xi_ld32(pnx_sp0 + (-8)) * 4u)) & xi_ld32(pnx_sp0 + (-4))) != 0u));
    *out_esi = in_esi;
    return (uint8_t)xi_ld32(pnx_sp0 + (-12));
L_1022e40a: ;
E_1022e40a:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t33 = (XiAtelBuff_test_global_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t34 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t33;
    edx = t34;
E_1022e417:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t35 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(XI_CAST(unsigned char *, esi), arg1);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t35));
    *out_ecx = t36;
    *out_edx = t37;
    t38 = (XiAtelBuff_get_global_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    t41 = (game_get_global_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if (t38 != 0x145u)
    {
        eax = t41;
        esi = t38;
        goto L_1022e496;
    }
    eax = t41;
E_1022e43b:
    if ((int32_t)(xi_ld32(pnx_sp0 + (-8)) - 0x14au) < 0)
    {
        edx = xi_ld32(pnx_sp0 + (-8));
        goto L_1022e45e;
    }
    ecx = xi_ld32(pnx_sp0 + (-8)) - 0x14au;
    edx = xi_ld32(pnx_sp0 + (-8));
E_1022e449:
    if (ecx > (eax & 0xfu)) goto L_1022e45e;
E_1022e452:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return 1u;
L_1022e45e: ;
E_1022e45e:
    if ((int32_t)(edx - 0x154u) < 0) goto L_1022e47e;
    ecx = edx - 0x154u;
E_1022e468:
    if (ecx > (eax >> 4u & 0xfu)) goto L_1022e47e;
E_1022e472:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return 1u;
L_1022e47e: ;
E_1022e47e:
    if (edx > 0x145u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1022e684;
    }
E_1022e48a:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return 1u;
L_1022e496: ;
E_1022e496:
    if (esi != 0x212u) goto L_1022e522;
E_1022e4a2:
    if ((int32_t)(xi_ld32(pnx_sp0 + (-8)) - 0x21cu) < 0)
    {
        edx = xi_ld32(pnx_sp0 + (-8));
        goto L_1022e4c8;
    }
    ecx = xi_ld32(pnx_sp0 + (-8)) - 0x21cu;
    edx = xi_ld32(pnx_sp0 + (-8));
E_1022e4b0:
    if (ecx > (eax >> 8u & 0xfu)) goto L_1022e4c8;
E_1022e4bc:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return 1u;
L_1022e4c8: ;
E_1022e4c8:
    if ((int32_t)(edx - 0x226u) < 0) goto L_1022e4ea;
    ecx = edx - 0x226u;
E_1022e4d2:
    if (ecx > (eax >> 0xcu & 0xfu)) goto L_1022e4ea;
E_1022e4de:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return 1u;
L_1022e4ea: ;
E_1022e4ea:
    if ((int32_t)(edx - 0x230u) < 0) goto L_1022e50a;
    ecx = edx - 0x230u;
E_1022e4f4:
    if (ecx > (eax >> 0x10u & 0xfu)) goto L_1022e50a;
E_1022e4fe:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return 1u;
L_1022e50a: ;
E_1022e50a:
    if (edx > 0x212u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1022e684;
    }
E_1022e516:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return 1u;
L_1022e522: ;
E_1022e522:
    if (xi_ld32(pnx_sp0 + (-8)) > esi)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1022e684;
    }
E_1022e52c:
L_1022e67f: ;
E_1022e67f:
    xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_1022e684: ;
E_1022e684:
    *out_esi = loc_10;
    return (uint8_t)xi_ld32(pnx_sp0 + (-12));
L_1022e531: ;
E_1022e531:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t32 = pnx_gcall_at(pnx_esp, 0x10098880u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))));
    if (t32 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e546:
    goto L_1022e67f;
L_1022e54b: ;
E_1022e54b:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t31 = pnx_gcall_at(pnx_esp, 0x100988c0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))));
    if (t31 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e560:
    goto L_1022e67f;
L_1022e565: ;
E_1022e565:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t30 = MenuPanelsSubC_do_game_get_global_indirect_f_inner_step(0u, arg1, ecx, in_of, in_pf, in_sf, in_zf);
    if (t30 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e57a:
    goto L_1022e67f;
L_1022e57f: ;
E_1022e57f:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t29 = MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a(0u, arg1, ecx, in_of, in_pf, in_sf, in_zf);
    if (t29 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e594:
    goto L_1022e67f;
L_1022e599: ;
E_1022e599:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t28 = (game_get_global_indirect_f((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if ((t28 & 0xfu) <= arg1)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e5ad:
    goto L_1022e67f;
L_1022e5b2: ;
E_1022e5b2:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t27 = (game_get_global_indirect_f((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if ((t27 >> 4u & 0xfu) <= arg1)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e5c9:
    goto L_1022e67f;
L_1022e5ce: ;
E_1022e5ce:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t26 = (game_get_global_indirect_f((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if ((t26 >> 8u & 0xfu) <= arg1)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
E_1022e5e5:
    goto L_1022e67f;
L_1022e5ea: ;
E_1022e5ea:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t18 = (game_test_global_indirect_d((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t19 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t18;
    edx = t19;
E_1022e5f7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t20 = (MenuPanels_get_member_indirect_a(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t21 = (*out_edx);
    if ((int32_t)arg1 >= (int32_t)(t20 - 1u))
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1022e684;
    }
    edx = t21;
E_1022e609:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 1u));
    *out_eax = arg1 + 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t22 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(XI_CAST(unsigned char *, esi), arg1 + 1u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
    t25 = (game_get_global_indirect_g((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t25;
L_1022e679: ;
E_1022e679:
    if (eax < xi_ld32(pnx_sp0 + (-8)))
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1022e684;
    }
    goto L_1022e67f;
L_1022e61d: ;
E_1022e61d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t11 = (game_test_global_indirect_e((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t11;
    edx = t12;
E_1022e626:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t13 = (MenuPanels_get_member_indirect_a(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if ((int32_t)arg1 >= (int32_t)(t13 - 1u))
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1022e684;
    }
    edx = t13 - 1u;
E_1022e638:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 1u));
    *out_eax = arg1 + 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t14 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(XI_CAST(unsigned char *, esi), arg1 + 1u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
    t17 = (mission_log_get_data((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t17;
    goto L_1022e679;
L_1022e64c: ;
E_1022e64c:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = (mission_test_global_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        loc_10 = in_esi;
        goto L_1022e684;
    }
    eax = t3;
    edx = t4;
E_1022e655:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t5 = (MenuPanels_get_member_indirect_a(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_edx);
    if ((int32_t)arg1 >= (int32_t)(t5 - 1u))
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1022e684;
    }
    edx = t6;
E_1022e667:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 1u));
    *out_eax = arg1 + 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t7 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(XI_CAST(unsigned char *, esi), arg1 + 1u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
    t10 = (mission_touch_globals_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t10;
    goto L_1022e679;
    return eax;
}
