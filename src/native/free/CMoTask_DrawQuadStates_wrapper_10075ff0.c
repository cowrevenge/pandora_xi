/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075ff0 */
#define XI_TYPED
#include "CMoTask_DrawQuadStates_wrapper_10075ff0.h"
#include "CMoTask_DrawQuadStates_10076030.h"

uintptr_t CMoTask_DrawQuadStates_wrapper(struct o_10025860_0 **self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10111f10_t3 l_10;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    l_10.f_0 = arg1;
    ((struct o_100013c0_t3 *)&l_10.f_4)->f_0 = arg2;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = arg4;
    l_14.f_0 = arg5;
    l_18.f_0 = (uintptr_t)(&l_10);
    *out_eax = arg5;
    t1 = ((XI_AT(-28) CMoTask_DrawQuadStates(self, (struct o_10026ef0_0 *)(&l_10), arg5, 0u, 0u, (uintptr_t)(&l_10), 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_DrawQuadStates_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoTask_DrawQuadStates_wrapper((struct o_10025860_0 **)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
