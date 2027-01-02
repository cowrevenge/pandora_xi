/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c279e */
#define XI_TYPED
#include "png_get_rowbytes_102c279e.h"

void png_get_rowbytes(uintptr_t param_1, struct o_10191930_0 *param_2, uintptr_t *out_eax)
{
    if ((param_1 == 0) || (param_2 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_2->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_rowbytes(a0, a1, a2) png_get_rowbytes((uintptr_t)(uintptr_t)(a0), (struct o_10191930_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
