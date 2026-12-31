/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107720 */
#define XI_TYPED
#include "FFWCaSetQueryName_wrapper_10107720.h"

/* not converted yet: FFWCaSetQueryName */
#ifdef XI_JUDGE32
#include "FFWCaSetQueryName_10107690.h"
#define FFWCaSetQueryName(a0, a1, a2) (FFWCaSetQueryName)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FFWCaSetQueryName(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FFWCaSetQueryName_wrapper_inner_step */
#ifdef XI_JUDGE32
#include "FFWCaSetQueryName_wrapper_inner_step_10107760.h"
#define FFWCaSetQueryName_wrapper_inner_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(FFWCaSetQueryName_wrapper_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t FFWCaSetQueryName_wrapper_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t FFWCaSetQueryName_wrapper(struct o_10107720_0 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = (FFWCaSetQueryName((uintptr_t)arg1, arg2, out_eax), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) <= 0)
    {
        edx = t2;
        goto L_10107750;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = ((uint32_t)FFWCaSetQueryName_wrapper_inner_step((uintptr_t)arg1, arg3, (uint32_t)(*out_eax), edx));
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_10107750;
    }
    edx = t4;
    *out_edx = edx;
    return 1u;
L_10107750:;
    *out_edx = edx;
    return 0u;
    return eax;
}

#undef FFWCaSetQueryName
#undef FFWCaSetQueryName_wrapper_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryName_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) FFWCaSetQueryName_wrapper((struct o_10107720_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
