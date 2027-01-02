/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231f50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanelsSubD_do_free_buffers_a_shared_step_10231f50.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"
#include "MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step_102333f0.h"

uintptr_t MenuPanelsSubD_do_free_buffers_a_shared_step(struct o_10231ec0_1 *self, uintptr_t arg1, uintptr_t eax, uintptr_t ecx, uintptr_t edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg1;
#endif
    uintptr_t reg_eax = eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = edx;
    uintptr_t v_eax;
    uintptr_t v_ecx;
    uint32_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    l_4 = (uintptr_t)self;
    l_8.f_0 = (uintptr_t)(&l_4);
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = 0x100u;
    t1 = self->a_68[1];
    l_14.f_0 = t1;
    t2 = arg1;
    l_18.f_0 = t2;
    reg_eax = (uint32_t)t1 + ((uint32_t)self->a_68[1] * 0x24u);
    reg_edx = (uint32_t)self->a_68[1] * 9u;
    t3 = self->a_68[1];
    t4 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_v236 *)((r_10668380 + ((int32_t)((uint32_t)t1)) * XI_BY(4, 8) + ((int32_t)((uint32_t)t3)) * XI_BY(144, 288))), t2);
    t5 = reg_ecx;
    t6 = (uint32_t)reg_edx;
    v_eax = t4;
    v_ecx = t5;
    v_edx = t6;
    l_18.f_0 = v_eax;
    (XI_AT(-28) MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step(&arg_at_4, (struct x_XiDateTime *)(&l_4), v_eax, l_14.f_0, 0x100u));
    return (g_1047fca8[(int32_t)((uint32_t)arg1)] & (uint32_t)l_4) != 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_free_buffers_a_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a5) MenuPanelsSubD_do_free_buffers_a_shared_step((struct o_10231ec0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
