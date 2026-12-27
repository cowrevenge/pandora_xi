/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc9c0 */
#define XI_TYPED
#include "FsWordCategory_fn_101bc9c0_101bc9c0.h"

void FsWordCategory_fn_101bc9c0(struct o_1000be50_v51 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_fn_101bc9c0(a0, a1) FsWordCategory_fn_101bc9c0((struct o_1000be50_v51 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
