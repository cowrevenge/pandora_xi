/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258bb0 */
#define XI_TYPED
#include "XiString_c_str_wrapper_10258bb0.h"
#include "XiString_c_str_1018d470.h"

uintptr_t XiString_c_str_wrapper(struct o_10258bb0_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (param_2 != 0)
    {
        goto L_10258bc3;
    }
    reg_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiString_c_str((struct o_1018d470_0 *)(&param_1->a_0[1]), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_10258bc3:;
    reg_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XiString_c_str((struct o_1018d470_0 *)(&param_1->a_10[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_c_str_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiString_c_str_wrapper((struct o_10258bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
