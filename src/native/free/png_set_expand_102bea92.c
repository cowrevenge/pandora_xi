/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bea92 */
#define XI_TYPED
#include "png_set_expand_102bea92.h"

void png_set_expand(struct o_101dbc20_v144 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_71 = (uint8_t)(param_1->f_71 | 0x10);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_expand(a0, a1) png_set_expand((struct o_101dbc20_v144 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
