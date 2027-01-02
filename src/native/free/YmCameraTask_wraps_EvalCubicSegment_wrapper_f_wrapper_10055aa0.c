/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055aa0 */
#define XI_TYPED
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper_10055aa0.h"
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"

uintptr_t YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper(struct o_10055aa0_0 *self, uintptr_t arg1, struct o_10054f80_0 *arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10054f80_0 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10054f80_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10054f80_0 l_18;
    struct o_10054f80_0 l_c;
#endif
    uintptr_t t1;
    uintptr_t t2;
    l_1c.f_0 = (uintptr_t)(&l_18);
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = (uintptr_t)arg2;
    l_28.f_0 = arg1;
    *out_eax = (uintptr_t)arg2;
    *out_edx = arg1;
    t1 = ((XI_AT(-44) YmCameraTask_wraps_EvalCubicSegment_wrapper_f((struct o_10055a60_0 *)self, &l_18, arg1, arg2, &l_c, (*out_edx), out_eax, out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper((struct o_10055aa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
