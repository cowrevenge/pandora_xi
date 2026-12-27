/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055aa0 */
#define XI_TYPED
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper_10055aa0.h"
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"

uintptr_t YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper(struct o_10055aa0_0 *self, struct o_10055a60_1 *arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_28;
    uint32_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    struct o_10055a60_1 l_18;
    struct o_10055a60_1 l_c;
    uintptr_t t1;
    uint32_t t2;
    l_1c = (uintptr_t)(&l_18);
    l_20 = (uintptr_t)(&l_c);
    l_24 = (uint32_t)arg2;
    l_28 = (uintptr_t)arg1;
    *out_eax = arg2;
    *out_edx = (uintptr_t)arg1;
    t1 = (YmCameraTask_wraps_EvalCubicSegment_wrapper_f((struct o_10055a60_0 *)self, arg1, arg2, &l_c, &l_18, (*out_edx), out_eax, out_edx), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmCameraTask_wraps_EvalCubicSegment_wrapper_f_wrapper((struct o_10055aa0_0 *)(uintptr_t)(a0), (struct o_10055a60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
