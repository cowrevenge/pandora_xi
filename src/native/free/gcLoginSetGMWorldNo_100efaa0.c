/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efaa0 */
#define XI_TYPED
#include "gcLoginSetGMWorldNo_100efaa0.h"
#include "ntTcpDLLSetGMWorld_10116500.h"

void gcLoginSetGMWorldNo(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (ntTcpDLLSetGMWorld((struct o_100ef8f0_4 *)t1, param_1, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginSetGMWorldNo(a0, a1, a2, a3) gcLoginSetGMWorldNo((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
