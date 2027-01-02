/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262a30 */
#define XI_TYPED
#include "CBasePin_CheckConnect_10262a30.h"

uint32_t CBasePin_CheckConnect(struct o_10262a30_0 *self, struct o_10005a40_v6049 **arg1, uint32_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    l_4.f_0 = in_esi;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    l_c.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-4, (uintptr_t)(*arg1)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&arg_at_4));
    return (((uintptr_t)arg1 != self->a_0[0].f_1c) - 1u) & 0x80040208u;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_CheckConnect(a0, a1, a2, a3) (XI_SP(a3) CBasePin_CheckConnect((struct o_10262a30_0 *)(uintptr_t)(a0), (struct o_10005a40_v6049 **)(uintptr_t)(a1), (a2)))
