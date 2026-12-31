/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10105fa0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a_10105fa0.h"

uintptr_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(struct o_10105fa0_0 *arg1, uintptr_t arg2, uintptr_t in_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (((int32_t)arg1->f_20) <= 0)
    {
        goto L_10105fc9;
    }
    ecx = arg1->f_20;
    eax = 0u;
    edx = in_edx;
L_10105fb9:;
    if (((uint32_t)arg2 & 0x1fu) == (arg1->a_4[(int32_t)eax] & 0x1fu))
    {
        goto L_10105fce;
    }
    edx = arg1->a_4[(int32_t)eax] & 0x1fu;
    if (((int32_t)(eax + 1u)) < ((int32_t)ecx))
    {
        eax = eax + 1u;
        goto L_10105fb9;
    }
L_10105fc9:;
    return 0u;
L_10105fce:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a((struct o_10105fa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
