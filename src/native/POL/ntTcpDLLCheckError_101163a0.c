/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101163a0 */
#define XI_TYPED
#include "ntTcpDLLCheckError_101163a0.h"

void ntTcpDLLCheckError(uintptr_t param_1, uintptr_t *out_eax)
{
    if (((struct o_100ed7a0_iVar1 *)param_1)->f_2f0f8 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((struct o_100ed7a0_iVar1 *)param_1)->f_2f0f8 != 6)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLCheckError(a0, a1) ntTcpDLLCheckError((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
