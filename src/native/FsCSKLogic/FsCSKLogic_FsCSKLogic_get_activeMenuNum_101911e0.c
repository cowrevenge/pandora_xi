/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101911e0 */
#define XI_TYPED
#include "FsCSKLogic_FsCSKLogic_get_activeMenuNum_101911e0.h"

void FsCSKLogic_FsCSKLogic_get_activeMenuNum(struct o_101911e0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_FsCSKLogic_get_activeMenuNum(a0, a1) FsCSKLogic_FsCSKLogic_get_activeMenuNum((struct o_101911e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
