/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177040 */
#define XI_TYPED
#include "YmResource_fn_10177040_10177040.h"

void YmResource_fn_10177040(struct o_10005130_v363 *param_1, uint32_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    param_1->f_0 = (uintptr_t)c_1033671c;
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10177040(a0, a1, a2) YmResource_fn_10177040((struct o_10005130_v363 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
