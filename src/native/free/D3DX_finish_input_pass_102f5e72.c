/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5e72 */
#define XI_TYPED
#include "D3DX_finish_input_pass_102f5e72.h"

void D3DX_finish_input_pass(struct o_102f5e72_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_18c;
    param_1->f_18c->f_0 = (uintptr_t)c_102f5da8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_finish_input_pass(a0, a1) D3DX_finish_input_pass((struct o_102f5e72_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
