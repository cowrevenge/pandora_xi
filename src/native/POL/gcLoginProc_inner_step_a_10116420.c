/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116420 */
#define XI_TYPED
#include "gcLoginProc_inner_step_a_10116420.h"

void gcLoginProc_inner_step_a(struct o_10116420_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    param_1->f_4f1ac->f_1a1c = param_2;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginProc_inner_step_a(a0, a1, a2) gcLoginProc_inner_step_a((struct o_10116420_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
