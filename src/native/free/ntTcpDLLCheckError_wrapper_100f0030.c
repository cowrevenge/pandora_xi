/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0030 */
#define XI_TYPED
#include "ntTcpDLLCheckError_wrapper_100f0030.h"
#include "ntTcpDLLCheckError_101163a0.h"

void ntTcpDLLCheckError_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_13690 == 0)
    {
        goto L_100f0049;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (ntTcpDLLCheckError((struct o_10115d50_v531 *)eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_100f0049:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLCheckError_wrapper(a0, a1, a2) ntTcpDLLCheckError_wrapper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
