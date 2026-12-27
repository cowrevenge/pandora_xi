/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116500 */
#define XI_TYPED
#include "ntTcpDLLSetGMWorld_10116500.h"

void ntTcpDLLSetGMWorld(struct o_10116500_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_2;
    *out_eax = 1u;
    param_1->f_4f1ac->f_1a18 = param_2;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLSetGMWorld(a0, a1, a2, a3) ntTcpDLLSetGMWorld((struct o_10116500_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
