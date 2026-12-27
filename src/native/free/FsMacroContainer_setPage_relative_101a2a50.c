/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2a50 */
#define XI_TYPED
#include "FsMacroContainer_setPage_relative_101a2a50.h"
#include "FsMacroContainer_setPage_101a2890.h"

void FsMacroContainer_setPage_relative(struct o_101a2a50_0 *self, uint32_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    t1 = (uint32_t)self->f_1db8 + arg_0x4;
    t2 = arg_0x4;
    arg_0x4 = t1;
    *out_edx = t2;
    (XI_AT(0) FsMacroContainer_setPage((struct o_101a2890_0 *)t2, (uintptr_t)self));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_setPage_relative(a0, a1, a2, a3) (XI_SP(a1) FsMacroContainer_setPage_relative((struct o_101a2a50_0 *)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3)))
