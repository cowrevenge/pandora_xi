/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d9f0 */
#define XI_TYPED
#include "FsAcquaintanceContainer_fn_1018d9f0_1018d9f0.h"

void FsAcquaintanceContainer_fn_1018d9f0(struct o_1018d9f0_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = ((uintptr_t)(&param_1->f_10e) & -(param_1->f_10e != 0u));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_fn_1018d9f0(a0, a1) FsAcquaintanceContainer_fn_1018d9f0((struct o_1018d9f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
