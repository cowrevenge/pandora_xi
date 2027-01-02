/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101811d0 */
#define XI_TYPED
#include "CheckFloorNumber_101811d0.h"
#include "CheckFloorNumber_get_member_helper_10168fd0.h"
#include "VCalibrate2_fn_10181290_10181290.h"

uintptr_t CheckFloorNumber(struct o_101811d0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4.f_0 = in_esi;
    l_8.f_0 = (uintptr_t)(&arg_at_c);
    l_c.f_0 = 0x41200000u;
    l_10.f_0 = arg3;
    l_14.f_0 = arg2;
    l_18.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = arg2;
    t1 = (XI_AT(-28) VCalibrate2_fn_10181290((void *)self, 0x41200000u, (float *)(&arg_at_c), arg1, arg3, xi_as_f32((uint32_t)arg2), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101811fd;
    }
    return 0u;
L_101811fd:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CheckFloorNumber_get_member_helper((struct o_10168fd0_0 *)(&self->a_14[22].f_4_4), &pnx_callee_eax), pnx_callee_eax);
    }
    return t3;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckFloorNumber(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CheckFloorNumber((struct o_101811d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
