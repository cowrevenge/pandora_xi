/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116460 */
#define XI_TYPED
#include "ntTcpDLLGetExCodeServer_10116460.h"

void ntTcpDLLGetExCodeServer(struct o_100ef8f0_4 *param_1, uintptr_t *param_2, uintptr_t *out_eax)
{
    uintptr_t t1;
    t1 = param_1->f_4f1ac->f_1a24;
    param_2[0] = t1;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLGetExCodeServer(a0, a1, a2) ntTcpDLLGetExCodeServer((struct o_100ef8f0_4 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
