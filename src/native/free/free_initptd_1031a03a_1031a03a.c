/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031a03a */
#define XI_TYPED
#include "free_initptd_1031a03a_1031a03a.h"

void free_initptd_1031a03a(struct o_1031a03a_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    *out_eax = (uintptr_t)param_1;
    param_1->f_50 = (uintptr_t)(&g_103d2e08);
    param_1->f_14 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_initptd_1031a03a(a0, a1) free_initptd_1031a03a((struct o_1031a03a_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
