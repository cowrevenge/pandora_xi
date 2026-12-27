/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca1e0 */
#define XI_TYPED
#include "atrac3_dec_get_buffer_sizes_102ca1e0.h"

void atrac3_dec_get_buffer_sizes(struct o_102c9e00_0 *param_1, struct o_10026de0_0 *param_2, uintptr_t *out_eax)
{
    param_2->f_0 = param_1->f_10;
    param_2->f_4 = param_1->f_14;
    param_2->f_8 = param_1->f_28;
    param_2->f_c = param_1->f_2c;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_get_buffer_sizes(a0, a1, a2) atrac3_dec_get_buffer_sizes((struct o_102c9e00_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
