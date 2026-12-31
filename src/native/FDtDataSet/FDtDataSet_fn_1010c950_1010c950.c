/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c950 */
#define XI_TYPED
#include "FDtDataSet_fn_1010c950_1010c950.h"

void FDtDataSet_fn_1010c950(struct o_1010c950_0 *self)
{
    XI_ENTER
    struct o_1010c950_v0 *ecx;
    if (self->f_80c != 0)
    {
        ecx = self->f_80c;
        XI_CALL_AT(0, (uintptr_t)(*ecx->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
    }
    self->f_80c = 0;
    self->f_818 = (uint16_t)0u;
    self->f_814 = 0u;
    self->f_810 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_fn_1010c950(a0, a1) (XI_SP(a1) FDtDataSet_fn_1010c950((struct o_1010c950_0 *)(uintptr_t)(a0)))
