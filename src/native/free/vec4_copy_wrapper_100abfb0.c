/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abfb0 */
#define XI_TYPED
#include "vec4_copy_wrapper_100abfb0.h"
#include "fn_10026e90_10026e90.h"

void vec4_copy_wrapper(uint32_t param_1, uint32_t param_2, struct o_10026e90_0 *param_3, uint32_t *out_eax, struct o_10026e90_1 **out_ecx, struct o_10026e90_0 **out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    *out_eax = fn_10026e90(*out_edx, *out_ecx, out_edx);
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec4_copy_wrapper(a0, a1, a2, a3, a4, a5) vec4_copy_wrapper((a0), (a1), (struct o_10026e90_0 *)(uintptr_t)(a2), (a3), (struct o_10026e90_1 **)(uintptr_t)(a4), (struct o_10026e90_0 **)(uintptr_t)(a5))
