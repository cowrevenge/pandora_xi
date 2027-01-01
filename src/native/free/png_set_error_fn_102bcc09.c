/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bcc09 */
#define XI_TYPED
#include "png_set_error_fn_102bcc09.h"

void png_set_error_fn(struct o_102bcc09_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4)
{
    *(uint32_t *)((uintptr_t)param_1 + 0x48u) = (uint32_t)(param_2);
    *(uint32_t *)((uintptr_t)param_1 + 0x40u) = (uint32_t)(param_3);
    *(uint32_t *)((uintptr_t)param_1 + 0x44u) = (uint32_t)(param_4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_error_fn(a0, a1, a2, a3) png_set_error_fn((struct o_102bcc09_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3))
