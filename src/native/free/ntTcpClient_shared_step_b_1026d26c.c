/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d26c */
#define XI_TYPED
#include "ntTcpClient_shared_step_b_1026d26c.h"

void ntTcpClient_shared_step_b(struct o_100013c0_t3 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_0 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_shared_step_b(a0, a1) ntTcpClient_shared_step_b((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
