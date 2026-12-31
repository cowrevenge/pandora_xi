/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107cf0 */
#define XI_TYPED
#include "FFWCaSetQueryJob_wrapper_10107cf0.h"
#include "FFWCaSetQueryJob_10107c90.h"

/* not converted yet: FFWCaSetQueryJob_wrapper_inner_step */
#ifdef XI_JUDGE32
#include "FFWCaSetQueryJob_wrapper_inner_step_10107d30.h"
#define FFWCaSetQueryJob_wrapper_inner_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(FFWCaSetQueryJob_wrapper_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t FFWCaSetQueryJob_wrapper_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t FFWCaSetQueryJob_wrapper(struct o_10107cf0_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = FFWCaSetQueryJob((struct o_10107c90_0 *)arg1, arg2);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) <= 0)
    {
        edx = t2;
        goto L_10107d20;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = ((uint32_t)FFWCaSetQueryJob_wrapper_inner_step((uintptr_t)arg1, arg3, (uint32_t)(*out_eax), edx));
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_10107d20;
    }
    edx = t4;
    *out_edx = edx;
    return 1u;
L_10107d20:;
    *out_edx = edx;
    return 0u;
    return eax;
}

#undef FFWCaSetQueryJob_wrapper_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryJob_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) FFWCaSetQueryJob_wrapper((struct o_10107cf0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
