/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c38a0 */
#define XI_TYPED
#include "XiLiftActor_GetNamePos_100c38a0.h"
#include "CXiActor_NameCalc_100830c0.h"

uint32_t XiLiftActor_GetNamePos(struct o_100ac350_0 *self, uintptr_t arg1, struct o_10001520_v178 *arg2, struct x_XiDateTime *arg3, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22043 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_n22043 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uintptr_t t2;
    l_14.f_0 = (uintptr_t)arg3;
    l_18.f_0 = (uintptr_t)arg2;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = arg1;
    *out_edx = arg1;
    t1 = (XI_AT(-36) CXiActor_NameCalc((struct o_100830c0_0 *)self, (struct o_100830c0_1 *)arg3, arg1, (struct o_100830c0_3 *)(&l_10), (uintptr_t)arg3, (uintptr_t)arg2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetNamePos(a0, a1, a2, a3, a4, a5) (XI_SP(a4) XiLiftActor_GetNamePos((struct o_100ac350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct x_XiDateTime *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
