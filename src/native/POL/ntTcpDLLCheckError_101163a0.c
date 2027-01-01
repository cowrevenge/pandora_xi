/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101163a0 */
#define XI_TYPED
#include "ntTcpDLLCheckError_101163a0.h"

void ntTcpDLLCheckError(struct o_10115d50_v531 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    if (param_1->f_2f0f8 != 0)
    {
        eax = param_1->f_2f0f8;
        goto L_101163af;
    }
    eax = param_1->f_2f0f8;
    {
        *out_eax = eax;
        return;
    }
L_101163af:;
    {
        *out_eax = eax != 6u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLCheckError(a0, a1) ntTcpDLLCheckError((struct o_10115d50_v531 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
