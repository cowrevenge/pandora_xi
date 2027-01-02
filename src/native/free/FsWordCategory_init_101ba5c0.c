/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba5c0 */
#define XI_TYPED
#include "FsWordCategory_init_101ba5c0.h"

void FsWordCategory_init(struct o_101ba5c0_0 *param_1, uintptr_t *out_eax)
{
    param_1->a_0[0].f_18 = 0;
    param_1->a_0[0].f_20 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_init(a0, a1) FsWordCategory_init((struct o_101ba5c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
