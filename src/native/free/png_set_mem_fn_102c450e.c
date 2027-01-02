/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c450e */
#define XI_TYPED
#include "png_set_mem_fn_102c450e.h"

void png_set_mem_fn(struct o_102c450e_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    param_1->f_244 = param_2;
    param_1->f_248 = param_3;
    param_1->f_24c = param_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_mem_fn(a0, a1, a2, a3, a4, a5) png_set_mem_fn((struct o_102c450e_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
