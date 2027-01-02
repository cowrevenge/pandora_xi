/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9950 */
#define XI_TYPED
#include "YkWndMapMain_do_world_to_map_pos_101f9950.h"
#include "YkWndMapMain_do_world_to_map_pos_inner_step_101f99a0.h"
#include "YkWndMapMain_world_to_map_pos_101f7570.h"

uint32_t YkWndMapMain_do_world_to_map_pos(struct o_101f9950_0 *self, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x14, uintptr_t arg_0x18, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    struct o_10001520_v178 arg_at_c;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_esi;
    t1 = arg_0xc;
    l_8.f_0 = t1;
    t2 = (uint32_t)arg_0x8;
    l_c.f_0 = t2;
    l_10.f_0 = (uintptr_t)(&arg_at_c);
    l_14.f_0 = (uintptr_t)(&arg_at_8);
    t3 = self->a_0[1].f_68_4;
    l_18.f_0 = t3;
    YkWndMapMain_world_to_map_pos(((void *)(*out_ecx)), t3, (uint16_t *)(&arg_at_8), (uint16_t *)(&arg_at_c), reg_edx, xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, &reg_edx);
    t4 = arg_0x18;
    l_8.f_0 = t4;
    t5 = arg_0x14;
    l_c.f_0 = t5;
    t6 = arg_0x10;
    l_10.f_0 = t6;
    t7 = arg_0xc;
    l_14.f_0 = t7;
    t8 = arg_0x8;
    l_18.f_0 = t8;
    t9 = arg_0x4;
    l_1c.f_0 = t9;
    reg_esi = (uintptr_t)self;
    reg_eax = (uint32_t)t8;
    {
        pnx_callee_eax = reg_eax;
        t10 = (YkWndMapMain_do_world_to_map_pos_inner_step((struct o_101f99a0_0 *)self, t9, t8, t7, t6, t5, t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t10;
    reg_esi = l_4.f_0;
    return eax;
}

#undef arg_at_8
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_do_world_to_map_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a1) YkWndMapMain_do_world_to_map_pos((struct o_101f9950_0 *)(uintptr_t)(a0), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
