/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ad70 */
#define XI_TYPED
#include "App_InitScene_shared_step_a_1000ad70.h"

uintptr_t App_InitScene_shared_step_a(struct o_1000ad70_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21801 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    uint32_t l_24;
    struct o_n21801 l_20;
#endif
    struct o_10005a40_v6463 **t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_1000ad70_v9 *t5;
    uintptr_t t6;
    l_28.f_0 = in_esi;
    l_2c.f_0 = (uintptr_t)(&l_20);
    t1 = self->f_94;
    l_30.f_0 = (uintptr_t)t1;
    XI_CALL_AT(-40, (uintptr_t)(*t1)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1), (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&l_20));
    l_2c.f_0 = (uintptr_t)(&l_24);
    t2 = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
    l_30.f_0 = t2;
    t3 = l_20.f_0;
    l_34.f_0 = t3;
    l_38.f_0 = (uint32_t)((uint16_t)arg2);
    l_3c.f_0 = (uint32_t)((uint16_t)arg1);
    t4 = (uintptr_t)self->f_c;
    l_40.f_0 = t4;
    *out_eax = (uintptr_t)(*self->f_c);
    t5 = *self->f_c;
    t6 = XI_CALL_AT(-40, (uintptr_t)t5->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)((uint16_t)arg1), (uintptr_t)0u, 6u, (uintptr_t)t4, (uintptr_t)((uint16_t)arg1), (uintptr_t)((uint16_t)arg2), (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)(&l_24));
    return l_24 & ((((int32_t)t6) < 0) - 1u);
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_InitScene_shared_step_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) App_InitScene_shared_step_a((struct o_1000ad70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
