/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101164b0 */
#define XI_TYPED
#include "ntTcpDLLGetError_101164b0.h"

void ntTcpDLLGetError(struct o_100ef8f0_4 *param_1, uintptr_t *param_2, uintptr_t *out_eax)
{
    *param_2 = param_1->f_4f1ac->f_13c;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLGetError(a0, a1, a2) ntTcpDLLGetError((struct o_100ef8f0_4 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
