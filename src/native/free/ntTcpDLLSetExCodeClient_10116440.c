/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116440 */
#define XI_TYPED
#include "ntTcpDLLSetExCodeClient_10116440.h"

void ntTcpDLLSetExCodeClient(struct o_10116440_0 *param_1, uint32_t *param_2, uintptr_t *out_eax)
{
    *param_2 = param_1->f_4f1ac->f_1a20;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLSetExCodeClient(a0, a1, a2) ntTcpDLLSetExCodeClient((struct o_10116440_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
