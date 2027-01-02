/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102333f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step_102333f0.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_f_shared_step_10233500.h"

void MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step(struct x_XiDateTime *arg4, struct x_XiDateTime *arg5, uintptr_t arg1, uintptr_t arg2, uint32_t arg3)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_n23277 *)(uintptr_t)(xi_my + (-80)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint16_t *)(uintptr_t)(xi_my + (-64)))
#define l_3e (*(uint16_t *)(uintptr_t)(xi_my + (-62)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint16_t *)(uintptr_t)(xi_my + (-56)))
#define l_36 (*(uint16_t *)(uintptr_t)(xi_my + (-54)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint16_t *)(uintptr_t)(xi_my + (-48)))
#define l_2e (*(uint16_t *)(uintptr_t)(xi_my + (-46)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint16_t *)(uintptr_t)(xi_my + (-40)))
#define l_26 (*(uint16_t *)(uintptr_t)(xi_my + (-38)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint16_t *)(uintptr_t)(xi_my + (-32)))
#define l_1e (*(uint16_t *)(uintptr_t)(xi_my + (-30)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_16 (*(uint16_t *)(uintptr_t)(xi_my + (-22)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_n23277 l_50;
    struct o_100013c0_t3 l_44;
    uint16_t l_40;
    uint16_t l_3e;
    struct o_100013c0_t3 l_3c;
    uint16_t l_38;
    uint16_t l_36;
    struct o_100013c0_t3 l_34;
    uint16_t l_30;
    uint16_t l_2e;
    struct o_100013c0_t3 l_2c;
    uint16_t l_28;
    uint16_t l_26;
    struct o_100013c0_t3 l_24;
    uint16_t l_20;
    uint16_t l_1e;
    struct o_100013c0_t3 l_1c;
    uint16_t l_18;
    uint16_t l_16;
    struct o_100013c0_t3 l_14;
    uint16_t l_10;
    uint16_t l_e;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    if (((int32_t)arg1) <= 1000)
    {
        goto L_102334cd;
    }
    l_50.f_0 = (uint16_t)0x40fu;
    ((struct o_n22978 *)&l_50.f_4)->a_0[0].f_0 = 9u;
    l_44.f_0 = 9u;
    l_3c.f_0 = 9u;
    l_34.f_0 = 9u;
    l_2c.f_0 = 9u;
    l_24.f_0 = 9u;
    l_1c.f_0 = 9u;
    l_14.f_0 = 9u;
    l_c.f_0 = 9u;
    l_4.f_0 = 9u;
    ((struct o_n23276 *)&l_50.p_2)->a_0[0].f_0 = (uint16_t)0x27u;
    *((uint16_t *)&l_50.p_8) = (uint16_t)0x410u;
    *((uint16_t *)&l_50.p_a) = (uint16_t)0x28u;
    l_40 = (uint16_t)0x411u;
    l_3e = (uint16_t)0x29u;
    l_38 = (uint16_t)0x412u;
    l_36 = (uint16_t)0x2au;
    l_30 = (uint16_t)0x413u;
    l_2e = (uint16_t)0x2bu;
    l_28 = (uint16_t)0x414u;
    l_26 = (uint16_t)0x2cu;
    l_20 = (uint16_t)0x415u;
    l_1e = (uint16_t)0x2du;
    l_18 = (uint16_t)0x417u;
    l_16 = (uint16_t)0x2fu;
    l_10 = (uint16_t)0x418u;
    l_e = (uint16_t)0x30u;
    l_8 = (uint16_t)0x419u;
    l_6 = (uint16_t)0x31u;
    eax = 0u;
L_102334be:;
    if (arg1 == (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_50 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)))))
    {
        goto L_102334eb;
    }
    if ((((uint32_t)eax) + 1u) < 0xau)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102334be;
    }
L_102334cd:;
    eax = arg2;
    ecx = arg1;
L_102334d1:;
    l_54.f_0 = (uintptr_t)arg5;
    l_58.f_0 = (uintptr_t)arg4;
    l_5c.f_0 = (uint32_t)((uint32_t)eax * arg3);
    l_60.f_0 = ecx;
    {
        pnx_callee_eax = reg_eax;
        (MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(ecx, (uint32_t)eax * arg3, (struct o_10004ed0_0 *)arg4, (struct o_10004ed0_0 *)arg5, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
    }
    return;
L_102334eb:;
    ecx = (uint32_t)((int16_t)((struct o_n23276 *)&l_50.p_2)->a_0[(int32_t)((uint32_t)eax)].f_0);
    eax = ((struct o_n22978 *)&l_50.f_4)->a_0[(int32_t)((uint32_t)eax)].f_0;
    goto L_102334d1;
    return;
}

#undef l_10
#undef l_14
#undef l_16
#undef l_18
#undef l_1c
#undef l_1e
#undef l_20
#undef l_24
#undef l_26
#undef l_28
#undef l_2c
#undef l_2e
#undef l_30
#undef l_34
#undef l_36
#undef l_38
#undef l_3c
#undef l_3e
#undef l_4
#undef l_40
#undef l_44
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_6
#undef l_60
#undef l_8
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a5) MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step((struct x_XiDateTime *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4)))
