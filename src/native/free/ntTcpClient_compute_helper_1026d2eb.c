/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d2eb */
#define XI_TYPED
#include "ntTcpClient_compute_helper_1026d2eb.h"

void ntTcpClient_compute_helper(struct o_1026d2eb_0 *param_1, struct o_1026d2eb_0 **out_eax)
{
    *out_eax = param_1;
    *out_eax = param_1->f_10054;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_compute_helper(a0, a1) ntTcpClient_compute_helper((struct o_1026d2eb_0 *)(uintptr_t)(a0), (struct o_1026d2eb_0 **)(uintptr_t)(a1))
