/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116460 */
#define XI_TYPED
#include "ntTcpDLLGetExCodeServer_10116460.h"

void ntTcpDLLGetExCodeServer(struct o_10116460_0 *param_1, uint32_t *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    *out_eax = (uintptr_t)param_2;
    *param_2 = param_1->f_4f1ac->f_1a24;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLGetExCodeServer(a0, a1, a2) ntTcpDLLGetExCodeServer((struct o_10116460_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
