/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273f60 */
#define XI_TYPED
#include "Chasm_float_math_routine_10273f60.h"

/* not converted yet: Mdl_global_state_routine_b */
#ifdef XI_JUDGE32
#include "Mdl_global_state_routine_b_1026f6f0.h"
#define Mdl_global_state_routine_b(a0, a1, a2, a3, a4, a5, a6) (Mdl_global_state_routine_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void Mdl_global_state_routine_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t Chasm_float_math_routine(uint32_t pnx_entry, struct o_10273f60_1 *arg1, uintptr_t in_esi, struct x_menu_lnowin *machine_esi, uintptr_t arg_0x8, float arg_0xc, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_8;
    a_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    double d3;
    double d5;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10273f79;
        case 2:
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10273f8d;
        case 3:
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10273fab;
        case 4:
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_4 = l_4.f_0;
            goto E_10273fb8;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if ((arg1->f_10->a_0[(int32_t)((uint32_t)arg_0x8)].f_0 & 2u) == 0u)
    {
        loc_4 = in_esi;
    }
    else
    {
        edx = (uintptr_t)arg1->f_10;
        esi = (uintptr_t)(&arg1->f_10->a_0[(int32_t)((uint32_t)arg_0x8)]);
    E_10273f79:;
        l_8.f_0 = 0u;
        l_c.f_0 = 0u;
        l_10.f_0 = 0u;
        l_14.f_0 = (uintptr_t)(&a_8);
        t1 = ((struct o_10028cd0_v170 *)esi)->f_4;
        l_18.f_0 = t1;
        (Mdl_global_state_routine_b(t1, (uintptr_t)(&a_8), 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    E_10273f8d:;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0u;
        t2 = arg_0x8;
        d3 = (double)arg_0xc;
        ((struct o_10014390_v713 *)t2)->f_0 = (float)((float)d3);
        l_24.f_0 = 0u;
        l_28.f_0 = (uintptr_t)(&a_8);
        t4 = ((struct o_10038e10_v580 *)esi)->f_8;
        l_2c.f_0 = t4;
        (Mdl_global_state_routine_b(t4, (uintptr_t)(&a_8), 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    E_10273fab:;
        d5 = (double)arg_0xc;
        ((struct o_10014390_v713 *)arg_0x8)->f_0 = (float)((float)d5);
        loc_4 = l_4.f_0;
    }
E_10273fb8:;
    *out_esi = loc_4;
    return 0u;
}

#undef Mdl_global_state_routine_b
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chasm_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) Chasm_float_math_routine(((a0) == 0x10273f79u ? 1u : (a0) == 0x10273f8du ? 2u : (a0) == 0x10273fabu ? 3u : (a0) == 0x10273fb8u ? 4u : 0u), (struct o_10273f60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_lnowin *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
