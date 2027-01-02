/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4a90 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_get_origin_vector_100d4a90.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "XiSkeletonActor_get_origin_vector_inner_step_1002c500.h"

uint32_t XiSkeletonActor_XiSkeletonActor_get_origin_vector(struct o_100d4a90_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    float l_24;
    float l_20;
    float l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    double d1;
    double d2;
    double d3;
    l_14.f_0 = in_esi;
    l_18.f_0 = 0x3f800000u;
    d1 = (double)((float)((double)self->f_69c));
    l_1c = (float)((float)d1);
    d2 = (double)((float)((double)self->f_6a0));
    l_20 = (float)((float)d2);
    d3 = (double)((float)((double)self->f_698));
    l_24 = (float)((float)d3);
    l_28.f_0 = (uintptr_t)(&l_10);
    XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)(&l_10), cow_f2bits(d3), cow_f2bits(d2), cow_f2bits(d1), 0x3f800000u);
    l_18.f_0 = (uintptr_t)(&self->a_0[418]);
    *(uint32_t *)&l_1c = (uint32_t)(uintptr_t)(&self->a_0[414]);
    *(uint32_t *)&l_20 = (uint32_t)(uintptr_t)(&l_10);
    *(uint32_t *)&l_24 = (uint32_t)arg2;
    l_28.f_0 = arg1;
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)self;
    {
        *(uint32_t *)&l_20 = (uint32_t)(uintptr_t)(&l_10);
        *(uint32_t *)&l_1c = (uint32_t)(uintptr_t)(&self->a_0[414]);
        l_18.f_0 = (uintptr_t)(&self->a_0[418]);
        reg_ecx = (uintptr_t)(&self->a_0[413]);
        ((XI_AT(-52) XiSkeletonActor_get_origin_vector_inner_step((uintptr_t)self, 0u, arg1, arg2, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_get_origin_vector(a0, a1, a2, a3, a4) (XI_SP(a4) XiSkeletonActor_XiSkeletonActor_get_origin_vector((struct o_100d4a90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
