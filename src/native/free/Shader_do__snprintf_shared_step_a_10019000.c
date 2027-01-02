/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019000 */
#define XI_TYPED
#include "Shader_do__snprintf_shared_step_a_10019000.h"

uint32_t Shader_do__snprintf_shared_step_a(struct o_10018f80_0 *self, uintptr_t arg2, uint32_t arg_0x4, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg_0x4;
#endif
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    l_4.f_0 = 4u;
    t1 = arg_0x4;
    t2 = self->f_4;
    arg_0x4 = t1;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    l_c.f_0 = 4u;
    l_10.f_0 = 0u;
    l_14.f_0 = arg2;
    l_18.f_0 = t2;
    *out_eax = arg2;
    t3 = XI_CALL_AT(0, (uintptr_t)g_10329018, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 6u, (uintptr_t)t2, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)(&arg_at_4), (uintptr_t)4u);
    return ((uint32_t)t3 & 0xffffff00u) | (t3 == 0);
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_do__snprintf_shared_step_a(a0, a1, a2, a3, a4) (XI_SP(a2) Shader_do__snprintf_shared_step_a((struct o_10018f80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4)))
