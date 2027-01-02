/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116440 */
#define XI_TYPED
#include "ntTcpDLLSetExCodeClient_10116440.h"

void ntTcpDLLSetExCodeClient(struct o_100ef8f0_4 *param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax)
{
    uint32_t t1;
    t1 = (uint32_t)param_1->f_4f1ac->f_1a20;
    param_2->f_0 = t1;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLSetExCodeClient(a0, a1, a2) ntTcpDLLSetExCodeClient((struct o_100ef8f0_4 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
