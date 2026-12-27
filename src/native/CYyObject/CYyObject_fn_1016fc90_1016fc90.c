/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fc90 */
#define XI_TYPED
#include "CYyObject_fn_1016fc90_1016fc90.h"

void CYyObject_fn_1016fc90(struct o_1016fc90_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->a_c[0] = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_fn_1016fc90(a0, a1) CYyObject_fn_1016fc90((struct o_1016fc90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
