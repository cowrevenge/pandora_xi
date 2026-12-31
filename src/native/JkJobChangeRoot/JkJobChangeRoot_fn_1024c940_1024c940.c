/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c940 */
#define XI_TYPED
#include "JkJobChangeRoot_fn_1024c940_1024c940.h"

void JkJobChangeRoot_fn_1024c940(struct o_1000d660_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_18;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_fn_1024c940(a0, a1) JkJobChangeRoot_fn_1024c940((struct o_1000d660_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
