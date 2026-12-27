/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026e10 */
#define XI_TYPED
#include "KzObject_fn_10026e10_10026e10.h"

void KzObject_fn_10026e10(struct o_10026de0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    param_1->f_c = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_10026e10(a0, a1, a2) KzObject_fn_10026e10((struct o_10026de0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
