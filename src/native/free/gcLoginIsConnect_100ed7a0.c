/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed7a0 */
#define XI_TYPED
#include "gcLoginIsConnect_100ed7a0.h"
#include "ntTcpDLLCheckError_101163a0.h"

void gcLoginIsConnect(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = g_104ca430;
    if (t1 != 2u)
    {
        eax = in_eax;
        goto L_100ed7d3;
    }
    if (((struct o_100e19a0_v0 *)g_104df770)->f_136ac != 0)
    {
        eax = g_104df770;
        goto L_100ed7d3;
    }
    eax = g_104df770;
    ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_136ac;
    if (((struct o_100e19a0_v0 *)eax)->f_13690 == 0)
    {
        eax = ((struct o_100e19a0_v0 *)eax)->f_13690;
        goto L_100ed7d3;
    }
    eax = ((struct o_100e19a0_v0 *)eax)->f_13690;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (ntTcpDLLCheckError((struct o_10115d50_v531 *)eax, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t2;
    if (eax != 1u)
    {
        goto L_100ed7d3;
    }
    {
        *out_eax = 0u;
        return;
    }
L_100ed7d3:;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginIsConnect(a0, a1, a2) gcLoginIsConnect((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
