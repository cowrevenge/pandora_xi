/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018f80 */
#define XI_TYPED
#include "Shader_do__snprintf_a_shared_step_10018f80.h"

uint32_t Shader_do__snprintf_a_shared_step(struct o_10018f80_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uint32_t t1;
    uintptr_t t2;
    l_c.f_0 = (uintptr_t)(&l_8);
    l_10.f_0 = arg1;
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 0u;
    l_1c.f_0 = arg2;
    t1 = self->f_4;
    l_20.f_0 = t1;
    l_4 = 0u;
    l_8 = 4u;
    *out_eax = t1;
    t2 = XI_CALL_AT(-8, (uintptr_t)g_1032900c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t1, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)(&l_4), (uintptr_t)arg1, (uintptr_t)(&l_8));
    return ((uint32_t)t2 & 0xffffff00u) | (t2 == 0);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_do__snprintf_a_shared_step(a0, a1, a2, a3, a4) (XI_SP(a3) Shader_do__snprintf_a_shared_step((struct o_10018f80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
