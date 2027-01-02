/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231ec0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanelsSubD_do_free_buffers_a_inner_step_10231ec0.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"
#include "MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step_102333f0.h"
#include "MenuPanelsSubD_do_free_buffers_a_shared_step_10231f50.h"

uintptr_t MenuPanelsSubD_do_free_buffers_a_inner_step(uint32_t pnx_entry, struct o_10231ec0_1 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10231ec0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct x_menu_conf1 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10231eef;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10231ef5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10231f09;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10231f11;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10231f27;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10231f2c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10231f37;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10231f3f;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 0x100u;
    t1 = self->a_68[1];
    l_1c.f_0 = t1;
    t2 = arg_0x4;
    l_20.f_0 = t2;
    *out_eax = t1;
    *out_edx = (uint32_t)t1 + ((uint32_t)self->a_68[1] * 0x24u);
    t3 = self->a_68[1];
    t4 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step((struct o_1022e3a0_v236 *)((r_10668380 + ((int32_t)((uint32_t)t1)) * XI_BY(4, 8) + ((int32_t)((uint32_t)t3)) * XI_BY(144, 288))), t2);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t2;
E_10231eef:;
    l_20.f_0 = eax;
    (XI_AT(-36) MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step((struct x_XiDateTime *)(&l_4), &arg_at_4, eax, l_1c.f_0, 0x100u));
E_10231ef5:;
    if ((g_1047fb48[(int32_t)((uint32_t)l_4)] & (uint32_t)arg_0x4) != 0u)
    {
        goto L_10231f11;
    }
E_10231f09:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return 0u;
L_10231f11:;
E_10231f11:;
    l_10.f_0 = edi;
    *out_eax = (uint32_t)self->a_68[1] * 0x25u;
    *out_edx = (uint32_t)self->a_68[1] * 9u;
    t7 = self->a_68[1];
    {
        *out_ecx = (uintptr_t)(&g_10668380.a_0[(int32_t)((uint32_t)t7)]);
        t8 = ((struct x_menu_conf1 *)MenuPanelsSubC_OnDrawPrimitive_forward_helper((*out_eax), out_ecx, out_edx, edi));
    }
    t9 = (*out_edx);
    eax = (uintptr_t)t8;
    edx = t9;
E_10231f27:;
    if ((*((uint8_t *)eax)) != 0x2bu)
    {
        goto L_10231f37;
    }
E_10231f2c:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return 1u;
L_10231f37:;
E_10231f37:;
    l_10.f_0 = edi;
    *out_eax = eax;
    t10 = (uint32_t)(XI_AT(-20) MenuPanelsSubD_do_free_buffers_a_shared_step(self, edi, (*out_eax), (uintptr_t)self, (*out_edx)));
    eax = t10;
E_10231f3f:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (-(eax != 0)) + 1u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_free_buffers_a_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) MenuPanelsSubD_do_free_buffers_a_inner_step(((a0) == 0x10231eefu ? 1u : (a0) == 0x10231ef5u ? 2u : (a0) == 0x10231f09u ? 3u : (a0) == 0x10231f11u ? 4u : (a0) == 0x10231f27u ? 5u : (a0) == 0x10231f2cu ? 6u : (a0) == 0x10231f37u ? 7u : (a0) == 0x10231f3fu ? 8u : 0u), (struct o_10231ec0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10231ec0_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
