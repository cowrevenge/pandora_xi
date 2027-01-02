/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101898e0 */
#define XI_TYPED
#include "Env_LerpKeyValues_101898e0.h"
#include "Env_LerpFloat_10189810.h"
#include "env_color_lerp_10189750.h"

void Env_LerpKeyValues(struct o_101898e0_0 *self, struct o_101898e0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    uint32_t l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    uint32_t l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_ebx = arg2;
    env_color_lerp((uintptr_t)self, (uintptr_t)arg1, (*out_ebx), arg2, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    *out_ebx = arg2;
    {
        l_20.f_0 = (uintptr_t)self;
        l_1c.f_0 = (uintptr_t)arg1;
        l_18.f_0 = arg2;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        env_color_lerp((uintptr_t)(&self->p_4), (uintptr_t)(&arg1->p_4), (*out_ebx), arg2 + 4u, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    }
    *out_ebx = arg2;
    {
        l_30.f_0 = (uintptr_t)(&self->p_4);
        l_2c.f_0 = (uintptr_t)(&arg1->p_4);
        l_28 = (uint32_t)(arg2 + 4u);
        l_24.f_0 = arg3;
        l_20.f_0 = (uintptr_t)self;
        l_1c.f_0 = (uintptr_t)arg1;
        l_18.f_0 = arg2;
        l_14.f_0 = arg3;
        env_color_lerp((uintptr_t)(&self->p_8), (uintptr_t)(&arg1->p_8), (*out_ebx), arg2 + 8u, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    }
    *out_ebx = arg2;
    {
        l_40.f_0 = (uintptr_t)(&self->p_8);
        l_3c.f_0 = (uintptr_t)(&arg1->p_8);
        l_38 = (uint32_t)(arg2 + 8u);
        l_34.f_0 = arg3;
        l_30.f_0 = (uintptr_t)(&self->p_4);
        l_2c.f_0 = (uintptr_t)(&arg1->p_4);
        l_28 = (uint32_t)(arg2 + 4u);
        l_24.f_0 = arg3;
        env_color_lerp((uintptr_t)(&self->p_c), (uintptr_t)(&arg1->p_c), (*out_ebx), arg2 + 0xcu, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    }
    t1 = ((struct o_101898e0_2 *)arg2)->f_10;
    t2 = arg1->f_10;
    Env_LerpFloat((float *)(&self->a_10[0]), xi_as_f32((uint32_t)t2), xi_as_f32((uint32_t)t1), xi_as_f32((uint32_t)arg3));
    t3 = ((struct o_101898e0_2 *)arg2)->f_14;
    t4 = arg1->f_14;
    *out_edx = (uintptr_t)(&self->a_10[1]);
    Env_LerpFloat((float *)(&self->a_10[1]), xi_as_f32((uint32_t)t4), xi_as_f32((uint32_t)t3), xi_as_f32((uint32_t)arg3));
    t5 = (*out_edx);
    t6 = ((struct o_101898e0_2 *)arg2)->f_18;
    t7 = arg1->f_18;
    Env_LerpFloat((float *)(&self->a_10[2]), xi_as_f32((uint32_t)t7), xi_as_f32((uint32_t)t6), xi_as_f32((uint32_t)arg3));
    *out_ebx = in_ebx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_LerpKeyValues(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) Env_LerpKeyValues((struct o_101898e0_0 *)(uintptr_t)(a0), (struct o_101898e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
