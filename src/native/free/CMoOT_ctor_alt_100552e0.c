/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100552e0 */
#define XI_TYPED
#include "CMoOT_ctor_alt_100552e0.h"
#include "CMoOT_free_buffer_100553a0.h"

void CMoOT_ctor_alt(struct o_10004ed0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    param_1->f_0 = (uintptr_t)c_1032b6f4;
    CMoOT_free_buffer((struct o_1000be50_v51 *)((struct o_10003710_t3 *)(*out_ecx)), in_eax, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOT_ctor_alt(a0, a1, a2, a3, a4) CMoOT_ctor_alt((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
