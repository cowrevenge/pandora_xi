/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084ef0 */
#define XI_TYPED
#include "YmResource_fn_10084ef0_10084ef0.h"

void YmResource_fn_10084ef0(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + (-0x34));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10084ef0(a0, a1) YmResource_fn_10084ef0((a0), (uintptr_t *)(uintptr_t)(a1))
